/*
 * XREFs of PiDmCmObjectMatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PiDmCmObjectMatchCallback(__int64 a1, __int64 a2, _BYTE *a3)
{
  if ( *(_QWORD *)a2 )
  {
    *a3 = guard_dispatch_icall_no_overrides(
            *(__int64 *)&PiPnpRtlCtx,
            *(_QWORD *)(a1 + 16),
            *(unsigned int *)(a2 + 16),
            *(_QWORD *)(a2 + 8));
  }
  else
  {
    *a3 = 1;
  }
  return 0LL;
}
