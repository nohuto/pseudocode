/*
 * XREFs of ?Release@CSafeServiceSite@@UEAAKXZ @ 0x180071B40
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007206C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CSafeServiceSite@@W7EAAKXZ @ 0x1802E10E0 (-Release@CSafeServiceSite@@W7EAAKXZ.c)
 *     ?Release@CSafeServiceSite@@WBA@EAAKXZ @ 0x1802E10F0 (-Release@CSafeServiceSite@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSafeServiceSite::Release(CSafeServiceSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
