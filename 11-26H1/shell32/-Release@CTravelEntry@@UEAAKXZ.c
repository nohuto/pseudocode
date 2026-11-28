/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x1801C9420
 * Callers:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800A2944 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1801CFC40 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ??1CTravelLog@@IEAA@XZ @ 0x180457584 (--1CTravelLog@@IEAA@XZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180457754 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180457F50 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x180458790 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x1804587A0 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x1804587B0 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x1804587E0 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800A2944 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTravelEntry::Release(CTravelEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return v2;
}
