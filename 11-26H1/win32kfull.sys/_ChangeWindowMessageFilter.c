/*
 * XREFs of _ChangeWindowMessageFilter
 * Callers:
 *     NtUserChangeWindowMessageFilter
 * Callees:
 *     ?AddMessageToFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?RemoveMessageFromFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 *     UserSetLastError
 */

__int64 __fastcall ChangeWindowMessageFilter(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebp
  __int64 CurrentProcessWin32Process; // rax
  void ***v6; // rdi
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v8 = 0;
  v4 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v6 = (void ***)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = (void ***)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  result = ValidateChangeMessageFilter((struct tagPROCESSINFO *)v6, v4);
  if ( (_DWORD)result )
  {
    if ( a2 == 1 )
    {
      return (unsigned int)AddMessageToFilter(v6 + 105, v4, 0LL);
    }
    else if ( a2 == 2 )
    {
      v2 = RemoveMessageFromFilter(v6 + 105, v4, &v8);
      if ( v2 )
      {
        if ( v8 )
        {
          UserSetLastError(87);
          return 0;
        }
      }
    }
    else
    {
      UserSetLastError(87);
    }
    return v2;
  }
  return result;
}
