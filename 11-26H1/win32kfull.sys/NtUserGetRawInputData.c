/*
 * XREFs of NtUserGetRawInputData
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRawInputData_NoUserCrit@@YAIPEAUHRAWINPUT__@@IPEAXPEAI@Z
 *     UserSetLastError
 */

ULONG NtUserGetRawInputData(
        HRAWINPUT RawInputData,
        ULONG RawInputCommand,
        PVOID RawInputBuffer,
        PULONG RawInputBufferSize,
        ULONG RawInputHeaderSize)
{
  ULONG v5; // ebx

  if ( RawInputHeaderSize == 24 )
  {
    return GetRawInputData_NoUserCrit(RawInputData, RawInputCommand, RawInputBuffer, RawInputBufferSize);
  }
  v5 = -1;
  UserSetLastError(87);
  return v5;
}
