/*
 * XREFs of ??_ECPropertySet@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18004CCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertySet@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004CD18 (--1CPropertySet@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CPropertySet *__fastcall Microsoft::Diagnostics::CPropertySet::`vector deleting destructor'(
        Microsoft::Diagnostics::CPropertySet *this,
        char a2)
{
  Microsoft::Diagnostics::CPropertySet::~CPropertySet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
