/*
 * XREFs of ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CLockScreenStatics::RequestAccessAsync(__int64 a1, unsigned __int16 **a2, __int64 a3)
{
  __int64 v4; // rcx
  int CallingProcessAppId; // ebx
  _EVENT_DATA_DESCRIPTOR pv; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddInvoked_Start, a3, 1u, &pv);
  }
  *a2 = 0LL;
  pv.Ptr = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RequestAccessAsync(v4, (unsigned __int16 **)pv.Ptr, (__int64 *)a2);
    CoTaskMemFree((LPVOID)pv.Ptr);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddInvoked_Stop,
      (unsigned int)CallingProcessAppId);
  }
  return (unsigned int)CallingProcessAppId;
}
