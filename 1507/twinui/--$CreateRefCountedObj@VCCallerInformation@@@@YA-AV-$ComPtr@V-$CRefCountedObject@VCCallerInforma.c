/*
 * XREFs of ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1804B9B4C
 * Callers:
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804BAC00 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateRefCountedObj<CCallerInformation>(_QWORD *a1)
{
  _BYTE *v2; // rax

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[56] = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
    *(_QWORD *)v2 = &CRefCountedObject<CCallerInformation>::`vftable';
    *((_DWORD *)v2 + 16) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  return a1;
}
