/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x18021D480
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEBQEAVCImageDownloadTaskGroup@@@Z @ 0x18021BE24 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTask.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 */

__int64 __fastcall CImageDownloadTask::RuntimeClassInitialize(
        CImageDownloadTask *this,
        const unsigned __int16 *a2,
        int a3,
        struct IImageDownloadCallback *a4)
{
  int v7; // edi

  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 56,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 12) = a3;
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=((char *)this + 104, a4);
  }
  return (unsigned int)v7;
}
