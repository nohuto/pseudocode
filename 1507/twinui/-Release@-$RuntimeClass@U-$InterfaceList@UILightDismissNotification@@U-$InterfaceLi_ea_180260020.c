/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180260020
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801517B0 (-Release@-$RuntimeClass@U-$InterfaceList@UILightDismissNotification@@U-$InterfaceList@UIQuickCon.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801517C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180159870 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUIInternal@@VCFil_ea_180159870.c)
 *     ??$MakeAndInitialize@VCQuickConnectExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18025D564 (--$MakeAndInitialize@VCQuickConnectExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@D.c)
 *     ??1?$ComPtr@VCQuickConnectExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18025DC84 (--1-$ComPtr@VCQuickConnectExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@CQuickConnectExperienceManager@@UEAAKXZ @ 0x1802600C0 (-Release@CQuickConnectExperienceManager@@UEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        volatile signed __int64 *a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)a1 + 5);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64(a1 + 5, v2 - 1, v2);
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
