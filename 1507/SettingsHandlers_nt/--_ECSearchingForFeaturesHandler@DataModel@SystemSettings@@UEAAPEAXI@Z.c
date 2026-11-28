/*
 * XREFs of ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013C7E8
 * Callers:
 *     ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180014540 (--_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18013C740 (--1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CSearchingForFeaturesHandler::~CSearchingForFeaturesHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
