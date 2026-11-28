/*
 * XREFs of ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E3200
 * Callers:
 *     ??_ECDataLayer@DataModel@SystemSettings@@WBMI@EAAPEAXI@Z @ 0x180014FA0 (--_ECDataLayer@DataModel@SystemSettings@@WBMI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E30C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ??1CDataLayerBase@@UEAA@XZ @ 0x1801E3180 (--1CDataLayerBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDataLayer *__fastcall SystemSettings::DataModel::CDataLayer::`vector deleting destructor'(
        SystemSettings::DataModel::CDataLayer *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 456);
  CDataLayerBase::~CDataLayerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
