/*
 * XREFs of ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002633C
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180026394 (--1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Stop@WcmClient@Environment@SystemSettings@@UEAAXXZ @ 0x180026480 (-Stop@WcmClient@Environment@SystemSettings@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A47C8 (-InternalRelease@-$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SystemSettings::Environment::NetworkAdapterObserver::TearDown(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  char *v1; // rdi
  __int64 v2; // rbx
  void (*v3)(SystemSettings::Environment::WcmClient *__hidden); // rsi

  v1 = (char *)this + 8;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *(void (**)(SystemSettings::Environment::WcmClient *__hidden))(*(_QWORD *)v2 + 32LL);
    if ( v3 == SystemSettings::Environment::WcmClient::Stop )
      SystemSettings::Environment::WcmClient::Stop(*((SystemSettings::Environment::WcmClient **)this + 1));
    else
      ((void (__fastcall *)(_QWORD))v3)(*((_QWORD *)this + 1));
    Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::InternalRelease(v1);
  }
}
