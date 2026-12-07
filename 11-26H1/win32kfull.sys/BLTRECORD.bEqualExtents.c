/*
 * XREFs of ?bEqualExtents@BLTRECORD@@QEBAHXZ
 * Callers:
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall BLTRECORD::bEqualExtents(BLTRECORD *this)
{
  return *((_DWORD *)this + 40) - *((_DWORD *)this + 38) == *((_DWORD *)this + 34) - *((_DWORD *)this + 32)
      && *((_DWORD *)this + 41) - *((_DWORD *)this + 39) == *((_DWORD *)this + 35) - *((_DWORD *)this + 33);
}
