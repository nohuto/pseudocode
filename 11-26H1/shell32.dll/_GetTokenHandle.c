/*
 * XREFs of ?_GetTokenHandle@@YAJPEAPEAX@Z
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall _GetTokenHandle(PHANDLE TokenHandle)
{
  DWORD CurrentProcessId; // eax
  HANDLE v3; // rax
  void *v4; // rdi
  unsigned int Error; // ebx

  CurrentProcessId = GetCurrentProcessId();
  v3 = OpenProcess(0x400u, 0, CurrentProcessId);
  v4 = v3;
  if ( v3 )
  {
    Error = 0;
    if ( !OpenProcessToken(v3, 0x28u, TokenHandle) )
    {
      Error = ResultFromKnownLastError();
    }
    CloseHandle(v4);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
