/*
 * XREFs of ??_GCUserTileFlyoutHost@@UEAAPEAXI@Z @ 0x18030DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CUserTileFlyoutHost *__fastcall CUserTileFlyoutHost::`scalar deleting destructor'(CUserTileFlyoutHost *this, char a2)
{
  DirectUI::DUIXmlParser *v4; // rcx

  *(_QWORD *)this = &CUserTileFlyoutHost::`vftable';
  v4 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    DirectUI::DUIXmlParser::Destroy(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
