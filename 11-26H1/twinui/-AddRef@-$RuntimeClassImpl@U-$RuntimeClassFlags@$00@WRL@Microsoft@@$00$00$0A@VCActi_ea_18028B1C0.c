/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18028B1C0
 * Callers:
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@W7EAAKXZ @ 0x18028B210 (-AddRef@CFileSavePickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18028B220 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_18028B220.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18028B230 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_18028B230.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x18028B240 (-AddRef@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x18028B250 (-AddRef@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WKA@EAAKXZ @ 0x18028B270 (-AddRef@CFileOpenPickerActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ @ 0x18028B290 (-AddRef@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerActivatedEventArgs@@WLA@EAAKXZ @ 0x18028B2B0 (-AddRef@CFileOpenPickerActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ @ 0x18028B2D0 (-AddRef@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v2 = *(_QWORD *)(a1 + 216);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      LODWORD(a2) = 0x7FFFFFFF;
      return (unsigned int)a2;
    }
    a2 = (volatile int *)(v2 + 1);
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 216), v2 + 1, v2);
    if ( v3 == v2 )
      return (unsigned int)a2;
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
