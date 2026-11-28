/*
 * XREFs of ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800A34E0
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800A3B04 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800872E8 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x18008A838 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800A3124 (-_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV-$CCoSimpleArray@VLayoutItem@GridLayou.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800A35C0 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     sqrt_0 @ 0x18014A26A (sqrt_0.c)
 */

__int64 __fastcall GridLayoutFactory::_CalculateNumberOfRows(
        GridLayoutFactory *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  unsigned __int64 v8; // rax
  bool v9; // zf
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  int v13; // ebp
  int v14; // eax
  unsigned int v15; // edi
  double v17; // xmm6_8
  int TotalWidthForHeight; // eax
  double v19; // xmm0_8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // ebp
  __int64 v26; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  v8 = GridLayoutFactory::_SkipRowCountByContentWidth(this, a2);
  v9 = *((_DWORD *)this + 14) == 1;
  v10 = v8;
  v11 = *(_QWORD *)(a2 + 8);
  v12 = v8;
  v13 = 0;
  LODWORD(v28) = 0;
  if ( !v9 )
  {
    if ( !*((_DWORD *)this + 14) )
      goto LABEL_3;
    goto LABEL_6;
  }
  v17 = (double)(int)(*((_DWORD *)this + 29)
                    + *((_DWORD *)this + 38)
                    + *((_DWORD *)this + 39)
                    + *((_DWORD *)this + 42)
                    + *((_DWORD *)this + 43)
                    + ThumbnailHeight::GetForScreenHeight(
                        (GridLayoutFactory *)((char *)this + 72),
                        *((_DWORD *)this + 129)));
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(a2, *((_DWORD *)this + 12), (int)v17, 0);
  v19 = sqrt_0(
          (double)TotalWidthForHeight
        / v17
        / ((double)(*((_DWORD *)this + 132) - *((_DWORD *)this + 130))
         / (double)(*((_DWORD *)this + 133) - *((_DWORD *)this + 131))))
      + 0.5;
  v20 = 0LL;
  if ( v19 >= 9.223372036854776e18 )
  {
    v19 = v19 - 9.223372036854776e18;
    if ( v19 < 9.223372036854776e18 )
      v20 = 0x8000000000000000uLL;
  }
  v21 = v10 + 1;
  v22 = v20 + (unsigned int)(int)v19;
  v23 = v10 + 1;
  if ( v22 > v10 + 1 )
    v23 = v22;
  if ( v23 >= v11 )
  {
    v21 = v11;
  }
  else if ( v22 > v21 )
  {
    v21 = v22;
  }
  v12 = v21;
  if ( v21 <= v10 )
  {
LABEL_21:
    if ( v12 == v10 )
    {
      if ( v21 < v11 )
      {
        v12 = v21;
LABEL_3:
        while ( 1 )
        {
          ++v12;
          v14 = GridLayoutFactory::_SplitIntoRows(this, (__int64)&v28);
          v15 = v14;
          if ( v14 < 0 )
            break;
          v13 = v28;
          if ( v12 >= v11 || (int)v28 <= *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
            goto LABEL_6;
        }
        v26 = 415LL;
        goto LABEL_28;
      }
      v14 = GridLayoutFactory::_SplitIntoRows(this, (__int64)&v28);
      v15 = v14;
      if ( v14 < 0 )
      {
        v26 = 401LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v26,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v14);
        return v15;
      }
      v13 = v28;
    }
LABEL_6:
    *a5 = v13;
    *v29 = v12;
    return 0LL;
  }
  while ( 1 )
  {
    v24 = GridLayoutFactory::_SplitIntoRows(this, (__int64)&v28);
    v25 = v24;
    if ( v24 < 0 )
      break;
    v13 = v28;
    if ( (int)v28 > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) && --v12 > v10 )
      continue;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x177,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
    (const char *)(unsigned int)v24);
  return v25;
}
