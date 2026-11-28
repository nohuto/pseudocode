/*
 * XREFs of ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x180550460
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180551F08 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredApp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  bool v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+38h] [rbp-10h]

  v9 = 0;
  v8 = a6 != 0;
  return CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, a4, 0LL, a5, v8, v9);
}
