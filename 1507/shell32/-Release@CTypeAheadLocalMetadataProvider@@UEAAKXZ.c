/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x1804D93B0
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance @ 0x1804D9400 (CTypeAheadLocalMetadataProvider_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x1804D91D0 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
    CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalMetadataProvider *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
