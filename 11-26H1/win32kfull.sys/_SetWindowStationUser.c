/*
 * XREFs of _SetWindowStationUser
 * Callers:
 *     NtUserSetWindowStationUser
 * Callees:
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall SetWindowStationUser(_QWORD *a1, __int64 *a2, const void *a3, unsigned int a4)
{
  size_t v4; // r14
  HANDLE v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  void *v11; // rcx
  void *v12; // rax
  int v14; // ecx

  v4 = a4;
  v7 = *(HANDLE *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 64672);
  if ( PsGetCurrentProcessId() == v7 )
  {
    if ( a1[3] == W32GetUserSessionState(v9, v8, v10) + 69824 )
    {
      CitUserChange(*a2);
    }
    v11 = (void *)a1[20];
    if ( v11 )
    {
      Win32FreePool(v11);
    }
    if ( !a3 )
    {
      a1[20] = 0LL;
      goto LABEL_9;
    }
    v12 = (void *)Win32AllocPoolWithQuotaZInit(v4, 1702064981LL);
    a1[20] = v12;
    if ( v12 )
    {
      memmove(v12, a3, v4);
LABEL_9:
      a1[19] = *a2;
      return 1LL;
    }
    v14 = 14;
  }
  else
  {
    v14 = 5;
  }
  UserSetLastError(v14);
  return 0LL;
}
