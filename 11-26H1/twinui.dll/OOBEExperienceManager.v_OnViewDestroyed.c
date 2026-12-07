/*
 * XREFs of ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      98LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
}
