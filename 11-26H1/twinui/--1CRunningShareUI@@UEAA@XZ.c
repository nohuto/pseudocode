/*
 * XREFs of ??1CRunningShareUI@@UEAA@XZ @ 0x18001CAD8
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1800B4860 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x18001CB14 (--1ErrorToastInfo@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRunningShareUI::~CRunningShareUI(CRunningShareUI *this)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 176));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 56));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 32);
}
