/*
 * XREFs of ?CancelTap@CTileTapBehavior@@QEAAXXZ @ 0x18057E454
 * Callers:
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CGridListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803593F0 (-OnEvent@CGridListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4 (-_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z.c)
 */

void __fastcall CTileTapBehavior::CancelTap(CTileTapBehavior *this)
{
  if ( *((_BYTE *)this + 24) )
  {
    *((_BYTE *)this + 24) = 0;
    CTileTapBehavior::_TriggerTap(this, 0, 0LL);
  }
}
