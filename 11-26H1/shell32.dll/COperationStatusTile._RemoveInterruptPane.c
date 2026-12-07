/*
 * XREFs of ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 */

void __fastcall COperationStatusTile::_RemoveInterruptPane(COperationStatusTile *this, bool *a2)
{
  __int64 v2; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rbx
  struct DirectUI::Element *v7; // r8

  v2 = *((_QWORD *)this + 19);
  v4 = StrToID((__int64)L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = Descendent;
  if ( a2 )
  {
    *a2 = DirectUI::Element::GetKeyWithin(Descendent);
  }
  DirectUI::Element::DestroyAll(v6, 0LL);
  CopyTileAnimationUtils::ShowAnimationElement(0LL, v6, v7);
}
