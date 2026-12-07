/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ
 *     ?Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ
 *     ?Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
