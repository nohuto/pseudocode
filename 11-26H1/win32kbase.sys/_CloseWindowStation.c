/*
 * XREFs of _CloseWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CloseWindowStation(unsigned __int64 Handle, KPROCESSOR_MODE a2)
{
  __int64 CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(Handle);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( ((*(_QWORD *)(CurrentProcessWin32Process + 680) ^ Handle) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    return ObCloseHandle((HANDLE)Handle, a2);
  }
  else
  {
    return STATUS_DEVICE_BUSY;
  }
}
