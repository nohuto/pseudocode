/*
 * XREFs of ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     bCvtPts1
 */

char __fastcall DC::bXform(DC *this, const struct EXFORMOBJ *a2, struct ERECTL *a3)
{
  if ( (*(_BYTE *)(*(_QWORD *)a2 + 32LL) & 0x43) != 0x43 && !(unsigned int)bCvtPts1(*(_QWORD *)a2, (__int64)a3, 2LL) )
  {
    return 0;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 108LL) & 1) != 0 )
  {
    ++*(_DWORD *)a3;
    ++*((_DWORD *)a3 + 2);
  }
  return 1;
}
