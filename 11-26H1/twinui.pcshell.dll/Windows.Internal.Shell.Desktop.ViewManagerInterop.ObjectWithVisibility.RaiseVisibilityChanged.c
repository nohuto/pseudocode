/*
 * XREFs of ?RaiseVisibilityChanged@ObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@IEAAJE@Z
 * Callers:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 * Callees:
 *     ??$QueueTask@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_de7a847248f7e9ff51c83bca1460305a_@@@Z
 *     ??0_lambda_de7a847248f7e9ff51c83bca1460305a_@@QEAA@PEAVObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEBV?$ComPtr@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@AEBV?$ComPtr@VVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@89@@Z
 *     ??0VisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@QEAA@E@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility::RaiseVisibilityChanged(
        Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *this,
        char a2)
{
  Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *v4; // rax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *v17; // [rsp+60h] [rbp+18h] BYREF
  Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *v18; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  v4 = (Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *)operator new(
                                                                                              72LL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs::VisibilityChangedEventArgs(
               v4,
               a2),
        (v17 = v5) != 0LL) )
  {
    v18 = this;
    if ( this )
    {
      (*(void (__fastcall **)(Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *))(*(_QWORD *)this + 8LL))(this);
    }
    v6 = _lambda_de7a847248f7e9ff51c83bca1460305a_::_lambda_de7a847248f7e9ff51c83bca1460305a_(
           &v13,
           (__int64)this,
           (__int64 *)&v18,
           (__int64 *)&v17);
    v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_de7a847248f7e9ff51c83bca1460305a_>(
           v8,
           v7,
           *((_DWORD *)this + 10),
           v6);
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IVisibilityChangedEventArgs,Microsoft::WRL::FtmBase>::Release(v10);
    }
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\ShellObjectHelpers.h",
        (const char *)(unsigned int)v9);
    }
    (*(void (__fastcall **)(Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *))(*(_QWORD *)this + 16LL))(this);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IVisibilityChangedEventArgs,Microsoft::WRL::FtmBase>::Release((__int64)v5);
    return (unsigned int)v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\ShellObjectHelpers.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
