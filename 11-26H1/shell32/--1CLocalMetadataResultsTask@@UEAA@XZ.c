/*
 * XREFs of ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x1805307BC
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1805307F0 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x18052BE14 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

void __fastcall CLocalMetadataResultsTask::~CLocalMetadataResultsTask(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 23);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalSettings *)(this + 17));
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
