/*
 * XREFs of ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x18027D990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800FAE60 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027CF00 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 */

void __fastcall OOBEExperienceManager::v_OnViewDestroyed(wil::details **this, void *a2)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(this - 1);
  wil::details::SetEvent(this[45], a2);
  v3 = OOBEExperienceManager::_ToggleDebuggingMode(v2, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
}
