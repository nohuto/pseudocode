/*
 * XREFs of WPP_SF_ddd @ 0x1803129C4
 * Callers:
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x180311400 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, 29LL, &v5);
}
