/*
 * XREFs of ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x180391014
 * Callers:
 *     ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180390D00 (-InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_@@@Z @ 0x1803907DC (--$QueueTask@V_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_::__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_ @ 0x1803909A4 (_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_--__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_.c)
 */

__int64 __fastcall CSnapAssistViewController::_OnItemInvoked(
        CSnapAssistViewController *this,
        struct IApplicationView *a2)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int128 v10; // xmm0
  __int64 v11; // rcx
  volatile int *v12; // rdx
  volatile int *v13; // rdx
  __int128 v15; // [rsp+20h] [rbp-20h] BYREF
  struct IApplicationView *v16; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPSTREAM *v19; // [rsp+60h] [rbp+20h] BYREF
  struct IApplicationView *v20; // [rsp+68h] [rbp+28h] BYREF

  *((_BYTE *)this + 104) = 1;
  v20 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
  v4 = *((_QWORD *)this + 9);
  v19 = 0LL;
  v5 = CMarshaledInterface::Marshal((__int64 *)&v19, (__int64)&GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d, v4, 2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 98LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 100LL;
    goto LABEL_7;
  }
  v10 = *(_OWORD *)((char *)this + 88);
  v16 = a2;
  v15 = v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v17, (const struct AgileGitPtr *)&v19);
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_>(v11, (__int64)&v15);
  lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_::__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_((__int64)&v15, v12);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 108LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v19, v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v6;
}
