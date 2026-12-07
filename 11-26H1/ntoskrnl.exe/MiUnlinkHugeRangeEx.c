/*
 * XREFs of MiUnlinkHugeRangeEx
 * Callers:
 *     MiGetHugeBadRangeFromNode
 *     MiGetPerfectColorHeadHugeRange
 *     MiHugePurgeZeroList
 *     MiHugeRangeFreeToZero
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 * Callees:
 *     MiGetColorHeadHugeRangeBase
 *     MiPageListCollision
 *     MiPageToChannel
 *     MiPageToNode
 *     MiSimpleUnlinkHugeRange
 */

__int64 __fastcall MiUnlinkHugeRangeEx(__int64 a1, int a2, char a3)
{
  unsigned __int64 v4; // r14
  __int64 v7; // rdi
  unsigned __int64 *v8; // r12
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // r15d
  unsigned __int64 *ColorHeadHugeRangeBase; // r11
  __int64 v13; // rax
  __int64 result; // rax
  unsigned __int8 v15; // [rsp+70h] [rbp+8h]
  unsigned int v16; // [rsp+78h] [rbp+10h]
  char v17; // [rsp+80h] [rbp+18h]
  __int64 v18; // [rsp+88h] [rbp+20h]

  v16 = dword_140E2DB40[0];
  v4 = a2 & 0x3FFFFF;
  v15 = MiPageToChannel(v4 << 18);
  v7 = (unsigned int)MiPageToNode(v4 << 18);
  v17 = 0;
  v8 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * v4);
  v9 = *v8;
  v10 = *v8 & 7;
  if ( v10 == 2 )
  {
    if ( (v9 & 0x800000000000000LL) != 0 )
    {
      MiPageListCollision(qword_140E2EFC0 + 8 * v4);
    }
    v11 = 1;
    v18 = 1741LL;
  }
  else if ( v10 == 1 )
  {
    if ( (v9 & 0x800000000000000LL) != 0 )
    {
      MiPageListCollision(qword_140E2EFC0 + 8 * v4);
      v17 = 1;
    }
    v11 = 0;
    v18 = 1739LL;
  }
  else
  {
    v11 = 5;
    v18 = 1749LL;
  }
  ColorHeadHugeRangeBase = (unsigned __int64 *)MiGetColorHeadHugeRangeBase(*(_QWORD *)(a1 + 16) + 56320 * v7, v10, v11);
  if ( v11 != 5 )
  {
    ColorHeadHugeRangeBase += v4 % v16;
  }
  MiSimpleUnlinkHugeRange(ColorHeadHugeRangeBase, v11, a2);
  v13 = *v8 & 0x7FFF;
  if ( *(_BYTE *)(a1 + 16485) || v17 || v11 )
  {
    v13 |= 0x10000uLL;
  }
  *v8 = v13 & 0xFFFFFF800001FFF8uLL | 0x20003;
  if ( (a3 & 1) == 0 )
  {
    if ( dword_140E2F068 == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0F0 + 4 * (v4 >> 5)), 1 << (a2 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0F0 + 4 * (v4 >> 5)), ~(1 << (a2 & 0x1F)));
    }
  }
  if ( v11 == 5 )
  {
    result = 17056LL;
  }
  else
  {
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + 8 * (v15 + v18 + 7040 * v7)));
    result = 17048LL;
  }
  _InterlockedDecrement64((volatile signed __int64 *)(result + a1));
  return result;
}
