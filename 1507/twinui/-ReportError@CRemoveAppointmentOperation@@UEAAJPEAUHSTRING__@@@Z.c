/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D6E70
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportError(HSTRING *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v5; // rax
  __int64 v6; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(this[9], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 2LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
  {
    v5 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    Template_z(v6, &AppointmentActions_RemoveAppointmentFailure, v5);
  }
  return CRemoveAppointmentOperation::_CompleteAction((CRemoveAppointmentOperation *)this, 0);
}
