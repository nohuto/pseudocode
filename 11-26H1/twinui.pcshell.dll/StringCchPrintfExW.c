/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 * Callers:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SAXJK@Z
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z
 * Callees:
 *     StringExHandleFillBehindNullW
 *     StringExHandleOtherFlagsW
 *     StringExValidateDestW
 *     StringExValidateSrcW
 *     StringVPrintfWorkerW_0
 */

__int64 StringCchPrintfExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        const unsigned __int16 *ppszSrc,
        ...)
{
  HRESULT v9; // ebx
  size_t v10; // r8
  DWORD v11; // r9d
  wchar_t *v12; // r12
  unsigned __int64 v13; // r14
  size_t v14; // rdx
  size_t v15; // r8
  size_t v16; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-20h] BYREF
  size_t pcchNewDestLength[3]; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+D0h] [rbp+78h] BYREF

  va_start(va, ppszSrc);
  v9 = StringExValidateDestW(pszDest, cchDest, (const size_t)a3, dwFlags);
  if ( v9 < 0 )
  {
    if ( cchDest )
    {
      *pszDest = 0;
    }
    return (unsigned int)v9;
  }
  ppszDestEnd = pszDest;
  v12 = pszDest;
  pcchNewDestLength[0] = cchDest;
  v13 = cchDest;
  v9 = StringExValidateSrcW(&ppszSrc, 0LL, v10, v11);
  if ( v9 < 0 )
  {
    goto LABEL_14;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -2147024809;
LABEL_14:
    if ( cchDest )
    {
      *pszDest = v14;
    }
    goto LABEL_16;
  }
  if ( cchDest )
  {
    pcchNewDestLength[0] = v14;
    v9 = StringVPrintfWorkerW_0(pszDest, cchDest, pcchNewDestLength, ppszSrc, va);
    v16 = pcchNewDestLength[0];
    v13 = cchDest - pcchNewDestLength[0];
    pcchNewDestLength[0] = cchDest - pcchNewDestLength[0];
    v12 = &pszDest[v16];
    ppszDestEnd = v12;
    if ( v9 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v13 > 1 )
      {
        StringExHandleFillBehindNullW(&pszDest[v16], 2 * v13, dwFlags);
      }
LABEL_7:
      if ( v9 >= 0 )
      {
LABEL_8:
        if ( a3 )
        {
          *a3 = v12;
        }
        if ( a4 )
        {
          *a4 = v13;
        }
        return (unsigned int)v9;
      }
    }
  }
  else
  {
    if ( *ppszSrc == (_WORD)v14 )
    {
      goto LABEL_7;
    }
    if ( pszDest )
    {
      v9 = -2147024774;
      goto LABEL_7;
    }
    v9 = -2147024809;
  }
LABEL_16:
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * cchDest, v15, &ppszDestEnd, pcchNewDestLength, dwFlags);
    v12 = ppszDestEnd;
    v13 = pcchNewDestLength[0];
  }
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
  {
    goto LABEL_8;
  }
  return (unsigned int)v9;
}
