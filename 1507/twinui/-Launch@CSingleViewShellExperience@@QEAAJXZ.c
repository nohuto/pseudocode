/*
 * XREFs of ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DDA4
 * Callers:
 *     ?Launch@CActionCenterExperienceManager@@AEAAJXZ @ 0x180068274 (-Launch@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?Prelaunch@CStartExperienceManager@@UEAAJE@Z @ 0x18006A250 (-Prelaunch@CStartExperienceManager@@UEAAJE@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Prelaunch@CCortanaExperienceManager@@UEAAJE@Z @ 0x1800B5E40 (-Prelaunch@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18024F3C0 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Start@PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0AEBQEAUHWND__@@@Z @ 0x18004D6DC (--$Start@PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0AEBQEAU.c)
 *     ??$QueueTask@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@Z @ 0x18004D704 (--$QueueTask@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18004D838 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_ @ 0x18004DB10 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--__lambda_1df17321159e7c6b23e8ffac5d202fb6_.c)
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::_lambda_1df17321159e7c6b23e8ffac5d202fb6_ @ 0x18004DCF8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--_lambda_1df17321159e7c6b23e8ffac5d202fb6_.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@PEAUHSTRING__@@@Z @ 0x18004DD60 (--0CopyableHString@ExperienceManagerUtils@@QEAA@PEAUHSTRING__@@@Z.c)
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18004DD90 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSingleViewShellExperience::Launch(CSingleViewShellExperience *this)
{
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v2; // rdx
  ExperienceManagerUtils *v3; // rcx
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  Microsoft::WRL::Details::WeakReferenceImpl *v10; // [rsp+38h] [rbp-D0h] BYREF
  HWND v11; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v13; // [rsp+50h] [rbp-B8h] BYREF
  char *v14; // [rsp+58h] [rbp-B0h]
  _QWORD v15[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v16[80]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v17[44]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v15[1] = -2LL;
  if ( IsOS(0x1Du) )
    return 0LL;
  if ( (dword_18072F964 & 1) == 0 )
  {
    dword_18072F964 |= 1u;
    dword_18072F968 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  }
  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 4);
  if ( v3 )
    v11 = ExperienceManagerUtils::WindowFromViewWrapper(v3, v2);
  else
    v11 = 0LL;
  v15[0] = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  SingleViewExperienceTelemetry::Launch::Start<unsigned short const *,unsigned short const *,HWND__ * const &>(
    (__int64)v16,
    (int)&StringRawBuffer,
    (int)v15,
    (__int64)&v11);
  ExperienceManagerUtils::CopyableHString::CopyableHString(
    (ExperienceManagerUtils::CopyableHString *)&v13,
    *(HSTRING *)this);
  v4 = (int)v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x127,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    v10 = (Microsoft::WRL::Details::WeakReferenceImpl *)*((_QWORD *)this + 12);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    v5 = lambda_1df17321159e7c6b23e8ffac5d202fb6_::_lambda_1df17321159e7c6b23e8ffac5d202fb6_(
           v17,
           &v10,
           (__int64)this,
           (const struct ExperienceManagerUtils::CopyableHString *)&v13,
           (__int64)v16);
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_1df17321159e7c6b23e8ffac5d202fb6_>(v7, v6, v8, (__int64)v5);
    lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_((__int64)v17);
    if ( v4 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
  }
  ExperienceManagerUtils::CopyableHString::~CopyableHString(&v13);
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)v16);
  return (unsigned int)v4;
}
