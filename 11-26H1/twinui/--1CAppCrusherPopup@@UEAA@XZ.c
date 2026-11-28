/*
 * XREFs of ??1CAppCrusherPopup@@UEAA@XZ @ 0x180142A68
 * Callers:
 *     ??_GCAppCrusherPopup@@UEAAPEAXI@Z @ 0x180142B70 (--_GCAppCrusherPopup@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppCrusherPopup::~CAppCrusherPopup(CAppCrusherPopup *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>((__int64)this);
}
