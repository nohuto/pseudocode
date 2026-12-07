/*
 * XREFs of ??$MakeAndInitialize@VUwpViewEventObserver@KeyboardHosting@@V12@AEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVUwpViewEventObserver@KeyboardHosting@@AEAVTextUIViewRegistry@4@AEAUIUwpViewEventReactor@4@$$QEAPEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Z
 * Callers:
 *     ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0UwpViewEventObserver@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAVCoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@23456@@Foundation@Windows@@V_lambda_3d673f836d44ef639fe032b9aedce249_@@$0?0PEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@67893@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManager@23456@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@23456@@234@@Foundation@Windows@@EAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@56783@@Z@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@UwpViewEventObserver@KeyboardHosting@@QEAAJAEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::UwpViewEventObserver,KeyboardHosting::UwpViewEventObserver,KeyboardHosting::TextUIViewRegistry &,KeyboardHosting::IUwpViewEventReactor &,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *,unsigned long &>(
        __int64 *a1,
        struct KeyboardHosting::TextUIViewRegistry *a2,
        struct KeyboardHosting::IUwpViewEventReactor *a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher **a4,
        unsigned int *a5)
{
  void *v9; // rax
  int v10; // esi
  KeyboardHosting::UwpViewEventObserver *v11; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v12; // r9
  __int64 v13; // rbx
  volatile int *v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v11 = KeyboardHosting::UwpViewEventObserver::UwpViewEventObserver((KeyboardHosting::UwpViewEventObserver *)v9);
    v12 = *a4;
    v13 = (__int64)v11;
    v18 = 0LL;
    v10 = KeyboardHosting::UwpViewEventObserver::RuntimeClassInitialize(v11, a2, a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 56);
        while ( v15 >= 0 )
        {
          if ( (_DWORD)v15 != 0x7FFFFFFF )
          {
            v16 = v15;
            v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 56), v15 + 1, v15);
            if ( v16 != v15 )
            {
              continue;
            }
          }
          goto LABEL_13;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v15 + 16), v14);
LABEL_13:
        *a1 = v13;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release(v13);
      }
      else
      {
        *a1 = 0LL;
      }
      v10 = 0;
    }
    else if ( v13 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release(v13);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>::*)(Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>,_lambda_3d673f836d44ef639fe032b9aedce249_,-1,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>::~MakeAllocator<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>::*)(Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Text::Core::CoreKeyboardManager *,Windows::UI::Internal::Text::Core::CoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>,_lambda_3d673f836d44ef639fe032b9aedce249_,-1,Windows::UI::Internal::Text::Core::ICoreKeyboardManager *,Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *>>(&v18);
  return (unsigned int)v10;
}
