/*
 * XREFs of _lambda_07322fc2c73a84d7a4d27db690f27b89_::operator() @ 0x1804012D0
 * Callers:
 *     ??$BeginInvoke@V_lambda_07322fc2c73a84d7a4d27db690f27b89_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_07322fc2c73a84d7a4d27db690f27b89_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8D80 (--$BeginInvoke@V_lambda_07322fc2c73a84d7a4d27db690f27b89_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x1803FAB50 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Mic.c)
 */

__int64 __fastcall lambda_07322fc2c73a84d7a4d27db690f27b89_::operator()(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  *(_DWORD *)(*(_QWORD *)a1 + 12LL) = 2;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
    &v6,
    *(struct CPickerParameters **)a1,
    *(struct CCallerInformation **)(a1 + 8),
    (int *)(a1 + 16));
  v4 = v6;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
    *a2 = v4;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v3;
}
