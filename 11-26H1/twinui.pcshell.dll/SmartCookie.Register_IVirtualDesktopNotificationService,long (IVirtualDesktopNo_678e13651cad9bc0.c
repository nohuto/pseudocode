/*
 * XREFs of ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?subscribe_to_services@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??4?$function@$$A6AJI_K_J@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ??_9IVirtualDesktopNotification@@$BBI@AA
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64); // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\SmartCookie.h",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v8 =  IVirtualDesktopNotification::`vcall'{24,{flat}}(
           a2,
           (a5 + 8) & ((unsigned __int128)-(__int128)a5 >> 64),
           a1 + 120,
           a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v11 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
      v12 =  IImmersiveWindowMessageService::`vcall'{32,{flat}};
      wistd::function<long (unsigned int,unsigned __int64,__int64)>::operator=(a1);
      *(_QWORD *)(a1 + 8) = &wistd::__function::__func<_lambda_7ec1cd49ee72ba5933b7d686c2907b0a_,long (unsigned long)>::`vftable';
      Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::ComPtr<CFrameApplicationPresentation>(
        (_QWORD *)(a1 + 16),
        &v11);
      *(_QWORD *)(v10 + 16) = v12;
      *(_QWORD *)(a1 + 112) = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        42LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\SmartCookie.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
}
