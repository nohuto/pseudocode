/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callers:
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?ResultFromLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  unsigned __int16 **v4; // r8
  void *v5; // rbx
  int ProcessAppId; // edi
  HANDLE v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = OpenProcess(0x1000u, 0, dwProcessId);
  v5 = v8;
  if ( v8 || (ProcessAppId = ResultFromLastError(), ProcessAppId >= 0) )
  {
    ProcessAppId = CallerIdentity::GetProcessAppId(v5, a2, v4);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&v8);
  return (unsigned int)ProcessAppId;
}
