/*
 * XREFs of ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z
 * Callers:
 *     _CreateNamedMutex
 * Callees:
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ
 *     ?SHGetLogonID@@YAJPEAPEAG@Z
 */

__int64 __fastcall _CreateSharedHandleACL(int a1, __int64 a2, void **a3)
{
  void **v3; // rdi
  const unsigned __int16 *v4; // rcx
  int SharedHandleACLWorker; // ebx
  __int64 v7; // rdx
  DWORD v8; // r8d
  __int64 v9; // rdx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  v3 = a3;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v4 = L"AU";
    return (unsigned int)_CreateSharedHandleACLWorker(v4, a2, a3);
  }
  hMem = 0LL;
  IsMember = 0;
  if ( !CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember) || IsMember )
  {
    SharedHandleACLWorker = -2147467259;
  }
  else
  {
    SharedHandleACLWorker = SHGetLogonID((LPWSTR *)&hMem, v7, v8);
    if ( SharedHandleACLWorker >= 0 )
    {
      SharedHandleACLWorker = _CreateSharedHandleACLWorker((const unsigned __int16 *)hMem, v9, v3);
      LocalFree(hMem);
      return (unsigned int)SharedHandleACLWorker;
    }
  }
  if ( _IsSetupRunningAndNotOOBE() )
  {
    a3 = v3;
    v4 = L"SY";
    return (unsigned int)_CreateSharedHandleACLWorker(v4, a2, a3);
  }
  return (unsigned int)SharedHandleACLWorker;
}
