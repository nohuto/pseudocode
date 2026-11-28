/*
 * XREFs of ??$Make@VCPickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEAH@Z @ 0x1803B23B0
 * Callers:
 *     _lambda_cca68df136d0def05aaa45dbea98937f_::operator() @ 0x1803BABBC (_lambda_cca68df136d0def05aaa45dbea98937f_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803B869C (--0CPickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

CPickerInvoker **__fastcall Microsoft::WRL::Details::Make<CPickerInvoker,CPickerParameters &,CCallerInformation &,int &>(
        CPickerInvoker **a1,
        struct CPickerParameters *a2,
        struct CCallerInformation *a3,
        int *a4)
{
  CPickerInvoker *v8; // rax
  CPickerInvoker *v9; // rbp

  *a1 = 0LL;
  v8 = (CPickerInvoker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CPickerInvoker::CPickerInvoker(v8, a2, a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(CPickerInvoker *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
