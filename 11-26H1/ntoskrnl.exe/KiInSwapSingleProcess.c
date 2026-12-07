/*
 * XREFs of KiInSwapSingleProcess
 * Callers:
 *     KeReadyThread
 *     KiAttachProcess
 *     KiStackAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSwapThread
 *     MmNotifyProcessInSwapTrigger
 */

char __fastcall KiInSwapSingleProcess(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // r14
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned int v7; // ebp
  char v8; // si
  _QWORD *v9; // rcx
  char v10; // dl
  signed __int64 *v12; // rdi
  signed __int64 v13; // rax
  signed __int64 v14; // rcx

  v4 = a3;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a2);
  if ( (*(_DWORD *)(a2 + 264) & 7) != 0 )
  {
    v7 = 0;
    v8 = 1;
    *(_DWORD *)(a1 + 436) = SharedUserData.TickCount.LowPart;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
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
    v9 = *(_QWORD **)(a2 + 112);
    if ( *v9 != a2 + 104 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 224) = v9;
    *(_QWORD *)(a1 + 216) = a2 + 104;
    v10 = 0;
    *v9 = a1 + 216;
    *(_QWORD *)(a2 + 112) = a1 + 216;
    if ( (*(_DWORD *)(a2 + 264) & 7) == 1 )
    {
      _InterlockedXor((volatile signed __int32 *)(a2 + 264), 3u);
      v10 = 1;
    }
    _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
    if ( v10 )
    {
      MmNotifyProcessInSwapTrigger(a2);
      v12 = (signed __int64 *)(a2 + 120);
      _m_prefetchw(&KiProcessInSwapListHead);
      v13 = KiProcessInSwapListHead;
      do
      {
        *v12 = v13;
        v14 = v13;
        v13 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)v12, v13);
      }
      while ( v13 != v14 );
      if ( !v13 )
      {
        KeSetEvent(&KiSwapEvent, 10, 0);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (_KTHREAD *)a1 == CurrentPrcb->CurrentThread )
    {
      *(_BYTE *)(a1 + 643) = 23;
      *(_BYTE *)(a1 + 390) = v4;
      KiSwapThread((struct _KLOCK_ENTRY *)a1);
      return v8;
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
    v8 = 0;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(CurrentPrcb) = v4;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentPrcb);
  }
  __writecr8(v4);
  return v8;
}
