/*
 * XREFs of ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x18008779C
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800A3990 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x18008769C (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800A9184 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutRow::GetNextMaxHeight(CSwitchItemElement ***this)
{
  int MaxHeight; // ebp
  CSwitchItemElement **v3; // rbx
  __int64 v4; // rdi
  CSwitchItemElement *v5; // rsi
  __int64 (__fastcall *v6)(CSwitchItemElement *__hidden); // r15
  double v7; // xmm1_8
  int v8; // eax
  CSwitchItemElement *v9; // rsi
  __int64 (__fastcall *v10)(CSwitchItemElement *__hidden); // r15
  double v11; // xmm1_8
  int v12; // eax

  MaxHeight = GridLayoutFactory::LayoutRow::GetMaxHeight(this);
  if ( MaxHeight > *((_DWORD *)this + 8) )
  {
    v3 = *this;
    v4 = (__int64)&(*this)[2 * (_QWORD)this[1]];
    if ( *this != (CSwitchItemElement **)v4 )
    {
      do
      {
        v5 = *v3;
        v6 = *(__int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)*v3 + 56LL);
        if ( v6 == CSwitchItemElement::GetMaxHeight )
        {
          v7 = (double)*((int *)v5 + 16) / (double)*((int *)v5 + 17) * *((double *)v5 + 6);
          if ( (double)*((int *)v5 + 14) / (double)*((int *)v5 + 15) <= v7 )
            v7 = (double)*((int *)v5 + 14) / (double)*((int *)v5 + 15);
          v8 = *((_DWORD *)v5 + 8) + (int)((double)*((int *)v5 + 14) / v7);
        }
        else
        {
          v8 = v6(*v3);
        }
        if ( v8 > *((_DWORD *)this + 8) )
        {
          v9 = *v3;
          v10 = *(__int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)*v3 + 56LL);
          if ( v10 == CSwitchItemElement::GetMaxHeight )
          {
            v11 = (double)*((int *)v9 + 16) / (double)*((int *)v9 + 17) * *((double *)v9 + 6);
            if ( (double)*((int *)v9 + 14) / (double)*((int *)v9 + 15) <= v11 )
              v11 = (double)*((int *)v9 + 14) / (double)*((int *)v9 + 15);
            v12 = *((_DWORD *)v9 + 8) + (int)((double)*((int *)v9 + 14) / v11);
          }
          else
          {
            v12 = v10(*v3);
          }
          if ( MaxHeight >= v12 )
            MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight((GridLayoutFactory::LayoutItem *)v3);
        }
        v3 += 2;
      }
      while ( v3 != (CSwitchItemElement **)v4 );
    }
  }
  return (unsigned int)MaxHeight;
}
