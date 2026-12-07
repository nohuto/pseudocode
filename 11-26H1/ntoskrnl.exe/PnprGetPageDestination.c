/*
 * XREFs of PnprGetPageDestination
 * Callers:
 *     PnprCopyReservedMapping
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnprGetPageDestination(unsigned __int64 a1, __int64 a2)
{
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rax
  unsigned __int64 v6; // rdx

  v3 = 0;
  v4 = *(_QWORD *)(PnprContext + 24);
  while ( v3 < *(_DWORD *)(v4 + 4) )
  {
    v5 = 16LL * v3;
    v6 = *(_QWORD *)(v4 + v5 + 16);
    if ( a1 >= v6 && a1 <= *(_QWORD *)(v4 + v5 + 24) + v6 - 1 )
    {
      return guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184), a1, a2);
    }
    ++v3;
  }
  return 3221226021LL;
}
