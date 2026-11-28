/*
 * XREFs of ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800F3C70
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800F3CE4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800F6E88 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExplorerBrowser::GetPropertyBag(
        CExplorerBrowser *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  const unsigned __int16 *v5; // rdx
  unsigned int v7; // r10d
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rcx

  *a4 = 0LL;
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 42);
  v7 = -2147467259;
  if ( v5 )
  {
    v7 = -2147418113;
    if ( *((_DWORD *)this + 88) )
    {
      v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 22);
    }
    else
    {
      v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 23);
      if ( v8 )
        return (unsigned int)GetBrowserSettingsPropertyBag(v8, v5, a2, a3, a4);
      v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 22);
    }
    if ( !v8 )
      return v7;
    return (unsigned int)GetBrowserSettingsPropertyBag(v8, v5, a2, a3, a4);
  }
  return v7;
}
