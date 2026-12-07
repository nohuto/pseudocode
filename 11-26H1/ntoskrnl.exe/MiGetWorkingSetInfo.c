/*
 * XREFs of MiGetWorkingSetInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiGetWorkingSetInfoEx
 *     MiProbeAndLockPages
 *     MiQueryDetach
 *     MiQueryUpdateBytesWritten
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPages
 */

__int64 __fastcall MiGetWorkingSetInfo(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r12
  struct _MDL *PoolMm; // rax
  struct _MDL *v7; // rdi
  __int64 v8; // rdx
  int WorkingSetInfo; // ebx
  __int64 *MappedSystemVa; // r14
  _QWORD v12[9]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  v12[1] = 0LL;
  if ( v2 > 0xFFFFFFFF )
  {
    WorkingSetInfo = -1073741306;
  }
  else
  {
    PoolMm = (struct _MDL *)ExAllocatePoolMm(
                              64LL,
                              8 * (((v2 & 0xFFF) != 0) + (v2 >> 12)) + 56,
                              827418957LL,
                              KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v7 = PoolMm;
    if ( PoolMm )
    {
      v8 = *(_QWORD *)(a1 + 8);
      PoolMm->Next = 0LL;
      PoolMm->ByteCount = v2;
      PoolMm->StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
      PoolMm->ByteOffset = v8 & 0xFFF;
      PoolMm->Size = 8 * (((v2 + (v8 & 0xFFF) + 4095) >> 12) + 6);
      PoolMm->MdlFlags = 0;
      v12[0] = *(_BYTE *)(a1 + 32) & 1 | 2LL;
      WorkingSetInfo = MiProbeAndLockPages((__int64)PoolMm, v12);
      if ( WorkingSetInfo >= 0 )
      {
        if ( (v7->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (__int64 *)v7->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (__int64 *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        if ( MappedSystemVa )
        {
          WorkingSetInfo = MiGetWorkingSetInfoEx(*(_QWORD *)(a1 + 80) + 1024LL, a2 | 0x80000000, MappedSystemVa, v2);
          if ( WorkingSetInfo >= 0 )
          {
            v3 = *MappedSystemVa;
          }
        }
        else
        {
          WorkingSetInfo = -1073741670;
        }
        MmUnlockPages(v7);
      }
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      WorkingSetInfo = -1073741670;
    }
  }
  MiQueryDetach(a1);
  if ( WorkingSetInfo >= 0 && *(_QWORD *)(a1 + 24) )
  {
    MiQueryUpdateBytesWritten(a1, 8 * v3 + 8);
  }
  return (unsigned int)WorkingSetInfo;
}
