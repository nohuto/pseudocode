/*
 * XREFs of ??$_ForEachGridItem@V_lambda_9c9225cc87848cb905095f2773908f7a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_9c9225cc87848cb905095f2773908f7a_@@@Z @ 0x1800A2DB8
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800A3B04 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Add@$$QEAVLayoutItem@GridLayoutFactory@@@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ$$QEAVLayoutItem@GridLayoutFactory@@PEA_K@Z @ 0x1800A4C9C (--$_Add@$$QEAVLayoutItem@GridLayoutFactory@@@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800A9184 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem<_lambda_9c9225cc87848cb905095f2773908f7a_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  __int64 (__fastcall *v7)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rdi
  int v8; // eax
  int v9; // esi
  int *v10; // rdi
  __int64 v11; // rax
  int v12; // esi
  __int64 (__fastcall *v13)(CSwitchItemElement *); // rbx
  double v14; // xmm1_8
  int v15; // eax
  int v16; // eax
  void *v17; // rdi
  __int64 v19; // rdx
  void *v20; // [rsp+20h] [rbp-10h] BYREF
  int MaxHeight; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v23; // [rsp+60h] [rbp+30h] BYREF
  void *v24; // [rsp+70h] [rbp+40h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    v6 = 0;
    if ( v23 )
    {
      while ( 1 )
      {
        v24 = 0LL;
        v7 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(**(_QWORD **)(a1 + 536) + 32LL);
        v8 = v7 == CEnumerableObjectCollection::GetAt
           ? CEnumerableObjectCollection::GetAt(
               *(CEnumerableObjectCollection **)(a1 + 536),
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               &v24)
           : v7(*(CEnumerableObjectCollection **)(a1 + 536), v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v24);
        v9 = v8;
        if ( v8 < 0 )
          break;
        v10 = (int *)v24;
        v11 = a2[1];
        v20 = v24;
        v12 = *(_DWORD *)(v11 + 4);
        if ( v24 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 8LL))(v24);
        v13 = *(__int64 (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v10 + 56LL);
        if ( v13 == CSwitchItemElement::GetMaxHeight )
        {
          v14 = (double)v10[16] / (double)v10[17] * *((double *)v10 + 6);
          if ( (double)v10[14] / (double)v10[15] <= v14 )
            v14 = (double)v10[14] / (double)v10[15];
          v15 = v10[8] + (int)((double)v10[14] / v14);
        }
        else
        {
          v15 = v13((CSwitchItemElement *)v10);
        }
        if ( v15 < v12 )
          MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight((GridLayoutFactory::LayoutItem *)&v20);
        else
          MaxHeight = v12;
        v16 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_Add<GridLayoutFactory::LayoutItem &&>(
                *a2,
                &v20);
        v20 = 0LL;
        v9 = v16;
        (*(void (__fastcall **)(int *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v9 < 0 )
        {
          v19 = 259LL;
          goto LABEL_25;
        }
        v17 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( ++v6 >= v23 )
          return 0LL;
      }
      v19 = 258LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      return (unsigned int)v9;
    }
    else
    {
      return 0LL;
    }
  }
}
