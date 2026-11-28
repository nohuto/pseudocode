/*
 * XREFs of ?MprCancelNotification@@YAXXZ @ 0x1400441EC
 * Callers:
 *     ?WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140081420 (-WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400814E0 (-WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400815A0 (-WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400815F0 (-WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400816B0 (-WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140030898 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030CEC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 */

void MprCancelNotification(void)
{
  struct _WINLOGON_JOB *v0; // rcx
  struct _WINLOGON_JOB *v1; // [rsp+30h] [rbp+8h] BYREF

  v0 = g_pJob;
  if ( g_pJob )
  {
    v1 = g_pJob;
    g_pJob = 0LL;
    TerminateJob(v0, 0x42Bu);
    DeletepJob(&v1, 0);
  }
}
