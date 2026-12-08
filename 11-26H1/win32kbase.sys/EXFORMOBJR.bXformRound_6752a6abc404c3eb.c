/*
 * XREFs of ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 * Callers:
 *     ?addpoints@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bMoveTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NPEBU_POINTL@@PEAU_POINTFIX@@_K@Z
 *     ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 *     ?growlastrec@PATH_CORE@@AEAAXPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 * Callees:
 *     bCvtPts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     umptr_inpage_warning
 *     umptr_r__POINTL_::enumerate__POINTFIX__EXFORMOBJR::bXformRound_::_8_::_lambda_1___
 */

char __fastcall EXFORMOBJR::bXformRound(__int64 a1, _QWORD *a2, struct _POINTFIX *a3, unsigned __int64 a4)
{
  int v9; // r14d
  struct _POINTFIX *v10; // rcx

  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 32LL) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 0x43) == 0x43 )
  {
    return umptr_r__POINTL_::enumerate__POINTFIX__EXFORMOBJR::bXformRound_::_8_::_lambda_1___(
             (__int64)a2,
             (__int64)a3,
             a4);
  }
  v9 = bCvtPts(*(_QWORD *)a1, (int *)(*a2 + 8LL * a2[2]), a3, a4);
  if ( !v9 )
  {
    EngSetLastError(0x216u);
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v10 = &a3[a4];
    while ( a3 < v10 )
    {
      a3->x = (a3->x + 8) & 0xFFFFFFF0;
      a3->y = (a3->y + 8) & 0xFFFFFFF0;
      ++a3;
    }
  }
  return v9 != 0;
}
