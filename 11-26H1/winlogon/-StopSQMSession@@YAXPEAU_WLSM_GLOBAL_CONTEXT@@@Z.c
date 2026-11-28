/*
 * XREFs of ?StopSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003F558
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

void __fastcall StopSQMSession(struct _WLSM_GLOBAL_CONTEXT *a1, __int64 a2, __int64 a3)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r9

  v3 = a1;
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
    WinSqmEndSession(qword_1400E1440, a2, a3, v3);
    qword_1400E1440 = 0LL;
  }
}
