/*
 * XREFs of WPP_SF_qdd @ 0x180312A28
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180311700 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qdd(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, 25LL, (__int64 *)va);
}
