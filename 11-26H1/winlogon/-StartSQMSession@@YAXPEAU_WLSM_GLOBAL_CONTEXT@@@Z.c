/*
 * XREFs of ?StartSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140052434
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

void __fastcall StartSQMSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // r9d

  v1 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
  dword_1400DF9A0 = v1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v1);
  }
  qword_1400E1438 = (__int64)&dword_1400DF9A0;
  qword_1400E1440 = WinSqmStartSession(&dword_1400DF9A0, 984068LL, 0LL);
}
