/*
 * XREFs of ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x18045F4A8
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18046064C (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180464090 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Initialize@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18028E42C (-Initialize@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Initialize(
        CEntranceAnimationScheduler *this,
        const struct tagPOINT *a2)
{
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 4) = *a2;
  result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
             (__int64)this + 24,
             0,
             1);
  if ( (int)result >= 0 )
  {
    result = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::Initialize(
               (__int64)this + 48,
               0);
    if ( (int)result >= 0 )
      *(_BYTE *)this = 1;
  }
  return result;
}
