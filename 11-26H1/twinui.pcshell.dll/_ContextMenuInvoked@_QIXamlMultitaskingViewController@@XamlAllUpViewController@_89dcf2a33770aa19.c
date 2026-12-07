/*
 * XREFs of ?ContextMenuInvoked@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@5WindowsInternal@@@Z
 * Callers:
 *     ?ContextMenuInvoked@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@WBA@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@5WindowsInternal@@@Z
 * Callees:
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CloseSwitchItem@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?HandleMoveToCommand@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 *     ?HandlePinningCommand@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 *     ?HandleSnappingCommands@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?TaskViewContextMenuInvoked_@XamlSwitcherTelemetry@@QEBAXI_N@Z
 */

__int64 __fastcall _ContextMenuInvoked__QIXamlMultitaskingViewController__XamlAllUpViewController__UE_AAAXPE_AAUISwitchItem_Multitasking_ComposableShell_Internal_Windows__PE_AAUISwitchItemContextMenuMetadata_Switcher_Experiences_5WindowsInternal___Z(
        __int64 a1,
        struct IUnknown *a2,
        __int64 *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  TabletModeHelpers *v7; // rcx
  unsigned __int8 v8; // si
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  XamlSwitcherTelemetry *v17; // rcx

  v5 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(a3);
  v6 = 3;
  switch ( v5 )
  {
    case 0x5DDu:
    case 0x5DEu:
      goto LABEL_13;
    case 0x5E1u:
    case 0x5E2u:
      goto LABEL_12;
    case 0x5E3u:
      goto LABEL_13;
    case 0x5E4u:
      _CloseSwitchItem__QIXamlMultitaskingViewController__XamlAllUpViewController__UE_AAAXPE_AAUISwitchItem_Multitasking_ComposableShell_Internal_Windows___Z(
        a1,
        a2);
      goto LABEL_14;
    case 0x5E5u:
    case 0x5E6u:
LABEL_13:
      XamlAllUpViewController::HandleSnappingCommands(a1, (__int64)a2, v5);
      goto LABEL_14;
    case 0x5EBu:
LABEL_12:
      XamlAllUpViewController::HandlePinningCommand(a1, a2, v5);
      goto LABEL_14;
  }
  XamlAllUpViewController::HandleMoveToCommand(a1, a2, v5);
LABEL_14:
  v8 = !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && TabletModeHelpers::IsTabletMode(v7);
  v9 = v5 - 1501;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 3;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 != 1 )
                {
                  v6 = 9;
                }
              }
              else
              {
                v6 = 2;
              }
            }
            else
            {
              v6 = 1;
            }
          }
          else
          {
            v6 = 6;
          }
        }
        else
        {
          v6 = 8;
        }
      }
      else
      {
        v6 = 7;
      }
    }
    else
    {
      v6 = 5;
    }
  }
  else
  {
    v6 = 4;
  }
  if ( XamlSwitcherTelemetry::IsEnabled((__int64)v7) )
  {
    wil::details::static_lazy<XamlSwitcherTelemetry>::get(
      v16,
      (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
    XamlSwitcherTelemetry::TaskViewContextMenuInvoked_(v17, v6, v8);
  }
  return __abi_winrt_ptr_assign((_QWORD *)(a1 + 208), 0LL);
}
