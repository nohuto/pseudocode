/*
 * XREFs of VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_ResumeCoro$1
 * Callers:
 *     ?HandleKeyboardHookInputAsync@VirtualDesktopSwitcherHook@@CA?AUfire_and_forget@winrt@@G@Z
 * Callees:
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??$try_query@UIVirtualDesktopSwitcherViewHostInternal@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherViewHostInternal@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // rsi
  _QWORD *v5; // rbx
  __int64 *v6; // r15
  __int64 **v7; // r14
  int v8; // r12d
  int v9; // edx
  __int64 v10; // rax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 *v14; // [rsp+B8h] [rbp+20h]

  v4 = a1;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_26;
    case 2:
      if ( !VirtualDesktopSwitcherHook::s_vdsHookData )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1224LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
          a4);
      }
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        a1 + 2,
        (__int64 *)VirtualDesktopSwitcherHook::s_vdsHookData);
      v4[3] = *(_QWORD *)(VirtualDesktopSwitcherHook::s_vdsHookData + 8);
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v4 + 3);
      v4[4] = (__int64)(v4 + 3);
      *((_DWORD *)v4 + 10) = 0;
      *((_BYTE *)v4 + 44) = 0;
      *((_WORD *)v4 + 4) = 4;
      if ( `winrt::resume_foreground'::`2'::awaitable::await_suspend((__int64)(v4 + 4), (__int64)v4) )
      {
        return;
      }
      goto LABEL_7;
    case 4:
LABEL_7:
      if ( !*((_BYTE *)v4 + 44) )
      {
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v4 + 3));
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4 + 2);
        goto LABEL_26;
      }
      v5 = v4 + 6;
      v6 = v4 + 2;
      v14 = v4 + 2;
      wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(
        (struct IWeakReference **)v4 + 2,
        (void **)v4 + 6);
      try
      {
        if ( !*v5 )
        {
          goto LABEL_24;
        }
        v7 = (__int64 **)(v4 + 7);
        wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherViewHostInternal>(
          (struct IWeakReference **)v4 + 2,
          (void **)v4 + 7);
        v8 = 40;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
        {
          v8 = (*(__int64 (__fastcall **)(__int64 *))(**v7 + 56))(*v7);
        }
        v9 = *((unsigned __int16 *)v4 + 33);
        if ( v9 != 27 )
        {
          v10 = **v7;
          if ( v9 == v8 )
          {
            if ( (!(*(unsigned __int8 (**)(void))(v10 + 40))()
               || (*(unsigned __int8 (__fastcall **)(__int64 *))(**v7 + 48))(*v7))
              && ((*(unsigned __int8 (__fastcall **)(__int64 *))(**v7 + 48))(*v7)
               || !(*(unsigned __int8 (__fastcall **)(__int64 *))(**v7 + 32))(*v7)) )
            {
              goto LABEL_23;
            }
          }
          else if ( !(*(unsigned __int8 (**)(void))(v10 + 32))()
                 || (*(unsigned __int8 (__fastcall **)(__int64 *))(**v7 + 48))(*v7) )
          {
            goto LABEL_23;
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 56LL))(*v5, 0LL);
LABEL_23:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4 + 7);
LABEL_24:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4 + 6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4FE,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
          v11);
        v4 = a1;
        v6 = v14;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v4 + 3));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v6);
LABEL_26:
      if ( *((_WORD *)v4 + 5) )
      {
        operator delete(v4, (const struct std::nothrow_t *)0x50);
      }
      return;
    case 5:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 3));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4 + 2);
      goto LABEL_26;
    default:
      __debugbreak();
      return;
  }
}
