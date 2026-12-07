/*
 * XREFs of ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 *     CheckFullScreen
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DesktopRecalc::WindowHasPendingRecalc(DesktopRecalc *this, const struct tagWND *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct CRecalcProp *RecalcProperty; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  char v8; // al
  bool result; // al

  result = 1;
  if ( !(unsigned int)UserIsDisconnectConnection(this, a2) )
  {
    RecalcProperty = CRecalcProp::GetRecalcProperty(this, v3, v4, v5);
    if ( !RecalcProperty )
    {
      return 0;
    }
    IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
    if ( *((_DWORD *)RecalcProperty + 6) != 2 )
    {
      return 0;
    }
    v8 = IsEnabledDeviceUsageNoInline
       ? CRecalcProp::IsWindowEligibleForRecalc(this)
       : CRecalcProp::ShouldSkipRecalcForWindow(this, *((struct CRecalcState **)RecalcProperty + 4));
    if ( v8 && (*((_DWORD *)this + 95) & 0x10) == 0 )
    {
      return 0;
    }
  }
  return result;
}
