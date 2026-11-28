/*
 * XREFs of ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x180165DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800BC220 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x180165400 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180166A40 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastDismissed(CAutoplayDialog *this, unsigned __int8 a2)
{
  bool v2; // zf
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 83) == 0;
  *((_DWORD *)this + 35) = a2;
  *((_DWORD *)this + 123) = 0;
  if ( v2 || *((_DWORD *)this + 124) )
    CAutoplayDialog::HandleCancel(this, 0);
  else
    CAutoplayDialog::OnOK(this, 0);
  v6 = 0;
  AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v6);
  return CAutoPlayHandlerChooser::HandleToastDismissed(this, a2);
}
