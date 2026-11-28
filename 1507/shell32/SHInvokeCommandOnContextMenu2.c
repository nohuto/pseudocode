/*
 * XREFs of SHInvokeCommandOnContextMenu2 @ 0x1804EEB3C
 * Callers:
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D1E0 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1804EE3C0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     IContextMenu_SetInvokeVerbs @ 0x1804E98B0 (IContextMenu_SetInvokeVerbs.c)
 */

__int64 __fastcall SHInvokeCommandOnContextMenu2(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const CHAR *psz,
        const WCHAR *pwszSrc,
        __int64 *a8)
{
  const CHAR *v9; // r15
  int v11; // ebx
  int v12; // edi
  HMENU v13; // rdi
  UINT MenuDefaultItem; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  CHAR *v18; // rcx
  int v20; // [rsp+28h] [rbp-D8h]
  LPWSTR ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  __int64 *v24; // [rsp+48h] [rbp-B8h]
  HMENU hMenu; // [rsp+50h] [rbp-B0h]
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  const CHAR *v29; // [rsp+70h] [rbp-90h]
  CHAR *v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+88h] [rbp-78h]
  LPWSTR v32; // [rsp+A0h] [rbp-60h]
  const WCHAR *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  CHAR pszDst[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = psz;
  v24 = a8;
  v22 = a4;
  v23 = a1;
  hMenu = CreatePopupMenu();
  if ( !hMenu )
    return (unsigned int)-2147024882;
  if ( a2 )
    IUnknown_SetSite(a3, a2);
  ppwsz = 0LL;
  if ( psz )
  {
    if ( SHStrDupA(psz, &ppwsz) >= 0 )
      IContextMenu_SetInvokeVerbs(a3, (__int64)&ppwsz, 1u);
    v12 = a5 | 0x800;
  }
  else
  {
    v12 = a5 | 1;
  }
  v20 = v12;
  v13 = hMenu;
  v11 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))a3->lpVtbl[1].QueryInterface)(
          a3,
          hMenu,
          0LL,
          1LL,
          0x7FFF,
          v20);
  if ( v11 >= 0 )
  {
    if ( psz )
      goto LABEL_14;
    MenuDefaultItem = GetMenuDefaultItem(v13, 0, 0);
    if ( MenuDefaultItem != -1 )
    {
      v9 = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
LABEL_14:
      v26 = 104;
      memset_0(&v27, 0, 0x64uLL);
      if ( ppwsz || pwszSrc )
        v15 = 0x4000;
      else
        v15 = 0;
      v16 = v22 | v15;
      v32 = ppwsz;
      v27 = v16;
      v28 = v23;
      v29 = v9;
      v31 = 1;
      v33 = pwszSrc;
      if ( v24 )
      {
        v34 = *v24;
        v27 = v16 | 0x20000000;
      }
      if ( pwszSrc )
      {
        v17 = SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v18 = pszDst;
        if ( v17 < 0 )
          v18 = v30;
        v30 = v18;
      }
      v11 = ((__int64 (__fastcall *)(IUnknown *, int *))a3->lpVtbl[1].AddRef)(a3, &v26);
      goto LABEL_26;
    }
    v11 = -2147467259;
  }
LABEL_26:
  if ( a2 )
    IUnknown_SetSite(a3, 0LL);
  CoTaskMemFree(ppwsz);
  DestroyMenu(v13);
  return (unsigned int)v11;
}
