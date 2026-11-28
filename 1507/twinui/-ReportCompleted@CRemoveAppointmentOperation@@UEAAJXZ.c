/*
 * XREFs of ?ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801D6D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportCompleted(HSTRING *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this[9], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 0LL);
  return CRemoveAppointmentOperation::_CompleteAction((CRemoveAppointmentOperation *)this, 1);
}
