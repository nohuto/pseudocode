/*
 * XREFs of ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804496EC
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CB018 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180444470 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@.c)
 *     ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180448FEC (-_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18044955C (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 */

__int64 __fastcall CProjectionManager::_MaximizeViewOnCurrentMonitor(
        CProjectionManager *this,
        struct IImmersiveApplication *a2)
{
  int IsFullScreen; // eax
  unsigned __int32 v5; // ebx
  int v7; // eax
  void **GITSitePtr; // rax
  volatile int *v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  CProjectionManager *v13; // rcx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  CCommonApplicationViewArrangePosition *v15; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+60h] [rbp+30h] BYREF
  void *v18; // [rsp+68h] [rbp+38h] BYREF

  IsFullScreen = CProjectionManager::_IsFullScreen(this, a2, &v17);
  v5 = IsFullScreen;
  if ( IsFullScreen < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4F4,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)IsFullScreen);
    return v5;
  }
  if ( !v17 )
  {
    v15 = 0LL;
    LODWORD(v18) = 3;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v15);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
           &v15,
           (int *)&v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4F8,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v15);
      return v5;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), &v18);
    v5 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v18, v9);
    if ( (v5 & 0x80000000) != 0 )
    {
      v10 = v5;
      v11 = 1275LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_12;
    }
    v12 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, CCommonApplicationViewArrangePosition *, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            v15,
            1LL);
    v5 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 1276LL;
      goto LABEL_11;
    }
    CProjectionManager::_EnterFullScreen(v13, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v15);
  }
  return 0LL;
}
