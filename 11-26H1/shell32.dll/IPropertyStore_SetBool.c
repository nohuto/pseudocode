/*
 * XREFs of IPropertyStore_SetBool
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    v3 = -1;
  }
  else
  {
    v3 = 0;
  }
  WORD4(v5) = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v5);
}
