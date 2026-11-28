/*
 * XREFs of ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180039510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::COsEvents *__fastcall Microsoft::Diagnostics::COsEvents::`scalar deleting destructor'(
        Microsoft::Diagnostics::COsEvents *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::COsEvents::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
