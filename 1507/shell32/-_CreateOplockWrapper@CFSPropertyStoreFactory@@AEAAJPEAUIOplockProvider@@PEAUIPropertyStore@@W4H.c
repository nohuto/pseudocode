/*
 * XREFs of ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x18047A298
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18047A8E8 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0COplockPropertyStore@@QEAA@PEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@PEAUIPropertyStore@@PEAUIOplockProvider@@@Z @ 0x180478ED0 (--0COplockPropertyStore@@QEAA@PEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@PEAUIPropertyStore.c)
 *     ?QueryInterface@COplockPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180479FD0 (-QueryInterface@COplockPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COplockPropertyStore@@UEAAKXZ @ 0x18047A160 (-Release@COplockPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_CreateOplockWrapper(__int64 a1, __int64 a2, __int64 a3, int a4, void **a5)
{
  unsigned int Interface; // edi
  LPVOID v10; // rax
  COplockPropertyStore *v11; // rbx

  Interface = -2147024882;
  *a5 = 0LL;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v10 )
    v11 = (COplockPropertyStore *)COplockPropertyStore::COplockPropertyStore(
                                    (__int64)v10,
                                    *(_QWORD *)(a1 + 24),
                                    a4,
                                    a3,
                                    a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    Interface = COplockPropertyStore::QueryInterface(v11, &GUID_00000000_0000_0000_c000_000000000046, a5);
    COplockPropertyStore::Release(v11);
  }
  return Interface;
}
