/*
 * XREFs of ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800519B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800519E8 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioDef *__fastcall Microsoft::Diagnostics::CScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioDef::~CScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
