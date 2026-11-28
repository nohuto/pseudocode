/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x180471950
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18046FF20 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Release@CPublishedItemEnumerator@@W7EAAKXZ @ 0x1804719A0 (-Release@CPublishedItemEnumerator@@W7EAAKXZ.c)
 * Callees:
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x18027F3DC (--1CPublishedItemEnumerator@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Release(CPublishedItemEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPublishedItemEnumerator::~CPublishedItemEnumerator(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
