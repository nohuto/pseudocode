/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x1804AE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x1804AB7B0 (--1CUnmappedXmlStorage@@AEAA@XZ.c)
 */

__int64 __fastcall CUnmappedXmlStorage::Release(CUnmappedXmlStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CUnmappedXmlStorage::~CUnmappedXmlStorage(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
