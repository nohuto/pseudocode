/*
 * XREFs of ?_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z @ 0x18041903C
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x180412AC0 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 *     ?SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180414D00 (-SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804194E0 (-_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFSItemResources::_IsStreamSupported(CFSItemResources *this, const unsigned __int16 *a2)
{
  bool result; // al
  __int64 v4; // rbx

  result = 1;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 3 )
      break;
    result = CompareStringOrdinal(a2, -1, off_1807120A0[v4], -1, 1) != 2;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( result );
  return result;
}
