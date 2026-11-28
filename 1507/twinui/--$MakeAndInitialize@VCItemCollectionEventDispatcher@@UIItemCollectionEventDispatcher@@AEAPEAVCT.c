/*
 * XREFs of ??$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Z @ 0x180124A00
 * Callers:
 *     ?Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@PEAPEAUITileItemDataSource@@@Z @ 0x180124908 (-Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124B00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WR.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180124B80 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Micro.c)
 *     ?RuntimeClassInitialize@CItemCollectionEventDispatcher@@QEAAJPEAVCTileItemDataSource@@@Z @ 0x180126AF4 (-RuntimeClassInitialize@CItemCollectionEventDispatcher@@QEAAJPEAVCTileItemDataSource@@@Z.c)
 *     ??0CItemCollectionEventDispatcher@@QEAA@XZ @ 0x180126B8C (--0CItemCollectionEventDispatcher@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionEventDispatcher,IItemCollectionEventDispatcher,CTileItemDataSource * &>(
        _QWORD *a1,
        struct CTileItemDataSource **a2)
{
  CItemCollectionEventDispatcher *v4; // rbx
  CItemCollectionEventDispatcher *v5; // rax
  int v6; // edi
  __int64 (__fastcall *v7)(CItemCollectionEventDispatcher *, GUID *, _QWORD *); // rdi
  int Interface; // eax
  void (__fastcall *v9)(CItemCollectionEventDispatcher *); // rsi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CItemCollectionEventDispatcher *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CItemCollectionEventDispatcher::CItemCollectionEventDispatcher(v5);
    v6 = CItemCollectionEventDispatcher::RuntimeClassInitialize((LONG_PTR)v4, *a2);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(CItemCollectionEventDispatcher *, GUID *, _QWORD *))v4;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v4,
                      &GUID_bda42b0a_fe73_49c0_811f_ceeb557c2fcb,
                      a1);
      else
        Interface = v7(v4, &GUID_bda42b0a_fe73_49c0_811f_ceeb557c2fcb, a1);
      v6 = Interface;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v9 = *(void (__fastcall **)(CItemCollectionEventDispatcher *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v9(v4);
  }
  return (unsigned int)v6;
}
