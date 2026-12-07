/*
 * XREFs of ?StopSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_d
 */

void __fastcall StopSQMSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  if ( qword_1400E1438 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x61u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL));
    }
    WinSqmEndSession(qword_1400E1440);
    qword_1400E1440 = 0LL;
  }
}
