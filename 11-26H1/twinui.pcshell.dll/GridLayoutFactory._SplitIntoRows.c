/*
 * XREFs of ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z
 * Callees:
 *     ??$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ$$QEAVLayoutRow@GridLayoutFactory@@PEA_K@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GridLayoutFactory::_SplitIntoRows(
        GridLayoutFactory *this,
        unsigned int **a2,
        unsigned __int64 a3,
        __int64 a4,
        int *a5)
{
  _QWORD *v5; // r15
  unsigned __int64 v6; // rdi
  unsigned __int64 i; // rbx
  int v10; // edx
  ThumbnailHeight *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // edi
  int v15; // eax
  void *v16; // r8
  unsigned __int64 v17; // r14
  int v18; // esi
  unsigned int *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r12
  unsigned __int64 v22; // r13
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // r15d
  __int64 v27; // rdi
  int v28; // eax
  int v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  _OWORD v31[2]; // [rsp+30h] [rbp-68h] BYREF
  int v32; // [rsp+50h] [rbp-48h]
  int MaximumRowHeight; // [rsp+54h] [rbp-44h]
  int v34; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = (_QWORD *)a4;
  v6 = a3;
  *a5 = 0;
  CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(a4);
  for ( i = 0LL; ; ++i )
  {
    v10 = *((_DWORD *)this + 129);
    v11 = (GridLayoutFactory *)((char *)this + 72);
    if ( i >= v6 )
    {
      break;
    }
    memset(v31, 0, sizeof(v31));
    v32 = *((_DWORD *)this + 29)
        + *((_DWORD *)this + 38)
        + *((_DWORD *)this + 39)
        + *((_DWORD *)this + 42)
        + *((_DWORD *)this + 43)
        + ThumbnailHeight::GetForScreenHeight(v11, v10);
    MaximumRowHeight = GridLayoutFactory::_GetMaximumRowHeight(this, v6);
    v34 = *((_DWORD *)this + 12);
    v13 = CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::_Add<GridLayoutFactory::LayoutRow &&>(
            v5,
            (__int64 *)v31,
            v12);
    CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll((__int64)v31);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        444LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    v6 = a3;
  }
  v15 = ThumbnailHeight::GetForScreenHeight(v11, v10);
  v29 = (int)GridLayoutFactory::s_GetTotalWidthForHeight(
               (__int64)a2,
               *((_DWORD *)this + 12),
               *((_DWORD *)this + 29)
             + *((_DWORD *)this + 38)
             + *((_DWORD *)this + 39)
             + *((_DWORD *)this + 42)
             + *((_DWORD *)this + 43)
             + v15,
               0)
      / (int)v6;
  v17 = 0LL;
  v18 = 0;
  v19 = *a2;
  v20 = (__int64)&(*a2)[4 * (_QWORD)a2[1]];
  v30 = v20;
  v21 = 0LL;
  while ( v19 != (unsigned int *)v20 )
  {
    v22 = v6 - 1;
    if ( v17 < v6 - 1
      && (v18 + (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v19 + 72LL))(*(_QWORD *)v19, v19[2]) / 2 > v29
       || (int)(v18 + (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v19 + 72LL))(*(_QWORD *)v19, v19[2])) > *((_DWORD *)this + 132) - *((_DWORD *)this + 130)) )
    {
      ++v17;
      v21 += 48LL;
      v18 = 0;
    }
    v23 = (_QWORD *)(v21 + *v5);
    v24 = v23[1];
    if ( v24 == v23[3] )
    {
      v25 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
              v21 + *v5,
              v24 + 1,
              v16);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          476LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v25);
        return v26;
      }
      v5 = (_QWORD *)a4;
    }
    ++v23[1];
    v27 = 16LL * v23[1] + *v23 - 16LL;
    if ( v27 )
    {
      *(_QWORD *)v27 = *(_QWORD *)v19;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v27);
      *(_DWORD *)(v27 + 8) = v19[2];
    }
    v18 += (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v19 + 72LL))(*(_QWORD *)v19, v19[2]);
    v28 = v18;
    if ( v18 <= *a5 )
    {
      v28 = *a5;
    }
    *a5 = v28;
    if ( v18 + *((_DWORD *)this + 12) >= v29 )
    {
      if ( v17 < v22 )
      {
        ++v17;
        v21 += 48LL;
        v18 = 0;
      }
    }
    else
    {
      v18 += *((_DWORD *)this + 12);
    }
    v19 += 4;
    v6 = a3;
    v20 = v30;
  }
  return 0LL;
}
