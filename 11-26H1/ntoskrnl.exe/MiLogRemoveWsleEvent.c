/*
 * XREFs of MiLogRemoveWsleEvent
 * Callers:
 *     MiDecommitAddToList
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogRemoveWsleEvent(__int64 a1, int a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v2 = a1 & 0xFFFFFFFFFFFFF000uLL | 2;
  }
  else
  {
    v2 = a1 & 0xFFFFFFFFFFFFF000uLL;
  }
  v4 = v2;
  v5[0] = &v4;
  v5[1] = 8LL;
  return EtwTraceKernelEvent((unsigned int)v5, 1, 671088640, 643, 290462466);
}
