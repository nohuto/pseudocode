/*
 * XREFs of MiSetPfnOwnedAndActive
 * Callers:
 *     MiFindContiguousPagesFinish
 *     MiInitializeFoundLargeNodePage
 *     MiRemoveMdlPages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiMakeDemandZeroPte
 *     MiSetPfnContainingFrame
 */

__int64 __fastcall MiSetPfnOwnedAndActive(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5)
{
  char v7; // r14
  unsigned __int8 CurrentIrql; // bp
  unsigned int v10; // esi
  __int64 result; // rax
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( (a2 & 4) != 0 )
  {
    CurrentIrql = 17;
    v10 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    a2 = 2LL;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  *(_QWORD *)a1 = 0LL;
  if ( ((*(_DWORD *)(a1 + 32) >> 22) & 3) != a4 )
  {
    MiChangePageAttribute(a1, a4, 1);
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
  if ( a5 )
  {
    *(_DWORD *)(a1 + 32) = a5 | *(_DWORD *)(a1 + 32) & 0xFFFF0000;
  }
  *(_QWORD *)(a1 + 8) = a3;
  result = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x60000;
  *(_DWORD *)(a1 + 32) = result;
  if ( (v7 & 3) != 0 )
  {
    MiSetPfnContainingFrame(a1, 0x3FFFFFFFFELL);
    if ( (v7 & 8) == 0 )
    {
      *(_QWORD *)(a1 + 16) = MiMakeDemandZeroPte(4);
    }
    *(_QWORD *)(a1 + 8) = 0xFFFFF68000000000uLL;
    result = *(_QWORD *)(a1 + 24) | 0x4000000000000000LL;
    *(_QWORD *)(a1 + 24) = result;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql <= 1u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
