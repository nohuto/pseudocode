/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180123AE4
 * Callers:
 *     ?_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ @ 0x180124FDC (-_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ.c)
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ??1CTileItemDataSource@@MEAA@XZ @ 0x180125CF8 (--1CTileItemDataSource@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123B30 (-Release@-$RuntimeClass@U-$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileCollection>::InternalRelease(CTileCollection **a1)
{
  CTileCollection *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CTileCollection *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CTileCollection *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCollection,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCollection,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
