/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1805486F8
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18047C910 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18050BCE0 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 * Callees:
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180072D64 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD dwProcessId, unsigned int **a2, unsigned __int16 **a3)
{
  HANDLE v4; // rax
  unsigned __int16 **v5; // r8
  signed int LastError; // eax
  int ProcessAppId; // edi
  HANDLE ProcessHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  CAutoHandle<void *>::CAutoHandle<void *>(&ProcessHandle, (__int64)v4);
  if ( ProcessHandle )
    goto LABEL_5;
  LastError = GetLastError();
  ProcessAppId = LastError;
  if ( LastError > 0 )
    ProcessAppId = (unsigned __int16)LastError | 0x80070000;
  if ( ProcessAppId >= 0 )
LABEL_5:
    ProcessAppId = CallerIdentity::GetProcessAppId(ProcessHandle, a2, v5);
  CAutoHandle<void *>::~CAutoHandle<void *>(&ProcessHandle);
  return (unsigned int)ProcessAppId;
}
