/*
 * XREFs of ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x180009580
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180017190 (_dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__.c)
 *     ??_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z @ 0x18011CE50 (--_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x18011CAC8 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageFeaturesOnDemandSingleton::~CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  *(_QWORD *)this = &CLanguageFeaturesOnDemandSingleton::`vftable';
  LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar((CLanguageFeaturesOnDemandSingleton *)((char *)this + 184));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
