/*
 * XREFs of ?GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsPopupVisible
 */

__int64 __fastcall CSettingsFlowController::GetVisualState(
        CSettingsFlowController *this,
        int a2,
        enum SETTINGS_FLOW_VISUAL_STATE *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  IUnknown *v7; // rcx
  DirectUI::Element *v9; // rcx
  BOOL v10; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 2;
  if ( a2 == 1 )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 5);
    if ( !v5 || !DirectUI::Element::GetEnabled(v5) )
    {
      return 0LL;
    }
    v6 = *((_QWORD *)this + 5);
  }
  else
  {
    v9 = (DirectUI::Element *)*((_QWORD *)this + 3);
    if ( !v9 || !DirectUI::Element::GetEnabled(v9) )
    {
      return 0LL;
    }
    v6 = *((_QWORD *)this + 3);
  }
  v7 = *(IUnknown **)(v6 + 224);
  v10 = 0;
  IsPopupVisible(v7, &v10);
  if ( v10 )
  {
    *(_DWORD *)a3 = 1;
  }
  return 0LL;
}
