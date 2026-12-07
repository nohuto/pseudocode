/*
 * XREFs of ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 * Callers:
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     DxgkEngAcquireStableSprite
 *     GreDeleteSpriteOverlapPresent
 *     GreLockDisplayArea
 *     GreUpdateSpriteVisRgn
 * Callees:
 *     ??$GrepAcquireLockValidate@$08@@YAXXZ
 */

void __fastcall SPRITERANGELOCK::vLockExclusive(SPRITERANGELOCK *this)
{
  __int64 v1; // rbx

  if ( !*((_BYTE *)this + 8) )
  {
    v1 = *(_QWORD *)this;
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"SpriteRangeLock", *(_QWORD *)this, 0LL);
    GreAcquireSemaphoreInternal(v1);
    GrepAcquireLockValidate<9>();
  }
}
