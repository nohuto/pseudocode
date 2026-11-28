/*
 * XREFs of ??_ECInternetSharingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006E090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E30C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CInternetSharingSingleton *__fastcall SystemSettings::DataModel::CInternetSharingSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingSingleton *this,
        char a2)
{
  WindowsDeleteString(*((HSTRING *)this + 40));
  *((_QWORD *)this + 40) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 39));
  *((_QWORD *)this + 39) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
