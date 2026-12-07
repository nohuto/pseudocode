/*
 * XREFs of ViMapDoubleBuffer
 * Callers:
 *     VfBuildScatterGatherList
 *     VfGetScatterGatherList
 *     VfMapTransfer
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeFlushIoBuffers
 *     KeReleaseSpinLock
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     VfReportIssueWithOptions
 *     ViAllocateMapRegistersFromFile
 *     ViHalPreprocessOptions
 */

__int64 __fastcall ViMapDoubleBuffer(
        __int64 a1,
        PMDL MemoryDescriptorList,
        unsigned __int64 a3,
        unsigned int a4,
        char a5)
{
  unsigned int v5; // esi
  PMDL v9; // r9
  ULONG_PTR v10; // r8
  ULONG_PTR v11; // rdx
  CHAR *v13; // rsi
  KIRQL v14; // bp
  char *MappedSystemVa; // r15
  unsigned __int64 v16; // rbx
  ULONG ByteCount; // r13d
  __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r9
  char *v21; // rcx
  int v22; // r10d
  char *v23; // rax
  PMDL v24; // r15
  unsigned int v25; // r8d
  unsigned int v26; // ebx
  unsigned int i; // edx
  struct _MDL *Next; // rax
  unsigned int v29; // ebp
  ULONG v30; // eax
  KIRQL v31; // al
  bool v32; // zf
  char *v33; // rax
  struct _MDL *v34; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-88h]
  CHAR *Priority; // [rsp+28h] [rbp-80h]
  int v37; // [rsp+30h] [rbp-78h]
  char *Src; // [rsp+38h] [rbp-70h]
  char *v39; // [rsp+40h] [rbp-68h]
  char *v40; // [rsp+48h] [rbp-60h]
  unsigned __int64 v41; // [rsp+50h] [rbp-58h]
  int NewIrql; // [rsp+C8h] [rbp+20h] BYREF

  v5 = a4;
  NewIrql = 0;
  if ( !a4 )
  {
    ViHalPreprocessOptions(byte_140E0EBB8, "Driver is attempting to map a 0-length transfer.", 33LL, a1, 0LL, 0LL);
    Priority = byte_140E0EBB8;
    v9 = 0LL;
    *(_QWORD *)BugCheckOnFailure = 0LL;
    v10 = a1;
    v11 = 33LL;
LABEL_3:
    VfReportIssueWithOptions(0xE6u, v11, v10, (ULONG_PTR)v9, *(ULONG_PTR *)BugCheckOnFailure, Priority);
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 25) && a4 >= 4096 - (a3 & 0xFFF) )
  {
    v5 = 4096 - (a3 & 0xFFF);
  }
  if ( (PVOID)a3 < (char *)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset )
  {
    v13 = (CHAR *)&dword_140E0EBB0;
    ViHalPreprocessOptions(
      &dword_140E0EBB0,
      "Virtual address %p is before the first MDL %p.",
      268435487LL,
      1LL,
      a3,
      (__int64)MemoryDescriptorList);
    v10 = 1LL;
    goto LABEL_10;
  }
  if ( (unsigned int)(a3 - LODWORD(MemoryDescriptorList->StartVa) - MemoryDescriptorList->ByteOffset) >= MemoryDescriptorList->ByteCount )
  {
    v13 = (CHAR *)&dword_140E0EBB4;
    ViHalPreprocessOptions(
      &dword_140E0EBB4,
      "Virtual address %p is after the first MDL %p.",
      268435487LL,
      2LL,
      a3,
      (__int64)MemoryDescriptorList);
    v10 = 2LL;
LABEL_10:
    Priority = v13;
    v9 = (PMDL)a3;
    *(_QWORD *)BugCheckOnFailure = MemoryDescriptorList;
LABEL_11:
    v11 = 31LL;
    goto LABEL_3;
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 80), v14);
  if ( !MappedSystemVa )
  {
    return 0LL;
  }
  v16 = a3 - MemoryDescriptorList->ByteOffset - (unsigned __int64)MemoryDescriptorList->StartVa;
  ByteCount = MemoryDescriptorList->ByteCount;
  Src = &MappedSystemVa[v16];
  if ( !(unsigned int)ViAllocateMapRegistersFromFile(a1, (unsigned __int64)&MappedSystemVa[v16], v5, a5, &NewIrql) )
  {
    return 0LL;
  }
  v18 = *(_QWORD *)(a1 + 72);
  if ( !v18 )
  {
    return 0LL;
  }
  v19 = (unsigned int)(NewIrql << 12) | (unsigned __int64)(((_WORD)MappedSystemVa + (_WORD)v16) & 0xFFF);
  v37 = 1;
  v20 = ByteCount - v16;
  v21 = (char *)(v19 + *(_QWORD *)(a1 + 64));
  v22 = 1;
  v41 = v20;
  v23 = (char *)(v18 + v19);
  v24 = MemoryDescriptorList;
  v25 = v5 - 1;
  v40 = v23;
  v26 = v5;
  for ( i = (v5 - 1) >> 12; ; i = (v5 - 1) >> 12 )
  {
    v39 = v21;
    if ( !v26 )
    {
      break;
    }
    if ( !v24 )
    {
      return 0LL;
    }
    Next = v24->Next;
    if ( v22 )
    {
      if ( Next || v26 <= v20 )
      {
        v29 = v20;
        if ( v26 < (unsigned int)v20 )
        {
          v29 = v26;
        }
      }
      else
      {
        if ( (unsigned __int64)v25 >> 12 != (v20 + v5 - (unsigned __int64)v26) >> 12 )
        {
          ViHalPreprocessOptions(
            &dword_140E0EBA8,
            "Extra transfer length crosses a page boundary: Mdl %p, Length %x.",
            268435487LL,
            3LL,
            (__int64)MemoryDescriptorList,
            v5);
          Priority = (CHAR *)&dword_140E0EBA8;
          *(_QWORD *)BugCheckOnFailure = v5;
LABEL_44:
          v9 = MemoryDescriptorList;
          v10 = 3LL;
          goto LABEL_11;
        }
        v29 = v26;
      }
      v37 = 0;
    }
    else if ( Next || (v30 = v24->ByteCount, v26 <= v30) )
    {
      v29 = v24->ByteCount;
      if ( v26 < v29 )
      {
        v29 = v26;
      }
    }
    else
    {
      if ( i != (v5 + v30 - v26) >> 12 )
      {
        ViHalPreprocessOptions(
          &dword_140E0EBAC,
          "Extra transfer length crosses a page boundary: Mdl %p, Length %x",
          268435487LL,
          3LL,
          (__int64)MemoryDescriptorList,
          v5);
        Priority = (CHAR *)&dword_140E0EBAC;
        *(_QWORD *)BugCheckOnFailure = v5;
        goto LABEL_44;
      }
      v29 = v26;
    }
    memmove(v21, Src, v29);
    memmove(v40, Src, v29);
    v24 = v24->Next;
    if ( v24 )
    {
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
      v32 = (v24->MdlFlags & 5) == 0;
      LOBYTE(NewIrql) = v31;
      v33 = (char *)(v32 ? MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000010u) : v24->MappedSystemVa);
      Src = v33;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 80), NewIrql);
      if ( !Src )
      {
        return 0LL;
      }
    }
    v25 = v5 - 1;
    v40 += v29;
    v21 = &v39[v29];
    v20 = v41;
    v26 -= v29;
    v22 = v37;
  }
  v34 = *(struct _MDL **)(a1 + 56);
  if ( v34 )
  {
    KeFlushIoBuffers(v34, a5 == 0, 1u);
  }
  return v5;
}
