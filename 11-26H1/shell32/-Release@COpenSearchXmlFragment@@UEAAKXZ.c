/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1805187C0
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ @ 0x180518810 (-Release@COpenSearchXmlFragment@@W7EAAKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180519E0C (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchXmlFragment@@AEAA@XZ @ 0x180517B9C (--1COpenSearchXmlFragment@@AEAA@XZ.c)
 */

__int64 __fastcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COpenSearchXmlFragment::~COpenSearchXmlFragment(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
