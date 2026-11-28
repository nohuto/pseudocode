/*
 * XREFs of ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006BD70
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C5A0 (-WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C600 (-WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140033560 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x14003FF0C (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14004B640 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 */

__int64 __fastcall PseudoLogging_Off(CGlobalStore **a1)
{
  int LogoffFlags; // eax
  int v2; // eax

  LogoffFlags = CGlobalStore::GetLogoffFlags(*a1);
  if ( (LogoffFlags & 0xB) != 0 && (LogoffFlags & 0x20000) == 0 )
  {
    v2 = LogoffFlagsToShutdownFlags(LogoffFlags);
    InternalInitiateShutdown(0, v2 | 0x23, 0x500FFu, 0LL, 0);
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
