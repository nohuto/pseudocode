/*
 * XREFs of DeleteSetupShutdownRequest
 * Callers:
 *     CheckForSetupRequiredShutdown
 * Callees:
 *     CloseRegKey
 *     OpenSetupKey
 *     WPP_SF_d
 */

__int64 DeleteSetupShutdownRequest()
{
  __int64 result; // rax
  LSTATUS v1; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  hKey = 0LL;
  result = OpenSetupKey(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    v1 = RegDeleteValueW(hKey, L"SetupShutdownRequired");
    if ( v1
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
