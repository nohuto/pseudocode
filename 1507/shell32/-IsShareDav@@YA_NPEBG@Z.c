/*
 * XREFs of ?IsShareDav@@YA_NPEBG@Z @ 0x180303B6C
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180303CC0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     <none>
 */

char __fastcall IsShareDav(const unsigned __int16 *a1)
{
  char v1; // bl

  v1 = 0;
  if ( !_wcsnicmp(a1, L"DavWWWRoot", 0xAuLL) && (!a1[10] || a1[10] == 92) )
    return 1;
  return v1;
}
