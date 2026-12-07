/*
 * XREFs of ??1RGNOBJAPI@@QEAA@XZ
 * Callers:
 *     ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetRandomRgn
 *     GreScaleRgnToDestLogPixel
 *     GreSetClientRgn
 * Callees:
 *     <none>
 */

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this)
{
  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn((__int64)this);
  }
  if ( *(_QWORD *)this )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
  }
  PopThreadGuardedObject((__int64)this + 8);
}
