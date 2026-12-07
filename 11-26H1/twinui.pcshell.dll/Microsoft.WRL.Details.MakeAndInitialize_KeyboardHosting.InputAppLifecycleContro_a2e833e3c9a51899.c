/*
 * XREFs of ??$MakeAndInitialize@VInputAppLifecycleController@KeyboardHosting@@V12@PEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVInputAppLifecycleController@KeyboardHosting@@$$QEAPEAUIApplicationStateChangeOutOfProcNotificationService@@$$QEAPEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@4@AEAUITextUIVisibilityController@4@AEAVUwpViewEventObserver@4@AEAVTextUIViewRegistry@4@$$QEAV?$function@$$A6A_NXZ@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z
 * Callers:
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0InputAppLifecycleController@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAVCoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@23456@@Foundation@Windows@@V_lambda_3d673f836d44ef639fe032b9aedce249_@@$0?0PEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@67893@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManager@23456@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@23456@@234@@Foundation@Windows@@EAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@56783@@Z@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Reset_move@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAX$$QEAV12@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UICustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@InputAppLifecycleController@KeyboardHosting@@QEAAJPEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::InputAppLifecycleController,KeyboardHosting::InputAppLifecycleController,IApplicationStateChangeOutOfProcNotificationService *,IProcessLifetimeManagerControl *,KeyboardHosting::IInputAppNotificationSink &,KeyboardHosting::ITextUIVisibilityController &,KeyboardHosting::UwpViewEventObserver &,KeyboardHosting::TextUIViewRegistry &,std::function<bool (void)>,std::wstring,unsigned long &>(
        KeyboardHosting::InputAppLifecycleController **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int *a10)
{
  void *v14; // rax
  int v15; // ebx
  KeyboardHosting::InputAppLifecycleController *v16; // rsi
  int v17; // edi
  __int64 v18; // rbx
  volatile int *v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  _BYTE v23[32]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v24[56]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-30h]
  void *v26; // [rsp+E0h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = operator new(576LL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v14;
  if ( v14 )
  {
    v16 = KeyboardHosting::InputAppLifecycleController::InputAppLifecycleController((KeyboardHosting::InputAppLifecycleController *)v14);
    v26 = 0LL;
    v17 = *a10;
    v18 = std::wstring::wstring((__int64)v23, a9);
    v25 = 0LL;
    std::_Func_class<void,unsigned int,winrt::Windows::Foundation::Point const &>::_Reset_move((__int64)v24, a8);
    v15 = KeyboardHosting::InputAppLifecycleController::RuntimeClassInitialize(
            (__int64)v16,
            *a2,
            *a3,
            a4,
            a5,
            a6,
            a7,
            (__int64)v24,
            v18,
            v17);
    if ( v15 >= 0 )
    {
      if ( v16 )
      {
        v20 = *((_QWORD *)v16 + 8);
        while ( v20 >= 0 )
        {
          if ( (_DWORD)v20 != 0x7FFFFFFF )
          {
            v21 = v20;
            v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v16 + 8, v20 + 1, v20);
            if ( v21 != v20 )
            {
              continue;
            }
          }
          goto LABEL_13;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v20 + 16), v19);
LABEL_13:
        *a1 = v16;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>::Release((__int64)v16);
      }
      else
      {
        *a1 = 0LL;
      }
      v15 = 0;
    }
    else if ( v16 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>::Release((__int64)v16);
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>::*)(Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>,_lambda_3d673f836d44ef639fe032b9aedce249_,-1,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>::~MakeAllocator<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>::*)(Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>,_lambda_3d673f836d44ef639fe032b9aedce249_,-1,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>(&v26);
  return (unsigned int)v15;
}
