/*
 * XREFs of ?get_SourcePackageFamilyName@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015E6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_SourcePackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[12], a2);
}
