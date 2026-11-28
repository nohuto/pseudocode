/*
 * XREFs of ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180088BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180088D30 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CETWConsumer *__fastcall Microsoft::Diagnostics::CETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::CETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
