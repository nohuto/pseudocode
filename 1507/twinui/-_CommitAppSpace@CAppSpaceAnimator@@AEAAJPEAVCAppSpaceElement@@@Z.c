/*
 * XREFs of ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18
 * Callers:
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ @ 0x180354354 (-_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ @ 0x1803544D8 (-_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnStopAnimating@CAppSpaceElement@@QEAAJXZ @ 0x18034F23C (-OnStopAnimating@CAppSpaceElement@@QEAAJXZ.c)
 *     ?_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z @ 0x180353E9C (-_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z.c)
 *     ?_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z @ 0x180353F88 (-_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z.c)
 *     ?_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ @ 0x180354D18 (-_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceAnimator::_CommitAppSpace(CAppSpaceAnimator *this, DirectUI::Element **a2)
{
  __int64 v4; // rdi
  bool v5; // dl
  int updated; // ebx

  CAppSpaceAnimator::_EnableDCompLayering(this, 0);
  v4 = *(_QWORD *)this;
  *((_DWORD *)this + 2) = 0;
  (*(void (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v4 + 32LL))(v4, a2);
  *((_QWORD *)this + 2) = 0LL;
  updated = CAppSpaceAnimator::_DestroyExtraAppSpaces(this, v5);
  if ( updated >= 0 )
    updated = CAppSpaceAnimator::_UpdateAppSpacesLayout(this);
  CAppSpaceElement::OnStopAnimating(a2);
  return (unsigned int)updated;
}
