/*
 * XREFs of ??_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180092BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092BE8 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ITrigger *__fastcall Microsoft::Diagnostics::ITrigger::`scalar deleting destructor'(
        Microsoft::Diagnostics::ITrigger *this,
        char a2)
{
  Microsoft::Diagnostics::ITrigger::~ITrigger(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
