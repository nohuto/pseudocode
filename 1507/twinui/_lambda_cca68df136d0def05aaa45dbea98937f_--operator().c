/*
 * XREFs of _lambda_cca68df136d0def05aaa45dbea98937f_::operator() @ 0x1803BABBC
 * Callers:
 *     ??$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@?$CAsyncForwarder@VCPickerInvoker@@@@QEAAJ$$QEAV_lambda_cca68df136d0def05aaa45dbea98937f_@@PEAPEAVCPickerInvoker@@@Z @ 0x1803AF878 (--$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@-$CAsyncForwarder@VCPickerInvoker@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCPickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Z @ 0x1803B23B0 (--$Make@VCPickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Details@WRL@Microso.c)
 */

__int64 __fastcall lambda_cca68df136d0def05aaa45dbea98937f_::operator()(__int64 a1, CPickerInvoker **a2)
{
  unsigned int v3; // edi
  CPickerInvoker *v4; // rbx
  CPickerInvoker *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CPickerInvoker,CPickerParameters &,CCallerInformation &,int &>(
    &v6,
    *(struct CPickerParameters **)a1,
    *(struct CCallerInformation **)(a1 + 8),
    *(int **)(a1 + 16));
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v3;
}
