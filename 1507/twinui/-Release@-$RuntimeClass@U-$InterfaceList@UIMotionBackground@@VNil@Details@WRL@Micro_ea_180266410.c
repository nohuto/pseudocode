/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180266410
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCContactPickerUI@@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@$00@WRL@Microsoft@@U?$InterfaceList@UIContactPickerUI2@Provider@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180151860 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCContactPickerUI@@V-$CPickerBasketBase@UICont.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180159850 (-Release@-$RuntimeClass@U-$InterfaceList@UILightDismissNotification@@VNil@Details@WRL@Microsoft@.c)
 *     ??$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1803D5B40 (--$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCo.c)
 *     ??1?$ComPtr@VCContactPickerUI@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D85E4 (--1-$ComPtr@VCContactPickerUI@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@CContactPickerUI@@UEAAKXZ @ 0x1803DE350 (-Release@CContactPickerUI@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z @ 0x1803DE964 (-RuntimeClassInitialize@CContactPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18055F190 (-InternalRelease@-$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        volatile signed __int64 *a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)a1 + 4);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64(a1 + 4, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
