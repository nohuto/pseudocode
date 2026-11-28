/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x1804E3ED0
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804E298C (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x1803AFE84 (--1CAutoDestItemsList@@QEAA@XZ.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAutoDestItemsList::~CAutoDestItemsList((CCopyMoveToEnumeration *)((char *)this + 16));
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
