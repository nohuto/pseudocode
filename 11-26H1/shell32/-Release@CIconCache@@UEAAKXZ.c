/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180030590
 * Callers:
 *     IconCacheCreate @ 0x180030740 (IconCacheCreate.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x180031950 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     IconCacheDestroy @ 0x18014AA0C (IconCacheDestroy.c)
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ @ 0x180318E8C (--1-$CComPtr@VCIconCache@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x180318F20 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
