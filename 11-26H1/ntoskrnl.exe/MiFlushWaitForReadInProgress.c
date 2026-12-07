/*
 * XREFs of MiFlushWaitForReadInProgress
 * Callers:
 *     MiFlushSubsection
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiInitializePageFaultPacket
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiFlushWaitForReadInProgress(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v6; // r9
  int v8[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int64 v9[22]; // [rsp+40h] [rbp-D8h] BYREF

  memset_0(v9, 0, 0xA8uLL);
  v8[0] = 1;
  MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, 0LL, v9);
  LOBYTE(v6) = a3;
  return MiWaitForCollidedFaultComplete(v9, a1, a2, v6, v8);
}
