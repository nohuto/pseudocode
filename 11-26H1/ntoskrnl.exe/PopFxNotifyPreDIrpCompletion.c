/*
 * XREFs of PopFxNotifyPreDIrpCompletion
 * Callers:
 *     PopRequestCompletion
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxDerefAndCompleteDirectedPowerTransition
 */

void __fastcall PopFxNotifyPreDIrpCompletion(ULONG_PTR BugCheckParameter3, __int64 a2, int a3)
{
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  unsigned __int8 v9; // si
  KIRQL v10; // al
  int v11; // ecx
  char v12; // di

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 864), 0, 0) & 0x20) != 0 )
  {
    _m_prefetchw((const void *)(BugCheckParameter3 + 32));
    v5 = *(_DWORD *)(BugCheckParameter3 + 32);
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v5, v5);
    }
    while ( v6 != v5 );
    if ( (v5 & 0x2000) != 0 )
    {
      _m_prefetchw((const void *)(BugCheckParameter3 + 32));
      v7 = *(_DWORD *)(BugCheckParameter3 + 32);
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v7, v7);
      }
      while ( v8 != v7 );
      v9 = (v7 & 0x1000) != 0;
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter3 + 1192));
      v11 = *(_DWORD *)(BugCheckParameter3 + 1220);
      v12 = 1;
      if ( (v11 & 1) != 0 )
      {
        v11 &= ~1u;
      }
      else
      {
        v12 = 0;
      }
      *(_DWORD *)(BugCheckParameter3 + 1216) = a3;
      *(_DWORD *)(BugCheckParameter3 + 1220) = v11 | 2;
      KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter3 + 1192), v10);
      if ( v12 )
      {
        PopFxDerefAndCompleteDirectedPowerTransition(BugCheckParameter3, v9);
      }
    }
  }
}
