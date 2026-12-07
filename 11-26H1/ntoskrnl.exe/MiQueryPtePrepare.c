/*
 * XREFs of MiQueryPtePrepare
 * Callers:
 *     MiGetWorkingSetInfoList
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     MiModeCopyExceptionFilterEx
 *     MiProbeAndLockPages
 *     MmGetCurrentProcessorColor
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPages
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQueryPtePrepare(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // rbx
  _KPROCESS *v7; // r12
  unsigned __int64 v8; // r14
  struct _MDL *v9; // rdi
  char *MappedSystemVa; // r14
  size_t v11; // r8
  int CurrentProcessorColor; // eax
  __int64 v13; // r8
  struct _MDL *PoolMm; // rax
  int v15; // r14d
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-48h]
  _QWORD v17[2]; // [rsp+40h] [rbp-38h] BYREF
  volatile void *Source; // [rsp+98h] [rbp+20h]

  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 > 0xFFFFFFFF )
  {
    return 3221225990LL;
  }
  if ( v5 < 0x10 )
  {
    return 3221225476LL;
  }
  if ( (a3 & 0x3FFFFFFC) != 0 || (a3 & 3) == 3 )
  {
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = *(_KPROCESS **)(a1 + 80);
  v8 = *(_QWORD *)(a1 + 8);
  Source = (volatile void *)v8;
  if ( v5 >> 4 > 8 )
  {
    v17[1] = 0LL;
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = (struct _MDL *)ExAllocatePoolMm(
                              64LL,
                              8 * ((v13 != 0) + 7LL + (v5 >> 12)),
                              844196173LL,
                              CurrentProcessorColor | 0x80000000);
    v9 = PoolMm;
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
    PoolMm->Next = 0LL;
    PoolMm->Size = 8 * ((v5 + (v8 & 0xFFF) + 4095) >> 12) + 48;
    PoolMm->MdlFlags = 0;
    PoolMm->StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
    PoolMm->ByteOffset = v8 & 0xFFF;
    PoolMm->ByteCount = v5;
    v17[0] = *(_BYTE *)(a1 + 32) & 1 | 2LL;
    v15 = MiProbeAndLockPages((__int64)PoolMm, v17);
    if ( v15 >= 0 )
    {
      if ( (v9->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)v9->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      if ( MappedSystemVa )
      {
        goto LABEL_10;
      }
      MmUnlockPages(v9);
      v15 = -1073741670;
    }
    ExFreePoolWithTag(v9, 0);
    return (unsigned int)v15;
  }
  v9 = 0LL;
  MappedSystemVa = (char *)(a2 + 120);
  v11 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( *(_BYTE *)(a1 + 32) )
  {
    RtlCopyFromUser(MappedSystemVa, Source, v11);
  }
  else
  {
    RtlCopyVolatileMemory(MappedSystemVa, Source, v11);
  }
LABEL_10:
  *(_QWORD *)(a2 + 24) = v9;
  *(_QWORD *)(a2 + 8) = MappedSystemVa;
  *(_QWORD *)(a2 + 16) = &MappedSystemVa[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  if ( CurrentThread->ApcState.Process != v7 )
  {
    *(_BYTE *)(a2 + 51) = 1;
    KiStackAttachProcess(v7, 0, a2 + 56);
  }
  *(_QWORD *)a2 = (char *)v7 + 1024;
  *(_BYTE *)(a2 + 48) = 17;
  return 0LL;
}
