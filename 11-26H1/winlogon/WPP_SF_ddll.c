/*
 * XREFs of WPP_SF_ddll @ 0x14008AE0C
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddll(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, 16LL, &v5);
}
