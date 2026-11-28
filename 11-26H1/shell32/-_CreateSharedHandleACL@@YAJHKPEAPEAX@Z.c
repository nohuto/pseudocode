/*
 * XREFs of ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x1800EC76C
 * Callers:
 *     _CreateNamedMutex @ 0x1800EC6B8 (_CreateNamedMutex.c)
 * Callees:
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800EC844 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x180146CA0 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x180536CA4 (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

__int64 __fastcall _CreateSharedHandleACL(int a1, unsigned int a2, void **a3)
{
  void **v3; // rdi
  const unsigned __int16 *v4; // rcx
  int SharedHandleACLWorker; // ebx
  unsigned int v7; // edx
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
    SharedHandleACLWorker = SHGetLogonID((LPWSTR *)&hMem);
    if ( SharedHandleACLWorker >= 0 )
    {
      SharedHandleACLWorker = _CreateSharedHandleACLWorker((const unsigned __int16 *)hMem, v7, v3);
      LocalFree(hMem);
      return (unsigned int)SharedHandleACLWorker;
    }
  }
  if ( (unsigned int)_IsSetupRunningAndNotOOBE() )
  {
    a3 = v3;
    v4 = L"SY";
    return (unsigned int)_CreateSharedHandleACLWorker(v4, a2, a3);
  }
  return (unsigned int)SharedHandleACLWorker;
}
