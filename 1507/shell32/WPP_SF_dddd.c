/*
 * XREFs of WPP_SF_dddd @ 0x1802C01A4
 * Callers:
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180147D60 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids, 16LL, &v5);
}
