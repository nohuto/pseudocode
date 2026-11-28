/*
 * XREFs of ?Release@ModalWindowExperienceOptions@@UEAAKXZ @ 0x1804FF360
 * Callers:
 *     ?Release@ModalWindowExperienceOptions@@W7EAAKXZ @ 0x180160060 (-Release@ModalWindowExperienceOptions@@W7EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WBA@EAAKXZ @ 0x180160070 (-Release@ModalWindowExperienceOptions@@WBA@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WBI@EAAKXZ @ 0x180160080 (-Release@ModalWindowExperienceOptions@@WBI@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WCA@EAAKXZ @ 0x180160090 (-Release@ModalWindowExperienceOptions@@WCA@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WCI@EAAKXZ @ 0x1801600A0 (-Release@ModalWindowExperienceOptions@@WCI@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WDA@EAAKXZ @ 0x1801600B0 (-Release@ModalWindowExperienceOptions@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ModalWindowExperienceOptions::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IPropertySet,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
