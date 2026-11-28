/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ @ 0x1803198F0
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ @ 0x180319940 (-Release@CExtractIconWForA@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExtractIconWForA@@AEAA@XZ @ 0x180318ED8 (--1CExtractIconWForA@@AEAA@XZ.c)
 */

__int64 __fastcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CExtractIconWForA::~CExtractIconWForA(this);
    operator delete(this, (const struct std::nothrow_t *)0x128);
  }
  return v2;
}
