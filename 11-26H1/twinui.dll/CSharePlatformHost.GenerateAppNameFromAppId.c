/*
 * XREFs of ?GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CSharePlatformHost::GenerateAppNameFromAppId(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  int v5; // edi
  unsigned int AppNameFromAppId; // eax
  unsigned int v8; // ebx
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-38h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSourceAppName_Start,
      a3,
      1u,
      &v10);
  }
  AppNameFromAppId = GenerateAppNameFromAppId(a2, v5, a4);
  v8 = AppNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSourceAppName_Stop,
      AppNameFromAppId);
  }
  return v8;
}
