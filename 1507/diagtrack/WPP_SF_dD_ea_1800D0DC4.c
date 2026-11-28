/*
 * XREFs of WPP_SF_dD @ 0x1800D0DC4
 * Callers:
 *     ?GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z @ 0x1800D106C (-GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids, 13LL, &v5);
}
