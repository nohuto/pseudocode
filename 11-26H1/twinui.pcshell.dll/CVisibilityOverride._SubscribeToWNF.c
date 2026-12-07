/*
 * XREFs of ?_SubscribeToWNF@CVisibilityOverride@@AEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCVisibilityOverride@@UIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Details@WRL@Microsoft@@YAJPEAPEAUIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVisibilityOverride::_SubscribeToWNF(PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  NTSTATUS v2; // ebx
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_OCCLUSION_CHANGE_NOTIFICATION,
         CVisibilityOverride::s_DXModeWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 7,
           WNF_DX_OCCLUSION_CHANGE_NOTIFICATION,
           ChangeStamp,
           CVisibilityOverride::s_DXModeWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
    if ( v2 >= 0
      && RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_HOLO_SHELL_STATE,
           CVisibilityOverride::s_HoloShellWNFCallback,
           CallbackContext,
           0LL) >= 0 )
    {
      RtlSubscribeWnfStateChangeNotification(
        CallbackContext + 8,
        WNF_HOLO_SHELL_STATE,
        ChangeStamp,
        CVisibilityOverride::s_HoloShellWNFCallback,
        CallbackContext,
        0LL,
        0,
        1u);
    }
  }
  if ( v2 > 0 )
  {
    return (unsigned __int16)v2 | 0x80070000;
  }
  return (unsigned int)v2;
}
