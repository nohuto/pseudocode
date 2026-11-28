/*
 * XREFs of ?Release@CMockLocalProvider@@UEAAKXZ @ 0x180532170
 * Callers:
 *     ?Release@CMockLocalProvider@@W7EAAKXZ @ 0x1805321C0 (-Release@CMockLocalProvider@@W7EAAKXZ.c)
 *     CMockLocalProvider_CreateInstance @ 0x180532434 (CMockLocalProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x180531AA4 (--1CMockLocalProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CMockLocalProvider::Release(CMockLocalProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMockLocalProvider::~CMockLocalProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
