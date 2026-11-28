/*
 * XREFs of ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18005CD54
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18005CB88 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CShellFolderSet::_EnsureNotifications(CShellFolderSet *this)
{
  HWND v2; // rcx
  LONG v3; // r8d
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 && *((_QWORD *)this + 7) && !*((_QWORD *)this + 9) && !*((_DWORD *)this + 32) )
  {
    v3 = 137240;
    pshcne.fRecursive = 0;
    pshcne.pidl = (LPCITEMIDLIST)*((_QWORD *)this + 5);
    if ( (*((_BYTE *)this + 64) & 0x40) != 0 )
      v3 = 137247;
    *((_DWORD *)this + 32) = SHChangeNotifyRegister(v2, 32771, v3, 0x401u, 1, &pshcne);
  }
}
