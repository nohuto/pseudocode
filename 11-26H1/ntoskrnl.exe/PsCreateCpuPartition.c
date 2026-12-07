/*
 * XREFs of PsCreateCpuPartition
 * Callers:
 *     NtCreateCpuPartition
 *     PsInitializeBootCpuPartitions
 *     PspInitializeCpuPartitionsPhase0
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCreateCpuPartition
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     PspCheckCpuPartitionCreateAccess
 */

__int64 __fastcall PsCreateCpuPartition(
        volatile void *a1,
        int a2,
        char a3,
        __int64 a4,
        int a5,
        PVOID Object,
        PVOID *a7,
        HANDLE *a8)
{
  _QWORD *v8; // rdi
  int CpuPartition; // esi
  int v14; // eax
  struct _KLOCK_ENTRIES *v15; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbx
  _QWORD *v20; // rcx
  int v22; // [rsp+20h] [rbp-78h]
  HANDLE Handle; // [rsp+50h] [rbp-48h] BYREF
  PVOID v24[8]; // [rsp+58h] [rbp-40h] BYREF

  v8 = 0LL;
  v24[0] = 0LL;
  Handle = 0LL;
  if ( (a5 & 0xFFFFFFFE) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    CpuPartition = PspCheckCpuPartitionCreateAccess(a3);
    if ( CpuPartition >= 0 )
    {
      v14 = ObCreateObjectEx(a3, PsCpuPartitionType, a1, a3, v22, 40, 0, 0, v24, 0LL);
      v8 = v24[0];
      CpuPartition = v14;
      if ( v14 >= 0 )
      {
        CpuPartition = KeCreateCpuPartition((_QWORD *)v24[0], a5 & 1);
        if ( CpuPartition >= 0 )
        {
          v8[2] = a4;
          if ( a7 != &PspSystemCpuPartition )
          {
            ObfReferenceObjectWithTag(Object, 'PpsP');
            v8[1] = Object;
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v17 = (AutoBoost *)KeAbPreAcquire((__int64)&PspCpuPartitionListLock, 0LL, 0LL, v15);
          v19 = v17;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&PspCpuPartitionListLock, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&PspCpuPartitionListLock, v17, (struct _KTHREAD *)&PspCpuPartitionListLock);
          }
          if ( v19 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v19, v18);
            }
            else
            {
              *((_BYTE *)v19 + 10) = 1;
            }
          }
          v20 = (_QWORD *)qword_140FD9430;
          if ( *(__int64 **)qword_140FD9430 != &PspCpuPartitionListHead )
          {
            __fastfail(3u);
          }
          v8[3] = &PspCpuPartitionListHead;
          v8[4] = v20;
          *v20 = v8 + 3;
          qword_140FD9430 = (__int64)(v8 + 3);
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspCpuPartitionListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&PspCpuPartitionListLock);
          }
          KeAbPostRelease((ULONG_PTR)&PspCpuPartitionListLock);
          KeLeaveCriticalRegion();
          if ( a7 == &PspSystemCpuPartition
            || (CpuPartition = ObInsertObjectEx(v8, 0LL, a2, 1, 0, 0LL, (__int64 *)&Handle), CpuPartition >= 0) )
          {
            *a7 = v8;
            v8 = 0LL;
            if ( a8 )
            {
              *a8 = Handle;
              Handle = 0LL;
            }
          }
          else
          {
            v8 = 0LL;
          }
        }
      }
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, a3);
    }
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
  }
  return (unsigned int)CpuPartition;
}
