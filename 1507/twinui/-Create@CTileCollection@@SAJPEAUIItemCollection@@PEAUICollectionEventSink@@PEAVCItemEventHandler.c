/*
 * XREFs of ?Create@CTileCollection@@SAJPEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler@@PEAPEAUITileCollection@@@Z @ 0x180124C14
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCollection@@@12@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Z @ 0x180124CD0 (--$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEvent.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCollection::Create(
        struct IItemCollection *a1,
        struct ICollectionEventSink *a2,
        struct CItemEventHandler *a3,
        struct ITileCollection **a4)
{
  int v6; // edi
  _BYTE v8[8]; // [rsp+30h] [rbp-10h] BYREF
  struct ITileCollection *v9; // [rsp+38h] [rbp-8h] BYREF
  struct IItemCollection *v10; // [rsp+70h] [rbp+30h] BYREF
  struct ICollectionEventSink *v11; // [rsp+78h] [rbp+38h] BYREF
  struct CItemEventHandler *v12; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+48h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItemCollection *, struct ICollectionEventSink *, unsigned int *))(*(_QWORD *)a1 + 112LL))(
         a1,
         a2,
         &v13);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IItemCollection *, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, v8);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::Details::Make<CTileCollection,IItemCollection * &,ICollectionEventSink * &,CItemEventHandler * &,unsigned long &,unsigned int &>(
        (unsigned int)&v9,
        (unsigned int)&v10,
        (unsigned int)&v11,
        (unsigned int)&v12,
        (__int64)&v13,
        (__int64)v8);
      if ( v9 )
      {
        v6 = 0;
        *a4 = v9;
        return (unsigned int)v6;
      }
      v6 = -2147024882;
    }
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, v13);
  }
  return (unsigned int)v6;
}
