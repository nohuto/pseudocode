/*
 * XREFs of ??_GCVPNSettingSingleton@@UEAAPEAXI@Z @ 0x18009CC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E30C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

CVPNSettingSingleton *__fastcall CVPNSettingSingleton::`scalar deleting destructor'(
        CVPNSettingSingleton *this,
        char a2)
{
  *(_QWORD *)this = &CVPNSettingSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
