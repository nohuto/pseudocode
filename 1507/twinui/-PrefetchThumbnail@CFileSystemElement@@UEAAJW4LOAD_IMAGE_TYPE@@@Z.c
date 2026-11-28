/*
 * XREFs of ?PrefetchThumbnail@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@@Z @ 0x180366580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AddTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@Z @ 0x180363E98 (--$AddTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d5.c)
 *     ??$CreateMarshaledInterface@UIShellItem2@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem2@@@@@@@WRL@Microsoft@@PEAUIShellItem2@@@Z @ 0x180363F98 (--$CreateMarshaledInterface@UIShellItem2@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterf.c)
 *     ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198 (-_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ.c)
 */

__int64 __fastcall CFileSystemElement::PrefetchThumbnail(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( CFileSystemElement::_UsingDeferredImages((CFileSystemElement *)(a1 - 400))
    && !*(_BYTE *)(a1 + 544)
    && a2 == 1
    && *(_DWORD *)(a1 + 480) == 1
    && (*(_BYTE *)(a1 + 536) & 1) != 0
    && *(int *)(a1 + 432) < 8 )
  {
    v5 = *(_QWORD *)(a1 + 336);
    *(_BYTE *)(a1 + 544) = 1;
    CreateMarshaledInterface<IShellItem2>(&v8, v5);
    if ( v8 )
    {
      v7 = v8;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
      v4 = shell::TaskScheduler::AddTask<_lambda_d5fde37a4363056cfd2a715553a65bdd_>(*(_QWORD *)(a1 + 280), (__int64)&v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return v4;
}
