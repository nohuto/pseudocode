/*
 * XREFs of WPP_SF_DDDDDD @ 0x18040FBE8
 * Callers:
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18040EA38 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+90h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_a57055ebb8fc77272748e161722c002a_Traceguids, 13LL, &v5);
}
