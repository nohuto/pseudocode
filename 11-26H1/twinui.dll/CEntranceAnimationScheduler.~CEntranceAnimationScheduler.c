/*
 * XREFs of ??1CEntranceAnimationScheduler@@QEAA@XZ
 * Callers:
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 */

void __fastcall CEntranceAnimationScheduler::~CEntranceAnimationScheduler(CEntranceAnimationScheduler *this, void *a2)
{
  int v2; // eax
  DirectUI *v4; // rcx

  v2 = *((_DWORD *)this + 12);
  if ( (v2 & 0x10000000) != 0 )
  {
    v4 = (DirectUI *)*((_QWORD *)this + 7);
    if ( v4 )
    {
      DirectUI::HFree(v4, a2);
      v2 = *((_DWORD *)this + 12);
      *((_QWORD *)this + 7) = 0LL;
    }
    *((_DWORD *)this + 16) = 0;
  }
  *((_DWORD *)this + 12) = v2 & 0xE0000000;
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
    (int *)this + 6,
    a2);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((CEntranceAnimationScheduler *)((char *)this + 16));
}
