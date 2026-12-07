/*
 * XREFs of KeSrcuFree
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeRemoveQueueDpcEx
 *     KeWaitForGate
 *     KiSrcuNotifyWorkerAcquire
 *     KiSrcuNotifyWorkerSelectAndQueue
 */

void KeSrcuFree(PKE_SRCU Rcu)
{
  KIRQL v2; // al
  _KE_SRCU *v3; // r8
  PKE_SRCU *v4; // rdx
  int v5; // ecx
  __int64 v6; // r14
  int i; // esi
  _KDPC *v8; // rbx
  __int128 v9; // [rsp+20h] [rbp-20h] BYREF
  char *v10; // [rsp+30h] [rbp-10h]

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140F16150);
  v3 = *(_KE_SRCU **)Rcu;
  if ( *(PKE_SRCU *)(*(_QWORD *)Rcu + 8LL) != Rcu || (v4 = (PKE_SRCU *)*((_QWORD *)Rcu + 1), *v4 != Rcu) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *((_QWORD *)v3 + 1) = v4;
  KeReleaseSpinLock(&qword_140F16150, v2);
  KeRemoveQueueDpcEx((PRKDPC)((char *)Rcu + 88), 1u);
  v5 = *((_DWORD *)Rcu + 39);
  v6 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  for ( i = 1 << v5; (unsigned int)v6 < *((_DWORD *)Rcu + 38); v6 = (unsigned int)(v6 + 1) )
  {
    v8 = (_KDPC *)(*((_QWORD *)Rcu + 20) + 80 * v6);
    KiSrcuNotifyWorkerAcquire(v8, 2, i - 1);
    LOWORD(v9) = 263;
    v10 = (char *)&v9 + 8;
    BYTE2(v9) = 6;
    *((_QWORD *)&v9 + 1) = (char *)&v9 + 8;
    DWORD1(v9) = 0;
    KiSrcuNotifyWorkerSelectAndQueue((ULONG_PTR)v8, (__int64)&v9);
    KeWaitForGate((__int64)&v9, 42, 0);
  }
  ExFreePoolWithTag(Rcu, 'ucRS');
}
