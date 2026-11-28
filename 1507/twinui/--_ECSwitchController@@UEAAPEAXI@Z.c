/*
 * XREFs of ??_ECSwitchController@@UEAAPEAXI@Z @ 0x180136DE0
 * Callers:
 *     ??_ECSwitchController@@WBA@EAAPEAXI@Z @ 0x18014C120 (--_ECSwitchController@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSwitchController@@UEAA@XZ @ 0x180136D3C (--1CSwitchController@@UEAA@XZ.c)
 */

CSwitchController *__fastcall CSwitchController::`vector deleting destructor'(CSwitchController *this, char a2)
{
  CSwitchController::~CSwitchController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
