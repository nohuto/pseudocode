/*
 * XREFs of ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800A3340
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800A3990 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x18008A838 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_FitRowToTargetWidth(
        GridLayoutFactory *this,
        const struct GridLayoutFactory::LayoutRow *a2)
{
  _DWORD *v3; // rbx
  __int64 v5; // rsi
  double v6; // xmm6_8
  __int64 v7; // rdi
  int v8; // r12d
  __int64 (__fastcall *v9)(CSwitchItemElement *); // rbp
  double v10; // xmm1_8
  int v11; // eax
  __int64 v12; // rdi
  double (__fastcall *v13)(CSwitchItemElement *); // rbp
  double v14; // xmm1_8
  int v15; // ebx
  int v16; // ebx
  int TotalWidthForHeight; // eax

  v3 = *(_DWORD **)a2;
  v5 = *(_QWORD *)a2 + 16LL * *((_QWORD *)a2 + 1);
  v6 = 0.0;
  while ( v3 != (_DWORD *)v5 )
  {
    v7 = *(_QWORD *)v3;
    v8 = v3[2];
    v9 = *(__int64 (__fastcall **)(CSwitchItemElement *))(**(_QWORD **)v3 + 56LL);
    if ( v9 == CSwitchItemElement::GetMaxHeight )
    {
      v10 = (double)*(int *)(v7 + 64) / (double)*(int *)(v7 + 68) * *(double *)(v7 + 48);
      if ( (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60) <= v10 )
        v10 = (double)*(int *)(v7 + 56) / (double)*(int *)(v7 + 60);
      v11 = *(_DWORD *)(v7 + 32) + (int)((double)*(int *)(v7 + 56) / v10);
    }
    else
    {
      v11 = v9(*(CSwitchItemElement **)v3);
    }
    if ( v8 < v11 )
    {
      v12 = *(_QWORD *)v3;
      v13 = *(double (__fastcall **)(CSwitchItemElement *))(**(_QWORD **)v3 + 64LL);
      if ( v13 == CSwitchItemElement::GetThumbnailAspectRatio )
      {
        v14 = (double)*(int *)(v12 + 64) / (double)*(int *)(v12 + 68) * *(double *)(v12 + 48);
        if ( (double)*(int *)(v12 + 56) / (double)*(int *)(v12 + 60) <= v14 )
          v14 = (double)*(int *)(v12 + 56) / (double)*(int *)(v12 + 60);
      }
      else
      {
        v14 = v13(*(CSwitchItemElement **)v3);
      }
      v6 = v6 + v14;
    }
    v3 += 4;
  }
  v15 = *((_DWORD *)this + 132) - *((_DWORD *)this + 130);
  v16 = *((_DWORD *)a2 + 8)
      + (int)((double)(int)(v15
                          - GridLayoutFactory::s_GetTotalWidthForHeight(
                              (__int64)a2,
                              *((_DWORD *)a2 + 10),
                              *((_DWORD *)a2 + 8),
                              0))
            / v6);
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight((__int64)a2, *((_DWORD *)a2 + 10), v16, 0);
  if ( TotalWidthForHeight > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
    return (unsigned int)(int)((double)v16
                             - (double)(TotalWidthForHeight + *((_DWORD *)this + 130) - *((_DWORD *)this + 132)) / v6);
  return (unsigned int)v16;
}
