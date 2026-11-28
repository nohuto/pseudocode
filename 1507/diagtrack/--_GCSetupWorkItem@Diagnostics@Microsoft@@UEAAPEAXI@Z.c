/*
 * XREFs of ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180032730
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180032768 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSetupWorkItem *__fastcall Microsoft::Diagnostics::CSetupWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSetupWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::CWorkItem::~CWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
