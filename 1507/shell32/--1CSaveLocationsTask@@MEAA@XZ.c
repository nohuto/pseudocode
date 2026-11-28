/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804D7B3C
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804D7BB0 (--_ECSaveLocationsTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(Windows::Internal::ComTaskPool::CThread **this)
{
  *this = (Windows::Internal::ComTaskPool::CThread *)&CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase((CManageLibraryTaskBase *)this);
}
