/*
 * XREFs of WPP_SF_lq @ 0x140065FF4
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14002E320 (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lq(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, 19LL, &v5);
}
