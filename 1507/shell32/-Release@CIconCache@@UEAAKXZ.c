/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x1801E7080
 * Callers:
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800424B0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800A75C4 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800A7E00 (IconCacheDestroy.c)
 *     IconCacheCreate @ 0x1800BBFBC (IconCacheCreate.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x1800ED4E0 (-Release@CLayerCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802448BC (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
