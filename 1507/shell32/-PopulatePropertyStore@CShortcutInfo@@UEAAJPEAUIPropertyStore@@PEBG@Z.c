/*
 * XREFs of ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180144A20
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::PopulatePropertyStore(
        CShortcutInfo *this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  return CCacheShortcut::PopulatePropertyStore(*((CCacheShortcut **)this + 2), *((char **)this + 3), a2, a3);
}
