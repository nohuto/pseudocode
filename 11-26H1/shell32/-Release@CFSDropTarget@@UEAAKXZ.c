/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x1800AAE90
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x1804862C0 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ @ 0x1804862D0 (-Release@CFSDropTarget@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800AAF1C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CFSDropTarget::~CFSDropTarget(this);
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return v2;
}
