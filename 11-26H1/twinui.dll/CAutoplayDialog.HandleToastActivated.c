/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z
 */

__int64 __fastcall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  unsigned int v1; // edi
  char *v3; // rdx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *((_DWORD *)this + 36) = 1;
  *((_DWORD *)this + 123) = 0;
  if ( *((_DWORD *)this + 124) )
  {
    CAutoplayDialog::OnOK(this);
  }
  else
  {
    v3 = (char *)*((_QWORD *)this + 42);
    if ( !v3 )
    {
      v3 = (char *)*((_QWORD *)this + 2);
    }
    v4 = CAutoplayUIManager::SetExclusive(this, v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v1 = v4;
      CAutoplayDialog::HandleCancel(this);
    }
    else
    {
      *((_DWORD *)this + 83) = 0;
      v7 = 2;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v7);
      CAutoPlayHandlerChooser::HandleToastActivated((HWND *)this);
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
      return v5;
    }
  }
  return v1;
}
