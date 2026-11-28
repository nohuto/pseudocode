/*
 * XREFs of ??1CInternetSharingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A7B4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_InternetSharingSingleton__ @ 0x180016D60 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_InternetSharingSingleton__.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::~CInternetSharingSingleton(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  WindowsDeleteString(*((HSTRING *)this + 40));
  *((_QWORD *)this + 40) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 39));
  *((_QWORD *)this + 39) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
