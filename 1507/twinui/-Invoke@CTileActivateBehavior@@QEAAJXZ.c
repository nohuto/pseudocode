/*
 * XREFs of ?Invoke@CTileActivateBehavior@@QEAAJXZ @ 0x18034DF50
 * Callers:
 *     ?PerformDefaultAction@CTileElement@@UEAAJXZ @ 0x18034C2D0 (-PerformDefaultAction@CTileElement@@UEAAJXZ.c)
 *     ?PerformDefaultAction@CGridListTileElement@@UEAAJXZ @ 0x180359820 (-PerformDefaultAction@CGridListTileElement@@UEAAJXZ.c)
 *     ?AddToSelection@CFileSystemElement@@UEAAJXZ @ 0x180365060 (-AddToSelection@CFileSystemElement@@UEAAJXZ.c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?PerformDefaultAction@CFileSystemElement@@UEAAJXZ @ 0x180366350 (-PerformDefaultAction@CFileSystemElement@@UEAAJXZ.c)
 *     ?RemoveFromSelection@CFileSystemElement@@UEAAJXZ @ 0x180366890 (-RemoveFromSelection@CFileSystemElement@@UEAAJXZ.c)
 *     ?SelectSingle@CFileSystemElement@@UEAAJXZ @ 0x180366A80 (-SelectSingle@CFileSystemElement@@UEAAJXZ.c)
 * Callees:
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18034E1A4 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 */

__int64 __fastcall CTileActivateBehavior::Invoke(CTileActivateBehavior *this)
{
  if ( *((_BYTE *)this + 28) )
    CTileActivateBehavior::_FireTileActivatedEvent(this, 0LL, 0LL, 0LL);
  return 0LL;
}
