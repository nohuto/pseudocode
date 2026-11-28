/*
 * XREFs of ??1CVPNSettingSingleton@@UEAA@XZ @ 0x18000ABC0
 * Callers:
 *     _dynamic_atexit_destructor_for__g_VPNSettingSingleton__ @ 0x180016DF0 (_dynamic_atexit_destructor_for__g_VPNSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall CVPNSettingSingleton::~CVPNSettingSingleton(CVPNSettingSingleton *this)
{
  *(_QWORD *)this = &CVPNSettingSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
