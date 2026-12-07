/*
 * XREFs of _PnpCtxSetNtPlugPlayRoutine
 * Callers:
 *     PiPnpRtlInit
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpCtxSetNtPlugPlayRoutine(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d

  if ( a2 >= 6 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v3 = 0;
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 8LL * a2 + 248), a3);
  }
  return v3;
}
