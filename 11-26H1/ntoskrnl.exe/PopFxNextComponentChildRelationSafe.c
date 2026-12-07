/*
 * XREFs of PopFxNextComponentChildRelationSafe
 * Callers:
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PopDripsWatchdogTakeAction
 *     PopFxComponentRelationsCleanup
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

char __fastcall PopFxNextComponentChildRelationSafe(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  _QWORD **v6; // rdi
  _QWORD *v7; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax

  v3 = (_QWORD *)(a1 + 440);
  if ( a2 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a2 + 8));
    v6 = (_QWORD **)(a2 + 32);
  }
  else
  {
    v6 = (_QWORD **)(a1 + 440);
  }
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v3 )
    {
      return 0;
    }
    KeAcquireSpinLockAtDpcLevel(v7 - 3);
    if ( (*(_DWORD *)(v7 - 2) & 8) != 0 )
    {
      break;
    }
    KxReleaseSpinLock(v7 - 3);
    *((_DWORD *)v7 - 4) &= ~4u;
    *(v7 - 1) = 0LL;
    v9 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    ExFreePoolWithTag(v7 - 4, 'MXFP');
  }
  *a3 = v7 - 4;
  return 1;
}
