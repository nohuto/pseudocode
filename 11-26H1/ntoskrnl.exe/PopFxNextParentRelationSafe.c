/*
 * XREFs of PopFxNextParentRelationSafe
 * Callers:
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PopFxComponentRelationsCleanup
 *     PopFxDeviceRelationsCleanup
 *     PopFxNotifyPostDIrpCompletion
 *     PopFxNotifyPreDIrpIssue
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

char __fastcall PopFxNextParentRelationSafe(_QWORD **a1, __int64 a2, _QWORD *a3)
{
  _QWORD **v6; // rdi
  _QWORD *v7; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // rax

  if ( a2 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a2 + 8));
    v6 = (_QWORD **)(a2 + 56);
  }
  else
  {
    v6 = a1;
  }
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == a1 )
    {
      return 0;
    }
    KeAcquireSpinLockAtDpcLevel(v7 - 6);
    if ( (*(_DWORD *)(v7 - 5) & 4) != 0 )
    {
      break;
    }
    KxReleaseSpinLock(v7 - 6);
    *((_DWORD *)v7 - 10) &= ~8u;
    *(v7 - 1) = 0LL;
    v9 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    ExFreePoolWithTag(v7 - 7, 'MXFP');
  }
  *a3 = v7 - 7;
  return 1;
}
