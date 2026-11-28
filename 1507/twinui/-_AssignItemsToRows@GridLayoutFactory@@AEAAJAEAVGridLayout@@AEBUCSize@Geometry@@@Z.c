/*
 * XREFs of ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800A3288
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@Z @ 0x1800A2F6C (--$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800A4108 (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_AssignItemsToRows(
        GridLayoutFactory *this,
        struct GridLayout *a2,
        const struct Geometry::CSize *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+98h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 67) + 24LL))(*((_QWORD *)this + 67), &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 645LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v13 )
    return 0LL;
  v14 = 0;
  v6 = GridLayout::AddRow(a2, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 651LL;
    goto LABEL_10;
  }
  v11[0] = a3;
  v11[1] = &v14;
  v11[2] = this;
  v11[4] = &v10;
  v11[3] = a2;
  v6 = GridLayoutFactory::_ForEachGridItem<_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_>((__int64)this, (__int64)v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 682LL;
    goto LABEL_10;
  }
  return v7;
}
