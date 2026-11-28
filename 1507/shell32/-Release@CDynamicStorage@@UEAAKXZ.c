/*
 * XREFs of ?Release@CDynamicStorage@@UEAAKXZ @ 0x18039E980
 * Callers:
 *     ?Release@CDynamicStorage@@W7EAAKXZ @ 0x18016E430 (-Release@CDynamicStorage@@W7EAAKXZ.c)
 *     ?Release@CDynamicStorage@@WBA@EAAKXZ @ 0x18016E440 (-Release@CDynamicStorage@@WBA@EAAKXZ.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x18039E9C0 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 *     CDynamicStorage_CreateInstance @ 0x18039F120 (CDynamicStorage_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x18039DCAC (--1CDynamicStorage@@AEAA@XZ.c)
 */

__int64 __fastcall CDynamicStorage::Release(CDynamicStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CDynamicStorage::~CDynamicStorage(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
