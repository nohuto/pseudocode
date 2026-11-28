/*
 * XREFs of ??1CSettingsManager@@EEAA@XZ @ 0x18019A260
 * Callers:
 *     ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x18019A2B0 (--_GCSettingsManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x180102B7C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSettingsManager::~CSettingsManager(CSettingsManager *this)
{
  *(_QWORD *)this = &CSettingsManager::`vftable';
  AgileGitPtr::Revoke((CSettingsManager *)((char *)this + 80));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
