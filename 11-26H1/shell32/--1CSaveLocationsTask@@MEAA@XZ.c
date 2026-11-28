/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ @ 0x180529940
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1805299F0 (--_ECSaveLocationsTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(CSaveLocationsTask *this)
{
  *(_QWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
}
