/*
 * XREFs of ExpTimeZoneCleanupSiloState
 * Callers:
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     KeCancelTimer
 *     KeFlushQueuedDpcs
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall ExpTimeZoneCleanupSiloState(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // di

  v1 = *((_QWORD *)PsGetServerSiloGlobals(a1) + 153);
  if ( v1 )
  {
    v2 = 0;
    if ( *(_QWORD *)(v1 + 560) )
    {
      v2 = KeCancelTimer((PKTIMER)(v1 + 512)) == 0;
    }
    if ( *(_QWORD *)(v1 + 720) && !KeCancelTimer((PKTIMER)(v1 + 672)) )
    {
      v2 = 1;
    }
    if ( *(_QWORD *)(v1 + 880) && !KeCancelTimer((PKTIMER)(v1 + 832)) || v2 )
    {
      KeFlushQueuedDpcs();
    }
  }
  return 0LL;
}
