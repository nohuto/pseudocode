/*
 * XREFs of ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x18008769C
 * Callers:
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x18008779C (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800A3990 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x18008A960 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutRow::GetMaxHeight(CSwitchItemElement ***this)
{
  CSwitchItemElement **v1; // rdi
  int v2; // ebx
  __int64 v4; // rsi
  CSwitchItemElement *v5; // r14
  __int64 (__fastcall *v6)(CSwitchItemElement *__hidden); // rbp
  double v7; // xmm1_8
  int v8; // eax
  __int64 (__fastcall *v10)(CSwitchItemElement *__hidden); // rbp
  int MaxHeight; // eax

  v1 = *this;
  v2 = 0;
  v4 = (__int64)&(*this)[2 * (_QWORD)this[1]];
  if ( *this != (CSwitchItemElement **)v4 )
  {
    do
    {
      v5 = *v1;
      v6 = *(__int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)*v1 + 56LL);
      if ( v6 == CSwitchItemElement::GetMaxHeight )
      {
        v7 = (double)*((int *)v5 + 16) / (double)*((int *)v5 + 17) * *((double *)v5 + 6);
        if ( (double)*((int *)v5 + 14) / (double)*((int *)v5 + 15) <= v7 )
          v7 = (double)*((int *)v5 + 14) / (double)*((int *)v5 + 15);
        v8 = *((_DWORD *)v5 + 8) + (int)((double)*((int *)v5 + 14) / v7);
      }
      else
      {
        v8 = v6(*v1);
      }
      if ( v8 > v2 )
      {
        v10 = *(__int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)*v1 + 56LL);
        if ( v10 == CSwitchItemElement::GetMaxHeight )
          MaxHeight = CSwitchItemElement::GetMaxHeight(*v1);
        else
          MaxHeight = v10(*v1);
        v2 = MaxHeight;
      }
      v1 += 2;
    }
    while ( v1 != (CSwitchItemElement **)v4 );
  }
  if ( *((_DWORD *)this + 9) < v2 )
    return (unsigned int)*((_DWORD *)this + 9);
  return (unsigned int)v2;
}
