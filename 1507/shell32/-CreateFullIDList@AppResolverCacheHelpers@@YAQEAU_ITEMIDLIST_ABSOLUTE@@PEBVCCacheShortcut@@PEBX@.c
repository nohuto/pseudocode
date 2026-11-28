/*
 * XREFs of ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x1800BA500
 * Callers:
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D7680 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x1805A1CC0 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 * Callees:
 *     <none>
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall AppResolverCacheHelpers::CreateFullIDList(
        AppResolverCacheHelpers *this,
        const struct CCacheShortcut *a2,
        const void *a3)
{
  const ITEMIDLIST *v4; // rcx
  const ITEMIDLIST *v6; // rdx
  char *v7; // rax

  v4 = 0LL;
  if ( *((_DWORD *)this + 3) == -1 )
    v6 = 0LL;
  else
    v6 = (const ITEMIDLIST *)((char *)a2 + *((unsigned int *)this + 3));
  if ( *((_DWORD *)this + 2) == -1 )
    v7 = 0LL;
  else
    v7 = (char *)a2 + *((unsigned int *)this + 2);
  if ( *((_DWORD *)v7 + 2) != -1 )
    v4 = (const ITEMIDLIST *)((char *)a2 + *((unsigned int *)v7 + 2));
  return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v4, v6);
}
