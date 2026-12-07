/*
 * XREFs of NtUserGetWindowThreadProcessId
 * Callers:
 *     <none>
 * Callees:
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserGetWindowThreadProcessId
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowThreadProcessId(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int WindowThreadProcessId; // ebx
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  WindowThreadProcessId = UserGetWindowThreadProcessId(a1, &v6, a3);
  if ( WindowThreadProcessId )
  {
    if ( a2 )
    {
      RtlWriteULongToUser(a2, v6);
    }
  }
  else
  {
    UserSetLastError(1400);
  }
  return WindowThreadProcessId;
}
