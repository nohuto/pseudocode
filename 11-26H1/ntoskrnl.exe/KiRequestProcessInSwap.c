/*
 * XREFs of KiRequestProcessInSwap
 * Callers:
 *     KiInswapAndReadyThread
 *     KiReadyOutSwappedThreads
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MmNotifyProcessInSwapTrigger
 */

char __fastcall KiRequestProcessInSwap(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rcx
  char v6; // dl
  signed __int64 v7; // rax
  signed __int64 *v8; // rdi
  signed __int64 v9; // rcx

  v4 = 0;
  *(_DWORD *)(a1 + 436) = SharedUserData.TickCount.LowPart;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  *(_BYTE *)(a1 + 388) = 9;
  if ( (*(_DWORD *)(a1 + 120) & 0x1000) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xCu);
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  v5 = *(_QWORD **)(a2 + 112);
  if ( *v5 != a2 + 104 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 224) = v5;
  *(_QWORD *)(a1 + 216) = a2 + 104;
  v6 = 0;
  *v5 = a1 + 216;
  *(_QWORD *)(a2 + 112) = a1 + 216;
  LOBYTE(v7) = *(_DWORD *)(a2 + 264) & 7;
  if ( (_BYTE)v7 == 1 )
  {
    _InterlockedXor((volatile signed __int32 *)(a2 + 264), 3u);
    v6 = 1;
  }
  _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
  if ( v6 )
  {
    MmNotifyProcessInSwapTrigger(a2);
    v8 = (signed __int64 *)(a2 + 120);
    _m_prefetchw(&KiProcessInSwapListHead);
    v7 = KiProcessInSwapListHead;
    do
    {
      *v8 = v7;
      v9 = v7;
      v7 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)v8, v7);
    }
    while ( v7 != v9 );
    if ( !v7 )
    {
      LOBYTE(v7) = KeSetEvent(&KiSwapEvent, 10, 0);
    }
  }
  return v7;
}
