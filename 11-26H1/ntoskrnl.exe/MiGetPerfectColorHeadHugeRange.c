/*
 * XREFs of MiGetPerfectColorHeadHugeRange
 * Callers:
 *     MiGetPerfectFreeOrZeroHugeRange
 *     MiRemoveHugeRangeAnyColor
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetColorHeadHugeRangeBase
 *     MiLockHugePfnInternal
 *     MiUnlinkHugeRangeEx
 */

_QWORD *__fastcall MiGetPerfectColorHeadHugeRange(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // r12d
  __int64 v4; // rbp
  __int64 v5; // r11
  int v6; // edx
  __int64 ColorHeadHugeRangeBase; // r14
  int v8; // r13d
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v12; // rsi
  __int16 v15; // [rsp+68h] [rbp+10h]
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)a1;
  v15 = **(_WORD **)(v2 + 13896);
  v3 = (**(_DWORD **)(a1 + 16) != 0) + 1;
  v4 = (unsigned __int8)*(_DWORD *)(a1 + 28)
     % (unsigned int)dword_140E2DB40[((unsigned __int64)*(unsigned int *)(a1 + 28) >> 16) & 3];
  ColorHeadHugeRangeBase = MiGetColorHeadHugeRangeBase(v2, v4, **(_DWORD **)(a1 + 16));
  v8 = *(_DWORD *)(v5 + 32) & 1;
  while ( 1 )
  {
    do
    {
      v9 = (*(_QWORD *)(ColorHeadHugeRangeBase + 8 * v4) >> 15) & 0x3FFFFFLL;
      if ( ((*(_QWORD *)(ColorHeadHugeRangeBase + 8 * v4) >> 15) & 0x3FFFFF) == 0 )
      {
        return 0LL;
      }
    }
    while ( !_bittest64((const signed __int64 *)qword_140E2EFB8, v9) );
    v10 = (_QWORD *)(qword_140E2EFC0 + 8 * v9);
    if ( v8 )
    {
      CurrentIrql = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
      }
    }
    MiLockHugePfnInternal((__int64)v10, 0);
    if ( ((*v10 >> 4) & 0x7FFLL) == v15 && (*v10 & 7) == v3 )
    {
      break;
    }
LABEL_17:
    v12 = ((__int64)v10 - qword_140E2EFC0) >> 3;
    v6 = ~(1 << v12);
    _InterlockedAnd((volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)v12 >> 5) & 0x1FFFF)), v6);
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  v16.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(ColorHeadHugeRangeBase + 8 * v4), 3uLL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( (*(_QWORD *)(ColorHeadHugeRangeBase + 8 * v4) & 8) != 0 );
  }
  if ( v9 != ((*(_QWORD *)(ColorHeadHugeRangeBase + 8 * v4) >> 15) & 0x3FFFFFLL) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(ColorHeadHugeRangeBase + 8 * v4), 0xFFFFFFFFFFFFFFF7uLL);
    goto LABEL_17;
  }
  MiUnlinkHugeRangeEx(*(_QWORD *)(*(_QWORD *)a1 + 13896LL), v9, 0);
  _InterlockedAnd64((volatile signed __int64 *)(ColorHeadHugeRangeBase + 8 * v4), 0xFFFFFFFFFFFFFFF7uLL);
  _InterlockedAnd(
    (volatile signed __int32 *)(qword_140E2EFC8
                              + 4LL * (((unsigned int)(((__int64)v10 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
    ~(1 << (((__int64)v10 - qword_140E2EFC0) >> 3)));
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}
