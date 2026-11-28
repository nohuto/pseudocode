/*
 * XREFs of ??$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1803D5B40
 * Callers:
 *     ?RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z @ 0x1803DE964 (-RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180266410 (-Release@-$RuntimeClass@U-$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Micro_ea_180266410.c)
 *     ??0CContactPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D7A2C (--0CContactPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
volatile signed __int64 **__fastcall Microsoft::WRL::Details::Make<CContactPickerUI,Microsoft::WRL::WeakRef &>(
        volatile signed __int64 **a1,
        _QWORD *a2)
{
  void *v4; // rbx
  _QWORD *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Microsoft::WRL::WeakRef::WeakRef(&v9, a2);
    v7 = CContactPickerUI::CContactPickerUI(v4, v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        *a1,
        v6);
    *a1 = (volatile signed __int64 *)v7;
  }
  return a1;
}
