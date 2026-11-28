/*
 * XREFs of ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34
 * Callers:
 *     ?_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18010A544 (-_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 *     ?SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z @ 0x180369B04 (-SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z.c)
 *     ?_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z @ 0x18043485C (-_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1804895C0 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18049154C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowFlipView@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8790 (-_ShowFlipView@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerCrossfade(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        char a4,
        bool a5,
        bool a6,
        bool a7,
        unsigned int *a8)
{
  int result; // eax
  __int64 v13; // r9
  char v16; // [rsp+30h] [rbp-18h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    LOBYTE(v13) = a4;
    v16 = 0;
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, __int64, bool, bool, char, unsigned int *))(*(_QWORD *)*this + 176LL))(
             *this,
             a2,
             a3,
             v13,
             a5,
             a6,
             v16,
             a8);
  }
  return result;
}
