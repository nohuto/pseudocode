/*
 * XREFs of ??1MiracastConnectionEventHwndForwarder@@UEAA@XZ
 * Callers:
 *     ??_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall MiracastConnectionEventHwndForwarder::~MiracastConnectionEventHwndForwarder(
        MiracastConnectionEventHwndForwarder *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
}
