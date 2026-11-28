/*
 * XREFs of _lambda_2b284a4874dffd21a9269c697d403052_::operator() @ 0x1804BA1FC
 * Callers:
 *     ??$BeginInvoke@V_lambda_2b284a4874dffd21a9269c697d403052_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_2b284a4874dffd21a9269c697d403052_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1804B9964 (--$BeginInvoke@V_lambda_2b284a4874dffd21a9269c697d403052_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803FF6DC (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

__int64 __fastcall lambda_2b284a4874dffd21a9269c697d403052_::operator()(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  struct CPickerParameters *v5; // rbp
  CFilePickerInvoker *v6; // rax
  struct CCallerInformation *v7; // r8
  CFilePickerInvoker *v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(struct CPickerParameters **)a1;
  v11 = 0LL;
  v6 = (CFilePickerInvoker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
    goto LABEL_6;
  v7 = (struct CCallerInformation *)(v4 + 8);
  if ( !v4 )
    v7 = 0LL;
  v8 = CFilePickerInvoker::CFilePickerInvoker(v6, v5, v7, 0);
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v11, (__int64)v8);
  v9 = v11;
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
    *a2 = v9;
  }
  else
  {
LABEL_6:
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
