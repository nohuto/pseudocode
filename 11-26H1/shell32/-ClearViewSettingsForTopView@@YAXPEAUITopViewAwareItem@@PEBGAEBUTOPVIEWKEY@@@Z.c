/*
 * XREFs of ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1803234C4
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x18015B4CC (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18032552C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18014B794 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ClearViewSettingsForTopView(
        struct ITopViewAwareItem *a1,
        const unsigned __int16 *a2,
        const struct TOPVIEWKEY *a3)
{
  __int64 v3; // rax
  __int64 v5; // r8
  const CHAR *v6; // rcx
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v10[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v11[264]; // [rsp+260h] [rbp+160h] BYREF

  v3 = *(_QWORD *)a1;
  punk = 0LL;
  if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, const struct TOPVIEWKEY *, IUnknown **))(v3 + 40))(
         a1,
         a3,
         &punk) >= 0 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v7 = 0;
      if ( (int)GetTopViewSubKey((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, v10, v5, &v7) >= 0
        && (int)StringCchPrintfW(v11, 0x104uLL, L"%s\\%s", a2, v10) >= 0 )
      {
        v6 = (const CHAR *)ppidl;
        if ( v7 )
          v6 = 0LL;
        SHClearViewStatePropertyBag(v6);
      }
      ILFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
