/*
 * XREFs of ndisLoadNotifyRegister
 * Callers:
 *     ?ndisReadRegistry@@YAXXZ
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_SF_d
 */

NTSTATUS ndisLoadNotifyRegister()
{
  NTSTATUS result; // eax
  char v1[4]; // [rsp+28h] [rbp-60h]
  _QWORD v2[2]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v3[3]; // [rsp+40h] [rbp-48h] BYREF
  int v4; // [rsp+70h] [rbp-18h]
  wchar_t v5; // [rsp+74h] [rbp-14h]

  v4 = *(_DWORD *)L"re";
  v5 = aRegistryMachin_6[26];
  v3[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  v2[0] = 3538996LL;
  v2[1] = v3;
  v3[1] = *(_OWORD *)L"y\\Machine\\Software";
  v3[2] = *(_OWORD *)L"e\\Software";
  result = CmRegisterMachineHiveLoadedNotification(
             (__int64)ndisHiveLoadCallback,
             0LL,
             (__int64)v2,
             (__int64)&ndisHiveCallbackRegistrationHandle);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v1 = result;
      return WPP_RECORDER_SF_d(
               WPP_GLOBAL_Control->AutoLogContext,
               3u,
               0x16u,
               0xAu,
               (LPGUID)&WPP_29ab00a67b493ff1b49e0417f0bf1ac7_Traceguids,
               *(_DWORD *)v1);
    }
  }
  return result;
}
