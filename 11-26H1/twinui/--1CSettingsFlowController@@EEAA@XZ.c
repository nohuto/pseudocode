/*
 * XREFs of ??1CSettingsFlowController@@EEAA@XZ @ 0x1802E2764
 * Callers:
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x1802E29D0 (--_ECSettingsFlowController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800C7E6C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  _QWORD *v2; // rsi

  v2 = (_QWORD *)((char *)this + 16);
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  if ( *((_QWORD *)this + 3) )
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 16);
  if ( *((_QWORD *)this + 5) )
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 32);
  if ( *((_BYTE *)this + 48) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 32);
  *v2 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
  *((_DWORD *)this + 3) = -1073741823;
}
