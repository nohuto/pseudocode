/*
 * XREFs of ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x180329410
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180329588 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18032D3AC (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::GetEnumFlags(
        CBrowseForFolder *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HWND *a4,
        unsigned int *a5)
{
  int v9; // ecx
  GUID *v10; // rdx
  __int64 v11; // rcx
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x8000) != 0 )
    *a5 |= 0x400u;
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x2000) != 0 )
    *a5 |= 0x200u;
  v9 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v9 & 2) != 0 )
  {
    *(_OWORD *)ppv = 0LL;
    if ( (int)IUnknown_GetClassID(a2, ppv) < 0 )
      goto LABEL_19;
    v10 = &CLSID_NetworkDomain;
LABEL_8:
    if ( _(ppv, v10) )
      *a5 = 0;
    goto LABEL_19;
  }
  if ( (v9 & 0x1000) != 0 )
  {
    *(_OWORD *)ppv = 0LL;
    if ( (int)IUnknown_GetClassID(a2, ppv) < 0 )
      goto LABEL_19;
    v10 = &CLSID_NetworkServer;
    goto LABEL_8;
  }
  if ( (v9 & 0x14000) == 0x4000 )
  {
    ppv[0] = 0LL;
    if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      if ( (unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppv[0])
        && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppv[0]) )
      {
        *a5 = 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
  }
LABEL_19:
  v11 = *((_QWORD *)this + 11);
  if ( v11 )
    return (*(__int64 (__fastcall **)(__int64, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *, HWND *, unsigned int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             a2,
             a3,
             a4,
             a5);
  else
    return 0LL;
}
