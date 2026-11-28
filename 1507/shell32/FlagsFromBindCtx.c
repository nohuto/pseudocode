/*
 * XREFs of FlagsFromBindCtx @ 0x1804FCFC8
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180394640 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     BindCtx_ContainsObject @ 0x1804E7D78 (BindCtx_ContainsObject.c)
 */

__int64 __fastcall FlagsFromBindCtx(__int64 a1, char a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (a2 & 2) != 0 )
    v2 = 2;
  if ( (unsigned int)BindCtx_ContainsObject(a1, (__int64)L"GPS_HANDLERPROPERTIESONLY") )
    v2 |= 1u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, (__int64)L"GPS_OPENSLOWITEM") )
    v2 |= 0x10u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, (__int64)L"GPS_FASTPROPERTIESONLY") )
    v2 |= 8u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, (__int64)L"GPS_DELAYCREATION") )
    v2 |= 0x20u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, (__int64)L"GPS_BESTEFFORT") )
    v2 |= 0x40u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, (__int64)L"GPS_NO_OPLOCK") )
    v2 |= 0x80u;
  return v2;
}
