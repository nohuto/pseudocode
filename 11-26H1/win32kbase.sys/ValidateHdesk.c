/*
 * XREFs of ValidateHdesk
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall ValidateHdesk(void *a1, KPROCESSOR_MODE a2, ACCESS_MASK a3, PVOID *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  PVOID v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a3, (POBJECT_TYPE)ExDesktopObjectType, a2, &v8, 0LL);
  v6 = v5;
  *a4 = v8;
  if ( v5 < 0 )
  {
    SetLastNtError(v5);
  }
  else if ( *(_DWORD *)*a4 != (unsigned int)W32GetCurrentWin32kSessionId() || (*((_DWORD *)*a4 + 12) & 0xE) != 0 )
  {
    v6 = -1073741816;
    SetLastNtError(STATUS_INVALID_HANDLE);
    ObfDereferenceObject(*a4);
  }
  return v6;
}
