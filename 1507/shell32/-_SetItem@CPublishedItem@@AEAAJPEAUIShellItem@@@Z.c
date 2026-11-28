/*
 * XREFs of ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x18045D708
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x18045CED0 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHIsThisComputerByNameOnly @ 0x1804EA094 (SHIsThisComputerByNameOnly.c)
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 */

__int64 __fastcall CPublishedItem::_SetItem(CPublishedItem *this, IUnknown *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  PCWSTR v6; // rbx
  const WCHAR *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int16 v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+22h] [rbp-4Eh]
  int v13; // [rsp+32h] [rbp-3Eh]
  __int16 v14; // [rsp+36h] [rbp-3Ah]
  PCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  PCWSTR ppszServer; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr2[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, PCWSTR *))a2->lpVtbl[1].Release)(a2, 2147844096LL, &pszPath);
  if ( v5 >= 0 )
  {
    v6 = pszPath;
    if ( (int)PathGetComputerName(pszPath, v4, pszStr2, 16LL) >= 0 )
    {
      if ( (unsigned int)SHIsThisComputerByNameOnly(pszStr2) )
      {
        if ( PathIsUNCEx(pszPath, &ppszServer) )
        {
          v7 = StrChrW(ppszServer, 0x5Cu);
          ppszServer = v7;
          if ( v7 )
            v6 = v7;
        }
      }
    }
    v8 = (__int64 *)*((_QWORD *)this + 5);
    v12 = 0uLL;
    v13 = 0;
    v14 = 0;
    v11 = 31;
    v9 = *v8;
    *(_QWORD *)((char *)&v12 + 6) = v6;
    v5 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v9 + 32))(v8, L"p", &v11);
    if ( v5 >= 0 )
      IUnknown_Set((IUnknown **)this + 9, a2);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v5;
}
