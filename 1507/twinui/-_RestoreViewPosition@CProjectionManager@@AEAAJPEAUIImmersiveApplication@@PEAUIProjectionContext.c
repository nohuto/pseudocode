/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x180449948
 * Callers:
 *     _lambda_28448cfd9137e957a64673039af969d6_::operator() @ 0x180444CDC (_lambda_28448cfd9137e957a64673039af969d6_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F20 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1804445BC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1804445BC.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804490F4 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext *a3)
{
  int v6; // eax
  CProjectionManager *v7; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rdx
  void **GITSitePtr; // rax
  volatile int *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  CCommonApplicationViewPosition *v16; // [rsp+28h] [rbp-38h] BYREF
  CCommonApplicationViewPosition *v17; // [rsp+30h] [rbp-30h] BYREF
  void *v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v16);
  v6 = (*(__int64 (__fastcall **)(struct IProjectionContext *, CCommonApplicationViewPosition **))(*(_QWORD *)a3 + 112LL))(
         a3,
         &v16);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v16 )
    {
      v6 = CProjectionManager::_ExitFullScreen(v7, a2);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 1298LL;
        goto LABEL_6;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), &v18);
      v8 = IUnknown_QueryService(
             (IUnknown *)*GITSitePtr,
             &IID_IImmersiveApplicationManager,
             &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
             &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v18, v11);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x515,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v8);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_19;
      }
      (*(void (__fastcall **)(CCommonApplicationViewPosition *, __int128 *))(*(_QWORD *)v16 + 24LL))(v16, &v19);
      v17 = 0LL;
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &v17,
              &v19);
      v8 = v12;
      if ( v12 < 0 )
      {
        v13 = 1306LL;
LABEL_15:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v17);
        goto LABEL_16;
      }
      v12 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, CCommonApplicationViewPosition *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v17,
              0LL);
      v8 = v12;
      if ( v12 < 0 )
      {
        v13 = 1307LL;
        goto LABEL_15;
      }
      v12 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, CCommonApplicationViewPosition *, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v16,
              1LL);
      v8 = v12;
      if ( v12 < 0 )
      {
        v13 = 1312LL;
        goto LABEL_15;
      }
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 31) + 24LL))(
        *((_QWORD *)this + 31),
        a2);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    v8 = 0;
    goto LABEL_19;
  }
  v9 = 1295LL;
LABEL_6:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_19:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v16);
  return (unsigned int)v8;
}
