/*
 * XREFs of NtUserGetObjectInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

BOOL NtUserGetObjectInformation(HANDLE ObjectHandle, LONG Index, PVOID vInfo, ULONG Length, PULONG LengthNeeded)
{
  __int64 v9; // r10
  BOOL result; // eax
  __int64 (__fastcall *v11)(HANDLE, _QWORD, PVOID, _QWORD, PULONG); // r11

  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(ObjectHandle) + 48);
  result = 0;
  v11 = *(__int64 (__fastcall **)(HANDLE, _QWORD, PVOID, _QWORD, PULONG))(v9 + 760);
  if ( v11 )
  {
    return v11(ObjectHandle, (unsigned int)Index, vInfo, Length, LengthNeeded);
  }
  return result;
}
