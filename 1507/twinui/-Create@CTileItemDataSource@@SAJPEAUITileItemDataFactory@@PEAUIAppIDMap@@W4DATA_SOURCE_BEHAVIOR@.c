/*
 * XREFs of ?Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@PEAPEAUITileItemDataSource@@@Z @ 0x180124908
 * Callers:
 *     CTileModel_CreateInstance @ 0x180123CA8 (CTileModel_CreateInstance.c)
 * Callees:
 *     ??$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Z @ 0x180124A00 (--$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCT.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180124AB8 (-InternalRelease@-$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CTileItemDataSource@@QEAA@PEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@@Z @ 0x180125E28 (--0CTileItemDataSource@@QEAA@PEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTileItemDataSource::Create(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  __int64 v10; // rdi
  int v11; // ebp
  __int64 v12; // rsi
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = CTileItemDataSource::CTileItemDataSource(v9, a1, a2, a3), (v6 = v10) != 0) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease(&v15);
    v14[0] = v10;
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionEventDispatcher,IItemCollectionEventDispatcher,CTileItemDataSource * &>(
            &v15,
            v14);
    if ( v11 >= 0 )
    {
      v12 = v15;
      if ( *(_QWORD *)(v10 + 56) != v15 )
      {
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        v14[0] = *(_QWORD *)(v10 + 56);
        *(_QWORD *)(v10 + 56) = v12;
        Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease(v14);
      }
      v6 = 0LL;
      *a4 = v10;
    }
    Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease(&v15);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v11;
}
