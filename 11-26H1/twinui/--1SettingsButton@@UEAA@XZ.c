/*
 * XREFs of ??1SettingsButton@@UEAA@XZ @ 0x1802E4B84
 * Callers:
 *     ??_ESettingsButton@@UEAAPEAXI@Z @ 0x1802E4C40 (--_ESettingsButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1802E5198 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall SettingsButton::~SettingsButton(SettingsButton *this)
{
  ICommandInvoker *v2; // rcx

  v2 = (ICommandInvoker *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 46);
  DirectUI::TouchButton::~TouchButton(this);
}
