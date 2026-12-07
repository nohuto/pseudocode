/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ
 * Callers:
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?Release@CSparseCallback@@UEAAKXZ
 *     IconCacheCreate
 *     IconCacheDestroy
 * Callees:
 *     ??1CIconCache@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
