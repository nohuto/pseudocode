/*
 * XREFs of EQoSGetAppName
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSpCreateAppName
 *     EQoSpLookupAppName
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLockAtDpcLevel
 *     RtlReleaseReadLock
 */

__int64 __fastcall EQoSGetAppName(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  NewIrql = 0;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSAppNameCacheListLock, &NewIrql);
  v5 = EQoSpLookupAppName(a1, 0LL);
  if ( !v5 )
  {
    _InterlockedDecrement(&dword_140233068);
    RtlAcquireWriteLockAtDpcLevel((__int64)&EQoSAppNameCacheListLock, &LockHandle);
    v11 = EQoSpLookupAppName(a1, &v14);
    v5 = v11;
    if ( !v11 )
    {
      v7 = *((_QWORD *)a1 + 1);
      if ( v7 )
      {
        v8 = 1;
        v9 = *a1 >> 1;
        while ( --v9 >= 0 )
        {
          if ( *(_WORD *)(v7 + 2LL * v9) == 92 )
          {
            v8 = 0;
            break;
          }
        }
      }
      else
      {
        v8 = 2;
      }
      v6 = EQoSpCreateAppName((const void **)a1, v8, v14, &v11);
      if ( v6 < 0 )
      {
        v5 = 0LL;
LABEL_14:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        goto LABEL_15;
      }
      v5 = v11;
    }
    v6 = 0;
    goto LABEL_14;
  }
  RtlReleaseReadLock((__int64)&EQoSAppNameCacheListLock, NewIrql);
  v6 = 0;
LABEL_15:
  *a3 = v5;
  return (unsigned int)v6;
}
