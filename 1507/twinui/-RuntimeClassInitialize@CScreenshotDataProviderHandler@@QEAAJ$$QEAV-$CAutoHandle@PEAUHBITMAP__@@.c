/*
 * XREFs of ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18056F1AC
 * Callers:
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18056E2D4 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::RuntimeClassInitialize(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // esi
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    v4[1] = *a2;
    *v4 = &CRefCountedObject<CAutoHandle<HBITMAP__ *>>::`vftable';
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  v7 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( *(_QWORD *)(a1 + 40) )
    *a2 = 0LL;
  else
    return (unsigned int)-2147024882;
  return v5;
}
