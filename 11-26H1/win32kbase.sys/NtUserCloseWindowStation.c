/*
 * XREFs of NtUserCloseWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UserSetLastError
 *     ValidateHwinsta
 */

BOOL NtUserCloseWindowStation(HWINSTA WindowStationHandle)
{
  BOOL v1; // ebx
  __int64 (__fastcall *v4)(HWINSTA); // rax
  NTSTATUS v5; // edi
  ULONG v6; // eax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Object = 0LL;
  if ( (int)ValidateHwinsta(WindowStationHandle, 1, 0, &Object) >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(HWINSTA))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 752LL);
    if ( v4 )
    {
      v5 = v4(WindowStationHandle);
    }
    else
    {
      v5 = STATUS_NOT_SUPPORTED;
    }
    ObfDereferenceObject(Object);
    if ( v5 < 0 )
    {
      v6 = RtlNtStatusToDosError(v5);
      UserSetLastError(v6);
    }
    else
    {
      return 1;
    }
  }
  return v1;
}
