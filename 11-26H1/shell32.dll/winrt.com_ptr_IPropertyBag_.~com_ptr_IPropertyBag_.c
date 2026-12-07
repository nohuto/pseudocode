/*
 * XREFs of ??1?$com_ptr@UIPropertyBag@@@winrt@@QEAA@XZ
 * Callers:
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$4
 *     _CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode_::_1_::dtor$0
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$6
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IPropertyBag>::~com_ptr<IPropertyBag>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<IPropertyBag>::unconditional_release_ref(a1);
  }
  return result;
}
