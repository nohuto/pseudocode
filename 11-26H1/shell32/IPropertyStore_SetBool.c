/*
 * XREFs of IPropertyStore_SetBool @ 0x18053E77C
 * Callers:
 *     ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804717E0 (-QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1804721E4 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180518D54 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805193B4 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x180526938 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_SetBool(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 11;
  if ( a3 )
    v3 = -1;
  else
    v3 = 0;
  WORD4(v5) = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v5);
}
