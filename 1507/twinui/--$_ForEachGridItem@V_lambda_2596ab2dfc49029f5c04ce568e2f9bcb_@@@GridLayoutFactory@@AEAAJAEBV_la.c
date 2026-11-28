/*
 * XREFs of ??$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@Z @ 0x1800A2F6C
 * Callers:
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800A3288 (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator() @ 0x1800A3CA4 (_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_--operator().c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem<_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rsi
  int v8; // eax
  int v9; // eax
  void *v10; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  void *v16; // [rsp+50h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v6 = 0;
    if ( !v15 )
      return 0LL;
    while ( 1 )
    {
      v16 = 0LL;
      v7 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(**(_QWORD **)(a1 + 536) + 32LL);
      if ( v7 == CEnumerableObjectCollection::GetAt )
        v8 = CEnumerableObjectCollection::GetAt(
               *(CEnumerableObjectCollection **)(a1 + 536),
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               &v16);
      else
        v8 = v7(*(CEnumerableObjectCollection **)(a1 + 536), v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v16);
      v5 = v8;
      if ( v8 < 0 )
      {
        v12 = (unsigned int)v8;
        v13 = 258LL;
        goto LABEL_13;
      }
      v9 = lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator()(a2, v16);
      v5 = v9;
      if ( v9 < 0 )
        break;
      v10 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( ++v6 >= v15 )
        return 0LL;
    }
    v12 = (unsigned int)v9;
    v13 = 259LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  return v5;
}
