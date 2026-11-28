/*
 * XREFs of DeleteSetupShutdownRequest @ 0x1400A681C
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x1400A65F0 (CheckForSetupRequiredShutdown.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     CloseRegKey @ 0x1400A66E0 (CloseRegKey.c)
 *     OpenSetupKey @ 0x1400A6BF4 (OpenSetupKey.c)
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
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        v1);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
