/*
 * XREFs of ?UnregisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?ProcessSetBrush@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETBRUSH@@@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 * Callees:
 *     ?erase@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@@Z
 */

void __fastcall CSuperWetInkManager::UnregisterSuperWetInkVisual(CSuperWetInkManager *this, struct CVisual *a2)
{
  struct CVisual **i; // r8
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  for ( i = (struct CVisual **)*((_QWORD *)this + 1); i != *((struct CVisual ***)this + 2); ++i )
  {
    if ( *i == a2 )
    {
      std::vector<CLight *>::erase((__int64)this + 8, &v3, (__int64)i);
      return;
    }
  }
}
