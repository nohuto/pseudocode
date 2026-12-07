/*
 * XREFs of PopFxNotifyPostDIrpCompletion
 * Callers:
 *     PopHandleDevicePowerIrpCompletion
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxIdleComponent
 *     PopFxNextParentRelationSafe
 */

void __fastcall PopFxNotifyPostDIrpCompletion(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp
  __int64 v6; // rdx
  _QWORD **v7; // r14
  __int64 v8; // rbx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 != 1 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1280);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1280));
    v9 = 0LL;
    v6 = 0LL;
    v7 = (_QWORD **)(a1 + 1304);
    while ( PopFxNextParentRelationSafe(v7, v6, &v9) )
    {
      v8 = v9;
      if ( a2 >= ((*(_DWORD *)(v9 + 16) >> 4) & 3) )
      {
        PopFxIdleComponent(
          *(_QWORD *)(*(_QWORD *)(v9 + 24) + 80LL),
          *(unsigned int *)(*(_QWORD *)(v9 + 24) + 16LL),
          2,
          0LL);
        *(_DWORD *)(v8 + 16) &= ~2u;
      }
      v6 = v8;
    }
    KeReleaseSpinLock(v2, v5);
  }
}
