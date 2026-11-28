/*
 * XREFs of ?RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z @ 0x1803DE964
 * Callers:
 *     ??$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@@Z @ 0x1803D60DC (--$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180266410 (-Release@-$RuntimeClass@U-$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Micro_ea_180266410.c)
 *     ??$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1803D5B40 (--$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CContactPickerActivatedEventArgs::RuntimeClassInitialize(
        __int64 a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  volatile signed __int64 **v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  volatile signed __int64 *v7; // rcx
  unsigned int v8; // ebx
  volatile signed __int64 *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v4 = Microsoft::WRL::Details::Make<CContactPickerUI,Microsoft::WRL::WeakRef &>(&v10, a2);
  v6 = (__int64)*v4;
  if ( *v4 )
    v6 += 40LL;
  v11 = v6;
  *v4 = 0LL;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v7,
      v5);
  }
  if ( v6 )
    v8 = CMarshaledInterface::Marshal((__int64 *)(a1 + 128), (__int64)&GUID_e2cc1366_cf66_43c4_a96a_a5a112db4746, v6, 2);
  else
    v8 = -2147024882;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return v8;
}
