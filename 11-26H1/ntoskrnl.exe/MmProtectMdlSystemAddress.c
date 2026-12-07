/*
 * XREFs of MmProtectMdlSystemAddress
 * Callers:
 *     DifMmProtectMdlSystemAddressWrapper
 *     IopLiveDumpBufferDumpData
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiLookupIoPageNode
 *     MiMakeProtectionMask
 *     MiMakeProtectionPfnCompatible
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiMappingHasIoReferences
 *     MiMappingHasIoTracker
 *     MiWriteValidPteNewProtection
 */

NTSTATUS __stdcall MmProtectMdlSystemAddress(PMDL MemoryDescriptorList, ULONG NewProtect)
{
  unsigned __int64 MappedSystemVa; // r14
  unsigned int ProtectionMask; // eax
  unsigned int v6; // r15d
  __int64 v7; // r10
  __int64 ByteCount; // rdx
  ULONG_PTR *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  int v12; // eax
  BOOL v13; // ecx
  BOOL HasIoTracker; // r13d
  __int64 v15; // r8
  unsigned __int64 v16; // r12
  ULONG_PTR v17; // rax
  unsigned __int64 v18; // rbx
  __int64 TransitionPte; // rax
  int ProtectionPfnCompatible; // edi
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v23; // rbx
  int v24; // eax
  int v25; // [rsp+34h] [rbp-CCh]
  unsigned __int64 v26; // [rsp+38h] [rbp-C8h]
  void *v28; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+5Ch] [rbp-A4h]
  unsigned int v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+64h] [rbp-9Ch]
  bool v33; // [rsp+68h] [rbp-98h]
  __int16 v34; // [rsp+69h] [rbp-97h]
  int v35; // [rsp+6Ch] [rbp-94h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]

  memset_0(&v28, 0, 0xC8uLL);
  if ( (MemoryDescriptorList->MdlFlags & 1) == 0 )
  {
    return STATUS_NOT_MAPPED_VIEW;
  }
  MappedSystemVa = (unsigned __int64)MemoryDescriptorList->MappedSystemVa;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(MappedSystemVa) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProtectionMask = MiMakeProtectionMask(NewProtect);
  v6 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  v7 = 1LL;
  if ( (ProtectionMask >> 3) - 1 <= 1 || ProtectionMask >> 3 == 3 && (ProtectionMask & 7) != 0 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  if ( (ProtectionMask & 5) == 5 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  ByteCount = MemoryDescriptorList->ByteCount;
  v9 = (ULONG_PTR *)(((MappedSystemVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v30 = 20;
  v31 = 8;
  v33 = (dword_140E37638 & 0x40) != 0;
  v10 = ((MappedSystemVa & 0xFFF) + ByteCount + 4095) >> 12;
  v11 = MappedSystemVa & 0xFFFFFFFFFFFFF000uLL;
  v26 = v10;
  v32 = 1;
  v28 = &unk_140E37580;
  if ( (dword_140E37638 & 0xF) != 0
    || &unk_140E37580 == (_UNKNOWN *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v12 = v31;
    v13 = (dword_140E37638 & 0xF) == 0;
  }
  else
  {
    v13 = 0;
    v12 = v31 | 9;
  }
  v29 = v13;
  HasIoTracker = 0;
  v34 = 0;
  v35 = 0;
  v15 = v6 & 7;
  v36 = 0LL;
  v16 = v11;
  v31 = v12 & 0xFFFFFFDB;
  v37 = 0LL;
  while ( v10 )
  {
    v17 = *v9;
    if ( ((unsigned __int8)*v9 & (unsigned __int8)v7) != 0 )
    {
      v25 = v7;
      v18 = (v17 >> 12) & 0xFFFFFFFFFFLL;
      MiInsertTbFlushEntry((__int64)&v28, v16, v7, 0);
      if ( v16 == v11 )
      {
        HasIoTracker = MiMappingHasIoTracker(v11);
      }
      v15 = v6 & 7;
      LODWORD(v7) = 1;
    }
    else
    {
      if ( (v17 & 0x800) == 0 || ((v17 >> 5) & 0x1F) != 0x18 )
      {
        KeBugCheckEx(0x1Au, 0x1235uLL, (ULONG_PTR)MemoryDescriptorList, (ULONG_PTR)v9, *v9);
      }
      v23 = *v9;
      if ( qword_140E2DB00 )
      {
        if ( (v17 & 0x10) != 0 )
        {
          v23 = v17 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v23 = v17 & qword_140E2DB08;
        }
      }
      v18 = (v23 >> 12) & 0xFFFFFFFFFFLL;
      v25 = 0;
      if ( v16 == v11 && (v17 & 8) != 0 )
      {
        HasIoTracker = v7;
      }
    }
    if ( v6 == 24 )
    {
      TransitionPte = MiMakeTransitionPte(v18, 24);
      if ( HasIoTracker )
      {
        if ( v16 == v11 )
        {
          TransitionPte |= 8uLL;
        }
      }
      *v9 = TransitionPte;
    }
    else
    {
      if ( v18 <= qword_140E2DB60 && ((unsigned __int16)v7 & (*(_QWORD *)(48 * v18 - 0x21FFFFFFFFD8LL) >> 54)) != 0 )
      {
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v6, 48 * v18 - 0x220000000000LL, v15);
      }
      else
      {
        ProtectionPfnCompatible = v15;
        v24 = MiLookupIoPageNode(v18, v7);
        if ( v24 )
        {
          if ( v24 == 2 )
          {
            ProtectionPfnCompatible |= 0x18u;
          }
        }
        else
        {
          ProtectionPfnCompatible |= 0x10u;
        }
      }
      ValidPte = MiMakeValidPte((unsigned __int64)v9, v18, ProtectionPfnCompatible | 0xA0000000);
      if ( v25 )
      {
        MiWriteValidPteNewProtection((unsigned __int64)v9, ValidPte);
      }
      else
      {
        *v9 = ValidPte;
      }
      if ( HasIoTracker && v16 == v11 )
      {
        MiMappingHasIoReferences(v11);
      }
      v7 = 1LL;
    }
    v16 += 4096LL;
    v15 = v6 & 7;
    ++v9;
    v10 = v26 - v7;
    v26 -= v7;
  }
  MiFlushTbList((__int64)&v28);
  return 0;
}
