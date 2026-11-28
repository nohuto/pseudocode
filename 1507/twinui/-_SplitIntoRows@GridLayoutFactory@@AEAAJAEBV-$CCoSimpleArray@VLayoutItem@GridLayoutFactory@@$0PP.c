/*
 * XREFs of ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800A35C0
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800A34E0 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800872E8 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x18008A838 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800A31EC (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x1800A448C (-_EnsureCapacity@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800A4550 (-RemoveAll@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayout.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800A4B68 (-RemoveAll@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayou.c)
 *     ??$_Add@AEBVLayoutItem@GridLayoutFactory@@@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJAEBVLayoutItem@GridLayoutFactory@@PEA_K@Z @ 0x1800A4C00 (--$_Add@AEBVLayoutItem@GridLayoutFactory@@@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_SplitIntoRows(
        GridLayoutFactory *this,
        _QWORD *a2,
        unsigned __int64 a3,
        _QWORD *a4,
        int *a5)
{
  __int64 v9; // rdi
  int MaximumRowHeight; // eax
  __int64 v11; // rdx
  int v12; // ebx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // eax
  int TotalWidthForHeight; // eax
  _QWORD *v18; // rdi
  unsigned __int64 v19; // r13
  int v20; // esi
  unsigned __int64 v21; // rax
  __int64 (__fastcall *v22)(CSwitchItemElement *, int); // r8
  __int64 v23; // rbx
  unsigned int v24; // r12d
  __int64 (__fastcall *v25)(CSwitchItemElement *, int); // r14
  double v26; // xmm1_8
  double v27; // xmm3_8
  int v28; // ecx
  int v29; // eax
  int v30; // edx
  int v31; // eax
  __int64 v32; // rbx
  unsigned int v33; // r12d
  __int64 (__fastcall *v34)(CSwitchItemElement *, int); // r14
  double v35; // xmm1_8
  double v36; // xmm3_8
  int v37; // ecx
  int v38; // eax
  int v39; // edx
  int v40; // eax
  int v41; // eax
  __int64 v42; // rbx
  int v43; // r12d
  __int64 (__fastcall *v44)(CSwitchItemElement *, int); // r14
  double v45; // xmm1_8
  double v46; // xmm3_8
  int v47; // ecx
  int v48; // eax
  int v49; // edx
  int v50; // eax
  int v51; // eax
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // [rsp+20h] [rbp-50h]
  unsigned __int64 v56; // [rsp+28h] [rbp-48h]
  __int64 v57; // [rsp+30h] [rbp-40h]
  __int128 v58; // [rsp+38h] [rbp-38h] BYREF
  __int128 v59; // [rsp+48h] [rbp-28h]
  __int128 v60; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v62; // [rsp+C0h] [rbp+50h]

  *a5 = 0;
  CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(a4);
  v9 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      v58 = 0uLL;
      v59 = 0uLL;
      LODWORD(v60) = *((_DWORD *)this + 29)
                   + *((_DWORD *)this + 38)
                   + *((_DWORD *)this + 39)
                   + *((_DWORD *)this + 42)
                   + *((_DWORD *)this + 43)
                   + ThumbnailHeight::GetForScreenHeight(
                       (GridLayoutFactory *)((char *)this + 72),
                       *((_DWORD *)this + 129));
      MaximumRowHeight = GridLayoutFactory::_GetMaximumRowHeight(this, a3);
      v11 = a4[1];
      v12 = 0;
      DWORD1(v60) = MaximumRowHeight;
      DWORD2(v60) = *((_DWORD *)this + 12);
      if ( v11 != a4[3]
        || (v12 = CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::_EnsureCapacity(
                    a4,
                    v11 + 1),
            v12 >= 0) )
      {
        ++a4[1];
        v13 = (_OWORD *)(48LL * a4[1] + *a4 - 48LL);
        if ( v13 )
        {
          v14 = v59;
          *v13 = v58;
          v15 = v60;
          v13[1] = v14;
          v13[2] = v15;
        }
      }
      CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(&v58);
      if ( v12 < 0 )
        break;
      if ( ++v9 >= a3 )
        goto LABEL_8;
    }
    v53 = (unsigned int)v12;
    v54 = 441LL;
  }
  else
  {
LABEL_8:
    v16 = ThumbnailHeight::GetForScreenHeight((GridLayoutFactory *)((char *)this + 72), *((_DWORD *)this + 129));
    TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(
                            (__int64)a2,
                            *((_DWORD *)this + 12),
                            *((_DWORD *)this + 29)
                          + *((_DWORD *)this + 38)
                          + *((_DWORD *)this + 39)
                          + *((_DWORD *)this + 42)
                          + *((_DWORD *)this + 43)
                          + v16,
                            0);
    v18 = (_QWORD *)*a2;
    v19 = 0LL;
    v20 = 0;
    v62 = TotalWidthForHeight / (int)a3;
    v57 = *a2 + 16LL * a2[1];
    if ( *a2 == v57 )
      return 0LL;
    v55 = 0LL;
    v21 = a3 - 1;
    v56 = a3 - 1;
    v22 = CSwitchItemElement::GetWidthForHeight;
    while ( 1 )
    {
      if ( v19 < v21 )
      {
        v23 = *v18;
        v24 = *((_DWORD *)v18 + 2);
        v25 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)*v18 + 72LL);
        if ( v25 == CSwitchItemElement::GetWidthForHeight )
        {
          v26 = (double)*(int *)(v23 + 64) / (double)*(int *)(v23 + 68) * *(double *)(v23 + 48);
          v27 = (double)(int)(v24 - *(_DWORD *)(v23 + 32));
          if ( (double)*(int *)(v23 + 56) / (double)*(int *)(v23 + 60) <= v26 )
            v26 = (double)*(int *)(v23 + 56) / (double)*(int *)(v23 + 60);
          v28 = *(_DWORD *)(v23 + 56);
          v29 = v28;
          v30 = (int)(v26 * v27);
          if ( v30 < v28 )
            v29 = (int)(v26 * v27);
          if ( v29 <= *(_DWORD *)(v23 + 36) )
          {
            v28 = *(_DWORD *)(v23 + 36);
          }
          else if ( v30 < v28 )
          {
            v28 = (int)(v26 * v27);
          }
          v31 = v28 + *(_DWORD *)(v23 + 40);
        }
        else
        {
          v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(CSwitchItemElement *, int)))v25)(
                  *v18,
                  v24,
                  CSwitchItemElement::GetWidthForHeight);
          v22 = CSwitchItemElement::GetWidthForHeight;
        }
        if ( v20 + v31 / 2 > v62 )
          goto LABEL_57;
        v32 = *v18;
        v33 = *((_DWORD *)v18 + 2);
        v34 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)*v18 + 72LL);
        if ( v34 == CSwitchItemElement::GetWidthForHeight )
        {
          v35 = (double)*(int *)(v32 + 64) / (double)*(int *)(v32 + 68) * *(double *)(v32 + 48);
          v36 = (double)(int)(v33 - *(_DWORD *)(v32 + 32));
          if ( (double)*(int *)(v32 + 56) / (double)*(int *)(v32 + 60) <= v35 )
            v35 = (double)*(int *)(v32 + 56) / (double)*(int *)(v32 + 60);
          v37 = *(_DWORD *)(v32 + 56);
          v38 = v37;
          v39 = (int)(v35 * v36);
          if ( v39 < v37 )
            v38 = (int)(v35 * v36);
          if ( v38 <= *(_DWORD *)(v32 + 36) )
          {
            v37 = *(_DWORD *)(v32 + 36);
          }
          else if ( v39 < v37 )
          {
            v37 = (int)(v35 * v36);
          }
          v40 = v37 + *(_DWORD *)(v32 + 40);
        }
        else
        {
          v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(CSwitchItemElement *, int)))v34)(
                  *v18,
                  v33,
                  CSwitchItemElement::GetWidthForHeight);
        }
        if ( v20 + v40 > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
        {
LABEL_57:
          v55 += 48LL;
          ++v19;
          v20 = 0;
        }
      }
      v41 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_Add<GridLayoutFactory::LayoutItem const &>(
              *a4 + v55,
              v18,
              v22);
      v12 = v41;
      if ( v41 < 0 )
        break;
      v42 = *v18;
      v22 = CSwitchItemElement::GetWidthForHeight;
      v43 = *((_DWORD *)v18 + 2);
      v44 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)*v18 + 72LL);
      if ( v44 == CSwitchItemElement::GetWidthForHeight )
      {
        v45 = (double)*(int *)(v42 + 64) / (double)*(int *)(v42 + 68) * *(double *)(v42 + 48);
        v46 = (double)(v43 - *(_DWORD *)(v42 + 32));
        if ( (double)*(int *)(v42 + 56) / (double)*(int *)(v42 + 60) <= v45 )
          v45 = (double)*(int *)(v42 + 56) / (double)*(int *)(v42 + 60);
        v47 = *(_DWORD *)(v42 + 56);
        v48 = v47;
        v49 = (int)(v45 * v46);
        if ( v49 < v47 )
          v48 = (int)(v45 * v46);
        if ( v48 <= *(_DWORD *)(v42 + 36) )
        {
          v47 = *(_DWORD *)(v42 + 36);
        }
        else if ( v49 < v47 )
        {
          v47 = (int)(v45 * v46);
        }
        v50 = v47 + *(_DWORD *)(v42 + 40);
      }
      else
      {
        v50 = v44((CSwitchItemElement *)*v18, v43);
        v22 = CSwitchItemElement::GetWidthForHeight;
      }
      v20 += v50;
      v51 = *a5;
      if ( v20 > *a5 )
        v51 = v20;
      *a5 = v51;
      v21 = v56;
      if ( v20 + *((_DWORD *)this + 12) >= v62 )
      {
        if ( v19 < v56 )
        {
          v55 += 48LL;
          ++v19;
          v20 = 0;
        }
      }
      else
      {
        v20 += *((_DWORD *)this + 12);
      }
      v18 += 2;
      if ( v18 == (_QWORD *)v57 )
        return 0LL;
    }
    v53 = (unsigned int)v41;
    v54 = 473LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v54,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
    (const char *)v53);
  return (unsigned int)v12;
}
