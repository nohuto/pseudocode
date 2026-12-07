/*
 * XREFs of ValidateHwinsta
 * Callers:
 *     NtUserCloseWindowStation
 * Callees:
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall ValidateHwinsta(void *a1, KPROCESSOR_MODE a2, ACCESS_MASK a3, PVOID *a4)
{
  int v5; // eax
  int *v6; // rbx
  unsigned int v7; // edi
  int v8; // ebx
  int *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a3, ExWindowStationObjectType, a2, (PVOID *)&v10, 0LL);
  v6 = v10;
  v7 = v5;
  *a4 = v10;
  if ( v5 < 0 )
  {
    SetLastNtError(v5);
    return v7;
  }
  v8 = *v6;
  if ( v8 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    return v7;
  }
  SetLastNtError(STATUS_INVALID_HANDLE);
  ObfDereferenceObject(*a4);
  return 3221225480LL;
}
