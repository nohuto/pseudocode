/*
 * XREFs of MiHugePurgeZeroList
 * Callers:
 *     MiMirrorPurgePartitionPages
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetColorHeadHugeRangeBase
 *     MiInsertHugeRangeInList
 *     MiLockHugePfnInternal
 *     MiUnlinkHugeRangeEx
 *     MiUpdatePageMoveInProgressInternal
 */

__int64 __fastcall MiHugePurgeZeroList(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned __int8 CurrentIrql; // r14
  __int64 result; // rax
  __int64 v5; // r13
  int v6; // r11d
  volatile signed __int32 *ColorHeadHugeRangeBase; // r15
  int v8; // eax
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r12
  __int64 v12; // r12
  unsigned int i; // [rsp+20h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v14; // [rsp+24h] [rbp-54h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h]
  __int16 v16; // [rsp+88h] [rbp+10h]
  int v17; // [rsp+90h] [rbp+18h]
  int v18; // [rsp+98h] [rbp+20h]

  v15 = a1;
  v2 = 0;
  v16 = *(_WORD *)a1;
  CurrentIrql = 17;
  result = (unsigned __int16)KeNumberNodes;
  v14.AllFlags = dword_140E2DB40[0];
  for ( i = 0; v2 < (unsigned __int16)KeNumberNodes; i = v2 )
  {
    v17 = 0;
    v5 = *(_QWORD *)(a1 + 16) + 56320LL * v2;
    ColorHeadHugeRangeBase = (volatile signed __int32 *)MiGetColorHeadHugeRangeBase(v5, a2, 0);
    if ( v6 )
    {
      v8 = v6;
      v18 = v6;
      do
      {
        v9 = (*(_QWORD *)ColorHeadHugeRangeBase >> 15) & 0x3FFFFFLL;
        v10 = v9;
        if ( v9 )
        {
          do
          {
            if ( _bittest64((const signed __int64 *)qword_140E2EFB8, v10) )
            {
              v11 = (_QWORD *)(qword_140E2EFC0 + 8 * v10);
              if ( CurrentIrql == 17 )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( CurrentIrql != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(a2) = 2;
                  KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
                }
                MiUpdatePageMoveInProgressInternal(v5, 0, 1, 1);
              }
              MiLockHugePfnInternal((__int64)v11, 0);
              if ( ((*v11 >> 4) & 0x7FFLL) == v16 && (*v11 & 7) == 1 )
              {
                v14.Value = 0;
                while ( _interlockedbittestandset64(ColorHeadHugeRangeBase, 3uLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v14);
                  }
                  while ( (*(_QWORD *)ColorHeadHugeRangeBase & 8) != 0 );
                }
                MiUnlinkHugeRangeEx(v15, v9, 1);
                _InterlockedAnd64((volatile signed __int64 *)ColorHeadHugeRangeBase, 0xFFFFFFFFFFFFFFF7uLL);
                MiInsertHugeRangeInList(0LL, v9, 0);
                a2 = (unsigned int)~(1 << (((__int64)v11 - qword_140E2EFC0) >> 3));
                _InterlockedAnd(
                  (volatile signed __int32 *)(qword_140E2EFC8
                                            + 4LL
                                            * (((unsigned int)(((__int64)v11 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
                  a2);
                if ( (++v17 & 0x3F) == 0 && KeShouldYieldProcessor() )
                {
                  MiUpdatePageMoveInProgressInternal(v5, 0, 0, 1);
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                  }
                  __writecr8(CurrentIrql);
                  CurrentIrql = 17;
                }
              }
              else
              {
                v12 = ((__int64)v11 - qword_140E2EFC0) >> 3;
                a2 = (unsigned int)~(1 << v12);
                _InterlockedAnd(
                  (volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)v12 >> 5) & 0x1FFFF)),
                  a2);
              }
            }
            v9 = (*(_QWORD *)ColorHeadHugeRangeBase >> 15) & 0x3FFFFFLL;
            v10 = v9;
          }
          while ( v9 );
          v8 = v18;
        }
        ColorHeadHugeRangeBase += 2;
        v18 = --v8;
      }
      while ( v8 );
      v2 = i;
    }
    if ( CurrentIrql != 17 )
    {
      MiUpdatePageMoveInProgressInternal(v5, 0, 0, 1);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      CurrentIrql = 17;
    }
    result = (unsigned __int16)KeNumberNodes;
    ++v2;
    a1 = v15;
  }
  return result;
}
