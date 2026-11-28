/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x1803FAB50
 * Callers:
 *     _lambda_07322fc2c73a84d7a4d27db690f27b89_::operator() @ 0x1804012D0 (_lambda_07322fc2c73a84d7a4d27db690f27b89_--operator().c)
 *     _lambda_5e0050fd4c468c50f0156aa987bd4620_::operator() @ 0x180401348 (_lambda_5e0050fd4c468c50f0156aa987bd4620_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803FF6DC (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
        _QWORD *a1,
        struct CPickerParameters *a2,
        struct CCallerInformation *a3,
        int *a4)
{
  CFilePickerInvoker *v8; // rax
  CFilePickerInvoker *v9; // rax

  *a1 = 0LL;
  v8 = (CFilePickerInvoker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CFilePickerInvoker::CFilePickerInvoker(v8, a2, a3, *a4);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, (__int64)v9);
  }
  return a1;
}
