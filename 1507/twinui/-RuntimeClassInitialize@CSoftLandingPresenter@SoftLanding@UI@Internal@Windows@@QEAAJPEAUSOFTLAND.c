/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x1804B1350
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1804A7908 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 *     ?Set@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJPEBUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1804B1428 (-Set@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJPEBUSOFTLANDING_NOTIFICATION.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *a3,
        int a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 result; // rax
  HSTRING v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 6, (HSTRING *)a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 326LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 7, (HSTRING *)a2 + 15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 327LL;
    goto LABEL_3;
  }
  v12 = (HSTRING)*((_QWORD *)a2 + 15);
  if ( !v12
    || !WindowsGetStringLen(v12)
    || (result = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::Set(
                   (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
                   (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *)((char *)a2 + 8)),
        (int)result >= 0) )
  {
    result = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::Set(
               (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 64),
               (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *)((char *)a2 + 64));
    if ( (int)result >= 0 )
    {
      Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=((__int64 *)this + 23, (__int64)a3);
      result = 0LL;
      *((_DWORD *)this + 44) = a4;
    }
  }
  return result;
}
