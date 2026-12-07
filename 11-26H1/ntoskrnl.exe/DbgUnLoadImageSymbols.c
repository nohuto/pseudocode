/*
 * XREFs of DbgUnLoadImageSymbols
 * Callers:
 *     KiBugcheckUnloadDebugSymbols
 *     PopSaveHiberContext
 *     PopShutdownSystem
 * Callees:
 *     DebugService2
 */

__int64 __fastcall DbgUnLoadImageSymbols(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = a2;
  v4[1] = a3;
  v4[2] = 0LL;
  return DebugService2(a1, (__int64)v4, 4LL);
}
