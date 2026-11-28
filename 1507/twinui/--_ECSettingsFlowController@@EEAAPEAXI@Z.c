/*
 * XREFs of ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x180129120
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingsFlowController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F5C40 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingsFlowController@@VNil@Details@WRL@Microsoft@@@.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 */

CSettingsFlowController *__fastcall CSettingsFlowController::`vector deleting destructor'(
        CSettingsFlowController *this,
        char a2)
{
  bool v2; // zf

  v2 = *((_QWORD *)this + 3) == 0LL;
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  if ( !v2 )
    CSafeElementPtr<CSubView>::Unassign((char *)this + 16);
  if ( *((_QWORD *)this + 5) )
    CSafeElementPtr<CSubView>::Unassign((char *)this + 32);
  if ( *((_BYTE *)this + 48) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 32);
  *((_QWORD *)this + 2) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
