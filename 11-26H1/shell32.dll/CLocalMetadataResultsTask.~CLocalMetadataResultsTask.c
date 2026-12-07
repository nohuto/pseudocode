/*
 * XREFs of ??1CLocalMetadataResultsTask@@UEAA@XZ
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CLocalMetadataResultsTask::~CLocalMetadataResultsTask(CLocalMetadataResultsTask *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 23);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((char **)this + 17);
  CResultsTaskBase::~CResultsTaskBase(this);
}
