/*
 * XREFs of ?GetPickerParameters@CContactPicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x1803C2840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::GetPickerParameters(CContactPicker *this, struct PICKER_PARAMETERS *a2)
{
  return CPickerParameters::CopyTo((CContactPicker *)((char *)this + 80), a2);
}
