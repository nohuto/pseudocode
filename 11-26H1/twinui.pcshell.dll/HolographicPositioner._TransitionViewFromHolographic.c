/*
 * XREFs of ?_TransitionViewFromHolographic@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIViewHostItem@Holographic@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_HandleControlLostForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_FindViewHostItem@HolographicPositioner@@AEAA?AV?$ComPtr@UIViewHostItem@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIApplicationView@@@Z
 *     ?_SendViewTransitionNotification@HolographicPositioner@@AEAAJPEAUIApplicationView@@W4ViewTransitionDirection@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _LogEventWithViewHostItemData__
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall HolographicPositioner::_TransitionViewFromHolographic(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct Windows::Internal::Shell::Holographic::IViewHostItem *a3)
{
  struct Windows::Internal::Shell::Holographic::IViewHostItem *v3; // rbx
  char *ViewHostItem; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // r14d
  __int64 v11; // rdx
  unsigned int v12; // edi
  int v13; // eax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  struct Windows::Internal::Shell::Holographic::IViewHostItem *v17; // [rsp+98h] [rbp+38h] BYREF

  v3 = a3;
  v17 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  if ( v3 )
  {
    goto LABEL_24;
  }
  ViewHostItem = (char *)HolographicPositioner::_FindViewHostItem((__int64)this, &v16, (__int64)a2);
  Microsoft::WRL::ComPtr<IClassicWindow>::operator=((__int64 *)&v17, ViewHostItem);
  v7 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v3 = v17;
  if ( v17 )
  {
LABEL_24:
    if ( *((_QWORD *)this + 30) )
    {
      LogEventWithViewHostItemData__(
        (__int64)v3,
        (void (__fastcall *)(PCWSTR *, int *))HolographicPositionerTelemetry::TransitionViewFromHolographic<unsigned short const *,unsigned int &>);
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Holographic::IViewHostItem *))(**((_QWORD **)this + 30) + 56LL))(
             *((_QWORD *)this + 30),
             v3);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1937LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v8);
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Holographic::IViewHostItem *))(*(_QWORD *)v3 + 16LL))(v3);
        return v9;
      }
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v16);
      v11 = v16;
      if ( !v16 )
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1945LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)0x8007000ELL);
        Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v16);
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Holographic::IViewHostItem *))(*(_QWORD *)v3 + 16LL))(v3);
        return v12;
      }
      *(_OWORD *)(v16 + 124) = 0LL;
      *(_OWORD *)(v11 + 140) = 0uLL;
      *(_QWORD *)(v11 + 156) = 3LL;
      *(_DWORD *)(v11 + 164) = 0;
      *(_BYTE *)(v11 + 120) = 1;
      v13 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 320LL))(a2);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1947LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v16);
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Holographic::IViewHostItem *))(*(_QWORD *)v3 + 16LL))(v3);
        return v9;
      }
      Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v16);
    }
    v14 = HolographicPositioner::_SendViewTransitionNotification((__int64)this, (__int64)a2, 1);
    v12 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1950LL,
        (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
        (const char *)(unsigned int)v14);
      if ( v3 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Holographic::IViewHostItem *))(*(_QWORD *)v3 + 16LL))(v3);
      }
      return v12;
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Holographic::IViewHostItem *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return 0LL;
}
