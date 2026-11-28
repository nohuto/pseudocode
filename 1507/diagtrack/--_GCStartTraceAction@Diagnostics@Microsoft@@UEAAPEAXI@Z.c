/*
 * XREFs of ??_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005E140
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E178 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CStartTraceAction *__fastcall Microsoft::Diagnostics::CStartTraceAction::`scalar deleting destructor'(
        Microsoft::Diagnostics::CStartTraceAction *this,
        char a2)
{
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
