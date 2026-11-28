/*
 * XREFs of ?PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1800668B8
 * Callers:
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180066804 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_188b8a2d78bad1d3fe3afacc6d5ecad0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_188b8a2d78bad1d3fe3afacc6d5ecad0_@@@Z @ 0x180061A7C (--$QueueTask@V_lambda_188b8a2d78bad1d3fe3afacc6d5ecad0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent(
        IUnknown **this,
        LPSTREAM *a2,
        LPSTREAM *a3)
{
  HRESULT v6; // eax
  int v7; // ebx
  int v8; // eax
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  LPSTREAM *v14[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+60h] [rbp+20h] BYREF
  LPSTREAM *v17; // [rsp+78h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  v6 = IUnknown_QueryService(
         this[1],
         &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
         &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x281,
      (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v6,
      -2);
    goto LABEL_6;
  }
  v17 = 0LL;
  v8 = CMarshaledInterface::Marshal(
         (__int64 *)&v17,
         (__int64)&GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
         (__int64)ppvOut,
         2);
  v7 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v13 = 643LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)v12,
      -2);
    goto LABEL_5;
  }
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v14, (const struct AgileGitPtr *)&v17);
  v14[1] = a2;
  v14[2] = a3;
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_188b8a2d78bad1d3fe3afacc6d5ecad0_>();
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v14, v9);
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 652LL;
    goto LABEL_10;
  }
  v7 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v17, v10);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return (unsigned int)v7;
}
