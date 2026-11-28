/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x18008B0B0
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008A8BC (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CApplicationAssociationRegistration@@W7EAAKXZ @ 0x180167B00 (-Release@CApplicationAssociationRegistration@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x18008ADE0 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CApplicationAssociationRegistration::`scalar deleting destructor'(this, 1);
  return v1;
}
