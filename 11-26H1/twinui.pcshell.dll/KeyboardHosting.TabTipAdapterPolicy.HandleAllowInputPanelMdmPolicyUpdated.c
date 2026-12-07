/*
 * XREFs of ?HandleAllowInputPanelMdmPolicyUpdated@TabTipAdapterPolicy@KeyboardHosting@@UEAAJEPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleAllowInputPanelMdmPolicyUpdated@AEAEAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAEAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?IsViewShownInternal@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NI@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleAllowInputPanelMdmPolicyUpdated(
        KeyboardHosting::TabTipAdapterPolicy *this,
        char a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3)
{
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  *(_DWORD *)a3 = 0;
  *((_BYTE *)this + 669) = a2 != 0;
  if ( !*((_BYTE *)this + 669)
    && KeyboardHosting::TabTipAdapterPolicy::IsViewShownInternal((RTL_SRWLOCK *)this - 2, *((_DWORD *)this + 166)) )
  {
    *(_DWORD *)a3 = 2;
  }
  TouchKeyboardExperienceTelemetryLogger::HandleAllowInputPanelMdmPolicyUpdated<unsigned char &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    &v5,
    (char *)a3);
  return 0LL;
}
