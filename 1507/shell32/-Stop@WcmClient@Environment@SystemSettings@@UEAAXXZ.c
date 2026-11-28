/*
 * XREFs of ?Stop@WcmClient@Environment@SystemSettings@@UEAAXXZ @ 0x180026480
 * Callers:
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002633C (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x180026580 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBCC0 (-InternalRelease@-$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SystemSettings::Environment::WcmClient::Stop(SystemSettings::Environment::WcmClient *this)
{
  CWcmListener *v2; // rdi
  void (__fastcall *v3)(CWcmListener *__hidden); // rsi

  if ( *((_BYTE *)this + 96) )
  {
    v2 = (CWcmListener *)*((_QWORD *)this + 3);
    v3 = *(void (__fastcall **)(CWcmListener *__hidden))(*(_QWORD *)v2 + 32LL);
    if ( v3 == CWcmListener::Stop )
      CWcmListener::Stop(v2);
    else
      v3(*((CWcmListener **)this + 3));
    *((_BYTE *)this + 96) = 0;
  }
  Microsoft::WRL::ComPtr<IWcmListener>::InternalRelease((char *)this + 24);
  *((_QWORD *)this + 6) = 0LL;
}
