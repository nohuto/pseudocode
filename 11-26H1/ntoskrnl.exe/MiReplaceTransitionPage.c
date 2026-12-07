/*
 * XREFs of MiReplaceTransitionPage
 * Callers:
 *     MiFinalizeImageHeaderPage
 *     MiHandlePartitionCachedFault
 *     MiMakeVaRangePhysicallyContiguous
 *     MiRemoveLowestPriorityStandbyPage
 *     MiTradePageMarkedTransition
 *     MiWalkImageReleasePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiReplaceTransitionPageFinish
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiReplaceTransitionPageInList
 */

__int64 __fastcall MiReplaceTransitionPage(__int64 a1, __int64 a2, int a3, int a4)
{
  char v4; // si
  __int64 v6; // r10
  int v7; // ebp
  unsigned int v8; // ebx
  _QWORD v10[4]; // [rsp+20h] [rbp-68h] BYREF
  int v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+44h] [rbp-44h]
  int v13; // [rsp+4Ch] [rbp-3Ch]
  __int64 v14; // [rsp+50h] [rbp-38h]

  v4 = a4;
  v6 = (*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL;
  v10[1] = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v10[0] = *((_QWORD *)qword_140E2EF88 + v6);
  v10[2] = (a1 + 0x220000000000LL) / 48;
  v11 = a3;
  v10[3] = (a2 + 0x220000000000LL) / 48;
  v13 = a4;
  v7 = a4 & 2;
  if ( (a4 & 2) == 0 )
  {
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
  }
  if ( (int)MiReplaceTransitionPageInitializeTargetPfn((__int64)v10) < 0 )
  {
    if ( !v7 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    return 0LL;
  }
  else
  {
    if ( (v4 & 1) == 0 )
    {
      MiReplaceTransitionPageInList((__int64)v10);
    }
    MiReplaceTransitionPageFinish((__int64)v10);
    return 1LL;
  }
}
