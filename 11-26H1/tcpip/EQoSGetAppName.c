/*
 * XREFs of EQoSGetAppName @ 0x1401801D8
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSpCreateAppName @ 0x140180F00 (EQoSpCreateAppName.c)
 *     EQoSpLookupAppName @ 0x140180FF0 (EQoSpLookupAppName.c)
 */

__int64 __fastcall EQoSGetAppName(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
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
        v8 = 1LL;
        v9 = *a1 >> 1;
        while ( --v9 >= 0 )
        {
          if ( *(_WORD *)(v7 + 2LL * v9) == 92 )
          {
            v8 = 0LL;
            break;
          }
        }
      }
      else
      {
        v8 = 2LL;
      }
      v6 = EQoSpCreateAppName(a1, v8, v14, &v11);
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
