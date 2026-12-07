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
  __int64 v3; // rcx
  __int64 (__fastcall *v5)(HWINSTA); // rax
  NTSTATUS v6; // edi
  ULONG v7; // eax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Object = 0LL;
  if ( (int)ValidateHwinsta(WindowStationHandle, 1, 0, &Object) >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(HWINSTA))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 752LL);
    if ( v5 )
    {
      v6 = v5(WindowStationHandle);
    }
    else
    {
      v6 = STATUS_NOT_SUPPORTED;
    }
    ObfDereferenceObject(Object);
    if ( v6 < 0 )
    {
      v7 = RtlNtStatusToDosError(v6);
      UserSetLastError(v7);
    }
    else
    {
      return 1;
    }
  }
  return v1;
}
