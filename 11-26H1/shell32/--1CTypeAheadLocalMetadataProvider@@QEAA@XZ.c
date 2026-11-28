/*
 * XREFs of ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x18052BDEC
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x18052C010 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 8);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalSettings *)(this + 2));
}
