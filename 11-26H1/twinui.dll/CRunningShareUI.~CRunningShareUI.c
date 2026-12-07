/*
 * XREFs of ??1CRunningShareUI@@UEAA@XZ
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1ErrorToastInfo@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRunningShareUI::~CRunningShareUI(CRunningShareUI *this)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 176));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 56));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
}
