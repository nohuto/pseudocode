/*
 * XREFs of IsPseudoPwnd
 * Callers:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 *     LinkWindow
 *     NtUserfnOUTCBOXSTRING
 *     NtUserfnOUTLBOXSTRING
 *     xxxDefWindowProc
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPseudoPwnd(__int64 a1)
{
  return (unsigned __int64)(a1 - 2) > 0xFFFFFFFFFFFFFFFBuLL;
}
