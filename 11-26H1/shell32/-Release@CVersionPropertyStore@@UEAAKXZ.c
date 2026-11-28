/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x180152300
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x180152230 (CVerPropertySetStg_CreateInstance.c)
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x18041DFD0 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x18041DFE0 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x18041DFF0 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CVersionPropertyStore@@AEAA@XZ @ 0x180152348 (--1CVersionPropertyStore@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CVersionPropertyStore::~CVersionPropertyStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x240);
  }
  return v2;
}
