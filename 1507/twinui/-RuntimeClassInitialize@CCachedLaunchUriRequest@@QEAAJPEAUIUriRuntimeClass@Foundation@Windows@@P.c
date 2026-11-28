/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801E6844
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801E147C (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$CAutoHandle@PEAX@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801E2B24 (--4-$CAutoHandle@PEAX@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??4?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherOptions@System@Windows@@@Z @ 0x1801E2B54 (--4-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherOptions@S.c)
 *     ?CloneUri@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU123@@Z @ 0x1801E3874 (-CloneUri@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU123@@Z.c)
 *     ?GetParentLifetime@CCachedLaunchUriRequest@@AEAAJPEAPEAUIUnknown@@@Z @ 0x1801E4D60 (-GetParentLifetime@CCachedLaunchUriRequest@@AEAAJPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::RuntimeClassInitialize(
        __int64 a1,
        volatile int *a2,
        HSTRING a3,
        char a4,
        void **a5,
        CLauncherOptions *a6)
{
  struct IUnknown *v8; // rsi
  CCachedLaunchUriRequest *v9; // rcx
  int ParentLifetime; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  volatile int *v13; // rdx
  volatile int *v14; // rdx
  struct IUnknown *v16; // [rsp+20h] [rbp-20h] BYREF
  CEdgeUiInput *v17[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING v19; // [rsp+70h] [rbp+30h] BYREF
  char v20; // [rsp+78h] [rbp+38h]

  v20 = a4;
  v19 = a3;
  v17[1] = (CEdgeUiInput *)-2LL;
  v8 = 0LL;
  v16 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, a2);
    ParentLifetime = CCachedLaunchUriRequest::GetParentLifetime(v9, &v16);
    v11 = ParentLifetime;
    if ( ParentLifetime < 0 )
    {
      v12 = 108LL;
      goto LABEL_9;
    }
    v8 = v16;
  }
  ParentLifetime = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 72), &v19);
  v11 = ParentLifetime;
  if ( ParentLifetime >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 112));
    ParentLifetime = CloneUri(
                       (struct Windows::Foundation::IUriRuntimeClass *)a2,
                       (struct Windows::Foundation::IUriRuntimeClass **)(a1 + 112));
    v11 = ParentLifetime;
    if ( ParentLifetime >= 0 )
    {
      *(_BYTE *)(a1 + 88) = v20;
      CAutoHandle<void *>::operator=((void **)(a1 + 96), a5);
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::operator=((CLauncherOptions **)(a1 + 104), a6);
      v16 = 0LL;
      v17[0] = *(CEdgeUiInput **)(a1 + 120);
      *(_QWORD *)(a1 + 120) = v8;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v17, v14);
      v11 = 0;
      goto LABEL_11;
    }
    v12 = 114LL;
  }
  else
  {
    v12 = 110LL;
  }
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)ParentLifetime);
LABEL_11:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, v13);
  return v11;
}
