/*
 * XREFs of ??_ECWakeUI@@EEAAPEAXI@Z @ 0x180467D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWakeUI *__fastcall CWakeUI::`vector deleting destructor'(CWakeUI *this, char a2)
{
  DirectUI::DUIXmlParser *v4; // rcx

  *(_QWORD *)this = &CWakeUI::`vftable';
  v4 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 5);
  if ( v4 )
    DirectUI::DUIXmlParser::Destroy(v4);
  if ( *((_BYTE *)this + 32) )
  {
    UnInitThread(v4);
    UnInitProcessPriv(&_ImageBase);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
