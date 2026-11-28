/*
 * XREFs of ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18021B9B8
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180219158 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x180219680 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_bf0b7107da7a6f549a4ac20078e03f6b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_bf0b7107da7a6f549a4ac20078e03f6b_@@@Z @ 0x180217E50 (--$QueueTask@V_lambda_bf0b7107da7a6f549a4ac20078e03f6b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_ @ 0x1802181E0 (_lambda_46f6bb8d64323076a0e88027c0cd78f9_--__lambda_46f6bb8d64323076a0e88027c0cd78f9_.c)
 */

__int64 __fastcall CTemplateDownloader::_QueueDownload(CTemplateDownloader *this, struct CTemplateDownloadTask *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  CTemplateDownloader *v7; // [rsp+20h] [rbp-10h] BYREF
  struct CTemplateDownloadTask *v8; // [rsp+28h] [rbp-8h] BYREF
  CTemplateDownloader *v9; // [rsp+58h] [rbp+28h] BYREF
  struct CTemplateDownloadTask *v10; // [rsp+60h] [rbp+30h] BYREF

  v10 = a2;
  v4 = 0;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
  if ( *((_QWORD *)a2 + 3) )
  {
    v9 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
    v7 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    v8 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_bf0b7107da7a6f549a4ac20078e03f6b_>(v5, &v7);
    lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_((__int64 *)&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v4;
}
