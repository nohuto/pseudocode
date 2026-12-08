/*
 * XREFs of PopFxNotifyPreDIrpIssue
 * Callers:
 *     PopRequestPowerIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDiagTraceFxDeviceInvalidTransition
 *     PopFxActivateComponent
 *     PopFxNextParentRelationSafe
 */

bool __fastcall PopFxNotifyPreDIrpIssue(__int64 a1, PIRP a2)
{
  PIRP v2; // rsi
  __int64 v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  KIRQL v7; // r12
  __int64 i; // rdx
  __int64 v9; // rbp
  __int64 v10; // rbx
  int v11; // ecx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  KIRQL v14; // al
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)&a2->Tail.CompletionKey + 9 * a2->StackCount + 10);
  if ( *(_DWORD *)(v4 + 192) == 1 )
  {
    goto LABEL_7;
  }
  _m_prefetchw((const void *)(a1 + 32));
  v5 = *(_DWORD *)(a1 + 32);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v5, v5);
  }
  while ( v6 != v5 );
  if ( (v5 & 0x4000) == 0 )
  {
    PopDiagTraceFxDeviceInvalidTransition(a1, (__int64)a2);
  }
  if ( *(_DWORD *)(v4 + 192) == 1 )
  {
LABEL_7:
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1280));
    v16 = 0LL;
    for ( i = 0LL; PopFxNextParentRelationSafe((_QWORD **)(a1 + 1304), i, &v16); i = v9 )
    {
      v9 = v16;
      if ( (*(_DWORD *)(v16 + 16) & 2) == 0 )
      {
        v10 = *(_QWORD *)(v16 + 24);
        PopFxActivateComponent(*(_QWORD *)(v10 + 80), v10, 10, 0);
        v11 = *(_DWORD *)(v9 + 16);
        if ( *(int *)(v10 + 88) < 0 )
        {
          *(_DWORD *)(v9 + 16) = v11 | 2;
        }
        else
        {
          *(_DWORD *)(v9 + 16) = v11 | 1;
          ++*(_DWORD *)(a1 + 1288);
        }
      }
    }
    if ( *(_DWORD *)(a1 + 1288) )
    {
      *(_QWORD *)(a1 + 1296) = v2;
      v2 = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1280), v7);
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 864), 0, 0) & 0x20) != 0 )
  {
    _m_prefetchw((const void *)(a1 + 32));
    v12 = *(_DWORD *)(a1 + 32);
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v12, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 0x2000) != 0 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1192));
      *(_DWORD *)(a1 + 1220) |= 1u;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1200));
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1192), v14);
    }
  }
  return v2 != 0LL;
}
