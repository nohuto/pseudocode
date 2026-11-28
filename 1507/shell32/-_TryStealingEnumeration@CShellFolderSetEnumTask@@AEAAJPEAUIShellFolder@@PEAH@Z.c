/*
 * XREFs of ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18006B7D0
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006B3F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18006B600 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_TryStealingEnumeration(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        int *a3)
{
  IUnknown *v4; // rcx
  HRESULT v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (IUnknown *)*((_QWORD *)this + 15);
  v7 = -2147467259;
  if ( v4 )
  {
    v7 = SHGetIDListFromObject(v4, &ppidl);
    if ( v7 >= 0 )
    {
      if ( ILIsEqual(ppidl, *((LPCITEMIDLIST *)this + 10)) )
        v7 = CShellFolderSetEnumTask::_EnumerateFromItemStore(this, a2, *((struct IItemStore **)this + 15), a3);
      else
        v7 = -2147467259;
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v7;
}
