/*
 * XREFs of ??1CDomainAndPCRenameSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000937C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_DomainPCRenameSingleton__ @ 0x180017330 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_DomainPCRenameSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::~CDomainAndPCRenameSingleton(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  char *v2; // r14
  __int64 v3; // rsi

  *(_QWORD *)this = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  v2 = (char *)this + 2256;
  v3 = *((_QWORD *)this + 282);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 282));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
}
