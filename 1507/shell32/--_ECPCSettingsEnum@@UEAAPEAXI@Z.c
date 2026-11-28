/*
 * XREFs of ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x180246200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E2C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CPCSettingsEnum *__fastcall CPCSettingsEnum::`vector deleting destructor'(CPCSettingsEnum *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    free(v4);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((SystemSettings::Environment::SettingsEnvironmentImpl **)this + 8);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
