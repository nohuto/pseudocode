/*
 * XREFs of _GetLocaleHandleById @ 0x180011CD8
 * Callers:
 *     _Wcsxfrm @ 0x180011938 (_Wcsxfrm.c)
 *     _Wcscoll @ 0x180011A68 (_Wcscoll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
