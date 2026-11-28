/*
 * XREFs of ?_FilterPidl@CStartMenuCallbackBase@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18049B13C
 * Callers:
 *     ?IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z @ 0x18049AB00 (-IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuCallbackBase::_FilterPidl(
        CStartMenuCallbackBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rdx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 1;
  if ( DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 0x8000u, String1, 0x104u) >= 0 )
  {
    v5 = *((_QWORD *)this + 9);
    if ( v5 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, WCHAR *))(*(_QWORD *)v5 + 24LL))(*((_QWORD *)this + 9), String1) )
        return 0;
    }
    v6 = (const WCHAR *)*((_QWORD *)this + 3);
    if ( v6 )
    {
      if ( !lstrcmpiW(String1, v6) )
        return 0;
    }
    v7 = (const WCHAR *)*((_QWORD *)this + 5);
    if ( v7 )
    {
      if ( !lstrcmpiW(String1, v7) )
        return 0;
    }
    if ( !*((_DWORD *)this + 15) )
    {
      v8 = (const WCHAR *)*((_QWORD *)this + 4);
      if ( v8 )
      {
        if ( !lstrcmpiW(String1, v8) )
          return 0;
      }
      v9 = (const WCHAR *)*((_QWORD *)this + 6);
      if ( v9 )
      {
        if ( !lstrcmpiW(String1, v9) )
          return 0;
      }
    }
  }
  return v4;
}
