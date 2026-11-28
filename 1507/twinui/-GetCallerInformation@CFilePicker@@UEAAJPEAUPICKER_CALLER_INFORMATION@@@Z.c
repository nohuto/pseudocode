/*
 * XREFs of ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x180406410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetCallerInformation(CFilePicker *this, struct PICKER_CALLER_INFORMATION *a2)
{
  return CCallerInformation::CopyTo((CFilePicker *)((char *)this + 184), a2);
}
