/*
 * XREFs of ??1LauncherContract@@UEAA@XZ
 * Callers:
 *     ??_GLauncherContract@@UEAAPEAXI@Z
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall LauncherContract::~LauncherContract(LauncherContract *this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 8);
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
}
