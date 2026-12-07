/*
 * XREFs of WPP_SF_SD
 * Callers:
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?FoundDebugger@@YAHPEAGH@Z
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 *     ?RecordLastLogoffEndTime@@YAXXZ
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&a4[2 * v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v5, (__int64)va, 4LL, 0LL);
}
