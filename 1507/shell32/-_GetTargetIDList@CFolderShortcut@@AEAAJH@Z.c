/*
 * XREFs of ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180350054
 * Callers:
 *     ?GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18034E2A0 (-GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18034E2F0 (-GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUISco.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x18034EFB0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x18034FA88 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x180350334 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 *     SHGetAttributes @ 0x1804EE0F8 (SHGetAttributes.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetIDList(CFolderShortcut *this, int a2)
{
  int Shortcut; // esi
  LPVOID *v5; // r14
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  BOOL v9[2]; // [rsp+40h] [rbp-28h] BYREF

  Shortcut = CFolderShortcut::_LoadShortcut(this);
  if ( Shortcut >= 0 )
  {
    v5 = (LPVOID *)((char *)this + 144);
    if ( *((_QWORD *)this + 18) )
    {
      return 0;
    }
    else
    {
      if ( a2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 22) + 152LL))(
          *((_QWORD *)this + 22),
          0LL,
          *((_DWORD *)this + 58) | 5u);
      Shortcut = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 22) + 32LL))(
                   *((_QWORD *)this + 22),
                   (char *)this + 144);
      if ( Shortcut == 1 )
        Shortcut = -2147467259;
      if ( Shortcut < 0 )
        goto LABEL_25;
      if ( (SHGetAttributes(0LL, *v5, 0x20000000LL) & 0x20000000) == 0 )
        Shortcut = -2147024809;
      if ( Shortcut < 0 )
        goto LABEL_25;
      if ( SHBindToParent((LPCITEMIDLIST)*v5, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
      {
        if ( (SHGetAttributes(ppv, ppidlLast, 0x10000LL) & 0x10000) != 0
          && SHBindToObject(
               (IShellFolder *)ppv,
               ppidlLast,
               0LL,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (void **)v9) >= 0 )
        {
          CoTaskMemFree(*v5);
          Shortcut = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v9 + 32LL))(
                       *(_QWORD *)v9,
                       (char *)this + 144);
          if ( Shortcut >= 0 )
            Shortcut = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 22) + 40LL))(
                         *((_QWORD *)this + 22),
                         *v5);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      if ( Shortcut < 0 )
      {
LABEL_25:
        if ( *v5 )
        {
          CoTaskMemFree(*v5);
          *v5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Shortcut;
}
