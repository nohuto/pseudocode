/*
 * XREFs of ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z @ 0x18032B548
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18032BA5C (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___2 @ 0x180328C64 (MessageBoxHelper--ShellMessageBoxTextScaled___2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_CreateNewFolder(CBrowseForFolder *this, HWND a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v3 && (**v3)(v3, &GUID_ee06d98f_6542_4655_9a9c_705e10b7829c, &v9) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 14) = 0;
    }
    else if ( v5 != -2147023673 && v5 != -2144927744 )
    {
      MessageBoxHelper::ShellMessageBoxTextScaled___2(v6, a2, v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 1LL;
}
