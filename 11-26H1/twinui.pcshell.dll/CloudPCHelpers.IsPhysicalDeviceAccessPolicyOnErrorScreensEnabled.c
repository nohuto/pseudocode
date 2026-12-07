/*
 * XREFs of ?IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled@CloudPCHelpers@@YA_NXZ
 * Callers:
 *     ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 */

bool __fastcall CloudPCHelpers::IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled(CloudPCHelpers *this)
{
  unsigned __int32 ValueW; // eax
  int v2; // eax
  int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
             L"EnablePhysicalDeviceAccessOnErrorScreens",
             0x10u,
             0LL,
             &v4,
             &v5);
  if ( ValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      98LL,
      (__int64)"OnecoreUAP\\Internal\\Shell\\Inc\\private\\cloudpccommon.h",
      (const char *)ValueW);
    LOBYTE(v2) = 0;
  }
  else
  {
    return v4 == 1;
  }
  return v2;
}
