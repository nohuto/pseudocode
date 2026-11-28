/*
 * XREFs of ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x18013A0AC
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 *     ?_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z @ 0x180139F90 (-_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::_RegisterDiskEventNotification(
        CAppResolverNotifyWnd *this,
        struct CAppResolverNotifyWnd::RegisterArgs *a2)
{
  int v4; // edi
  unsigned int v5; // r9d
  int v6; // edx
  ULONG v7; // eax
  void *v8; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  v4 = CAppResolverNotifyWnd::_UnregisterDiskEventNotification(this, *(_DWORD *)a2);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 >= 0xBu )
    {
      v4 = -2147024809;
    }
    else
    {
      v6 = 32771;
      pshcne.pidl = (LPCITEMIDLIST)*((_QWORD *)a2 + 1);
      pshcne.fRecursive = *((unsigned __int8 *)a2 + 16);
      if ( LOBYTE(pshcne.fRecursive) )
        v6 = 36867;
      v7 = SHChangeNotifyRegister(*(HWND *)this, v6, 145439, v5 + 32778, 1, &pshcne);
      if ( v7 )
        *((_DWORD *)this + *(unsigned int *)a2 + 6) = v7;
      else
        v4 = -2147467259;
    }
  }
  v8 = (void *)*((_QWORD *)a2 + 1);
  if ( v8 )
    CoTaskMemFree(v8);
  CZeroInitNew::operator delete(a2);
  return (unsigned int)v4;
}
