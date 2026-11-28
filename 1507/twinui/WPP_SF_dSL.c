/*
 * XREFs of WPP_SF_dSL @ 0x1801CA710
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8EF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18050B160 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18050BA24 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18050BB60 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dSL(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  __int64 v6; // rcx
  const wchar_t *v7; // rcx
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  if ( a5 && *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
  }
  if ( a5 )
  {
    v7 = L"<NULL>";
    if ( *a5 )
      v7 = a5;
  }
  else
  {
    v7 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v9, 4LL, v7);
}
