/*
 * XREFs of ?_InitializePrograms@CStartMenuCallbackBase@@IEAAXXZ @ 0x18049B250
 * Callers:
 *     ?IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z @ 0x18049AB00 (-IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CStartMenuCallbackBase::_InitializePrograms(LPWSTR *this)
{
  WCHAR psz; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v3[526]; // [rsp+32h] [rbp-226h] BYREF

  if ( !*((_DWORD *)this + 17) )
  {
    psz = 0;
    memset_0(v3, 0, 0x206uLL);
    SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, &psz, 260);
    g_pfn_Str_SetPtrW(this + 3, &psz);
    SHGetFolderPathEx(&FOLDERID_CommonPrograms, 0LL, 0LL, &psz, 260);
    g_pfn_Str_SetPtrW(this + 5, &psz);
    SHGetFolderPathEx(&FOLDERID_CommonAdminTools, 0LL, 0LL, &psz, 260);
    g_pfn_Str_SetPtrW(this + 6, &psz);
    SHGetFolderPathEx(&FOLDERID_AdminTools, 0LL, 0LL, &psz, 260);
    g_pfn_Str_SetPtrW(this + 4, &psz);
    *((_DWORD *)this + 17) = 1;
  }
}
