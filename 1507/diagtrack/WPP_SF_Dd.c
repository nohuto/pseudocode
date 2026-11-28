/*
 * XREFs of WPP_SF_Dd @ 0x1800C578C
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x1800C7F28 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Dd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, 83LL, &v5);
}
