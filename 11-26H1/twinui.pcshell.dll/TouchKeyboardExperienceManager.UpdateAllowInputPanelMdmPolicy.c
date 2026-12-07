/*
 * XREFs of ?UpdateAllowInputPanelMdmPolicy@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnAllowInputPanelMdmPolicyUpdated@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 */

void __fastcall TouchKeyboardExperienceManager::UpdateAllowInputPanelMdmPolicy(KeyboardHosting::TabTipAdapter **this)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  v6 = 1;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"TextInput", (__int64)L"AllowInputPanel", (__int64)&v6) >= 0 )
  {
    v2 = v6;
  }
  LOBYTE(v3) = v2 != 0;
  v4 = KeyboardHosting::TabTipAdapter::OnAllowInputPanelMdmPolicyUpdated(this[72], v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2392LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
}
