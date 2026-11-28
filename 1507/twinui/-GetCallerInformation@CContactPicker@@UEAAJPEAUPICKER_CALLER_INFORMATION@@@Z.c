/*
 * XREFs of ?GetCallerInformation@CContactPicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x1803C0390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::GetCallerInformation(CContactPicker *this, struct PICKER_CALLER_INFORMATION *a2)
{
  return CCallerInformation::CopyTo((CContactPicker *)((char *)this + 248), a2);
}
