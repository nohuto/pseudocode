/*
 * XREFs of ?FireEvents@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAV2@PEAUIUwpWindowWrapperInternal@@@Z
 * Callers:
 *     ?OnShellHookMessage@UwpWindowEventDispatcher@@UEAAJ_K_J@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 *     ?UwpWindowAdded@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0BC@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0M@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0M@$$CBG@Z
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEBQEBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEBQEBG@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseViewEventWithPropertySet@UwpWindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@PEAUIPropertySet@Collections@Foundation@6@VAgileGitPtr@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForSelectTargetView@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall UwpWindowEventDispatcher::WindowIdChangedEventHelper::FireEvents(
        UwpWindowEventDispatcher::WindowIdChangedEventHelper *this,
        struct UwpWindowEventDispatcher *a2,
        __int64 (__fastcall ***a3)(struct IUwpWindowWrapperInternal *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))
{
  __int64 (__fastcall **v5)(struct IUwpWindowWrapperInternal *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rax
  int v6; // eax
  __int64 v7; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdi
  __int64 v9; // rdi
  bool v10; // zf
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // [rsp+20h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  int v21[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v24; // [rsp+70h] [rbp+20h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+88h] [rbp+38h] BYREF

  *(_BYTE *)this = 0;
  if ( *((_QWORD *)this + 1) )
  {
    v5 = *a3;
    v25 = 0LL;
    v6 = (*v5)((struct IUwpWindowWrapperInternal *)a3, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v25);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        322LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v19);
    }
    if ( *((_BYTE *)this + 28) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 1) + 24LL);
      v20 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v7 = v20;
      }
      v22 = &v20;
      v8 = v25;
      *(_QWORD *)v21 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      UwpWindowEventDispatcher::RaiseViewEventWithPropertySet((__int64)a2, v8, 6, 0LL, (void **)v21);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v20);
      *((_BYTE *)this + 28) = 0;
    }
    v24 = 0LL;
    v9 = *((_QWORD *)this + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v10 = *(_QWORD *)(v9 + 24) == 0LL;
    v24 = 0LL;
    if ( v10 )
    {
      v12 = -2147024809;
    }
    else
    {
      v11 = *(_QWORD *)(v9 + 24);
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                v11,
                &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
                &v24);
      }
      else
      {
        v12 = 0;
      }
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        331LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v12,
        v19);
    }
    if ( *((_BYTE *)this + 36) )
    {
      wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[12]>((__int64 *)v21);
      v16 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v24 + 24LL))(
              v24,
              v25,
              *(_QWORD *)v21);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          336LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v16,
          v19);
      }
      *((_BYTE *)this + 36) = 0;
      Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)v21);
    }
    if ( *((_BYTE *)this + 44) )
    {
      wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const (&)[18]>(&v20);
      v14 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v24 + 24LL))(
              v24,
              v25,
              v20);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          343LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v14,
          v19);
      }
      *((_BYTE *)this + 44) = 0;
      v15 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView>::Release(v15);
      }
    }
    if ( *((_BYTE *)this + 52) )
    {
      wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
        (__int64 *)v21,
        (const unsigned __int16 **)off_1807A3B08);
      v17 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v24 + 24LL))(
              v24,
              v25,
              *(_QWORD *)v21);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          350LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v17,
          v19);
      }
      *((_BYTE *)this + 52) = 0;
      Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)v21);
    }
    if ( *((_BYTE *)this + 60) )
    {
      wil::MakeAndInitializeOrThrow<ViewEventArgsForPropertyChanged,unsigned short const * const &>(
        (__int64 *)v21,
        (const unsigned __int16 **)off_1807A3B10);
      v18 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v24 + 24LL))(
              v24,
              v25,
              *(_QWORD *)v21);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          357LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v18,
          v19);
      }
      *((_BYTE *)this + 60) = 0;
      Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)v21);
    }
    v13 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
}
