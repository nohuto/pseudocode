/*
 * XREFs of ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 */

__int64 __fastcall NlsConvOrNonConvProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 15292) && !(unsigned int)NlsTestKeyStateToggle(0x15u, v3, v4) )
  {
    NlsKbdSendIMEProc(0LL, 0LL, v5);
  }
  return 1LL;
}
