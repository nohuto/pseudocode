/*
 * XREFs of ?put_EnterpriseId@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::put_EnterpriseId(HSTRING *this, HSTRING a2)
{
  return SetHSTRINGFromUnvalidatedHSTRING(a2, this - 14);
}
