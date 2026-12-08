/*
 * XREFs of MmMapMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiClearMappingAndDereferenceIoSpace
 *     MiFillSystemPtes
 *     MiFreeUltraMdlContext
 *     MiGetUltraMapping
 *     MiGetUltraMdlContext
 *     MiMakeProtectionMask
 *     MiMappingHasIoReferences
 *     MiReleasePtes
 *     MiReservePtes
 */

NTSTATUS MmMapMdl(PMDL MemoryDescriptorList, ULONG Protection, PMM_MDL_ROUTINE DriverRoutine, PVOID DriverContext)
{
  unsigned int ProtectionMask; // eax
  __int64 v6; // r9
  unsigned int v7; // esi
  _SLIST_ENTRY *v9; // r15
  unsigned __int64 v10; // r14
  unsigned int v11; // ebx
  __int64 *v12; // rcx
  unsigned __int64 v13; // rdi
  PSLIST_ENTRY UltraMdlContext; // rax
  unsigned __int8 CurrentIrql; // cl
  char v16; // r9
  unsigned __int64 UltraMapping; // rax
  __int64 ByteOffset; // r13
  NTSTATUS v19; // r12d
  unsigned __int64 v20; // rbp
  int v21; // r13d
  __int64 *v22; // rcx
  _DWORD v23[18]; // [rsp+30h] [rbp-48h] BYREF

  v23[0] = 0;
  ProtectionMask = MiMakeProtectionMask(Protection);
  v7 = ProtectionMask;
  if ( ProtectionMask == -1
    || ProtectionMask == 24
    || (ProtectionMask & 7) == 5
    || (ProtectionMask & 2) != 0
    || ProtectionMask >> 3 == 2 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    guard_dispatch_icall_no_overrides(v6, MemoryDescriptorList->MappedSystemVa);
    return 0;
  }
  else
  {
    v9 = 0LL;
    v10 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
         + (unsigned __int64)MemoryDescriptorList->ByteCount
         + 4095) >> 12;
    v11 = v10 + 1;
    if ( !MmProtectFreedNonPagedPool )
    {
      v11 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
           + (unsigned __int64)MemoryDescriptorList->ByteCount
           + 4095) >> 12;
    }
    if ( v11 <= 0x200 )
    {
      UltraMdlContext = MiGetUltraMdlContext();
      v9 = UltraMdlContext;
      if ( UltraMdlContext )
      {
        CurrentIrql = KeGetCurrentIrql();
        v16 = 4;
        if ( CurrentIrql != 2 )
        {
          v16 = 0;
        }
        UltraMapping = MiGetUltraMapping((__int64)(&UltraMdlContext->Next + 1), 3LL, v11, v16);
        v13 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) != 0x98000000000LL )
        {
          goto LABEL_20;
        }
      }
    }
    v12 = (__int64 *)&unk_140E34E00;
    if ( (v7 & 0x18) == 0 )
    {
      v12 = &qword_140E369E8;
    }
    v13 = MiReservePtes((__int64)v12, v11);
    if ( v13 )
    {
LABEL_20:
      ByteOffset = MemoryDescriptorList->ByteOffset;
      v19 = MiFillSystemPtes((_QWORD *)v13, v10, (__int64)&MemoryDescriptorList[1], v7, 0, v23);
      if ( v19 >= 0 )
      {
        v20 = ByteOffset + ((__int64)(v13 << 25) >> 16);
        v21 = v23[0] & 1;
        if ( (v23[0] & 1) != 0 )
        {
          MiMappingHasIoReferences(v20);
        }
        v19 = 0;
        guard_dispatch_icall_no_overrides((__int64)DriverContext, v20);
        if ( v21 )
        {
          MiClearMappingAndDereferenceIoSpace(v20, v10);
        }
      }
      if ( v9 )
      {
        for ( ; v11; --v11 )
        {
          *(_QWORD *)v13 = 0LL;
          v13 += 8LL;
        }
        MiFreeUltraMdlContext(v9);
      }
      else
      {
        v22 = (__int64 *)&unk_140E34E00;
        if ( (v7 & 0x18) == 0 )
        {
          v22 = &qword_140E369E8;
        }
        MiReleasePtes((__int64)v22, v13, v11);
      }
      return v19;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
}
