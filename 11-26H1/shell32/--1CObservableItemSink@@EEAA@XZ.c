/*
 * XREFs of ??1CObservableItemSink@@EEAA@XZ @ 0x1803770AC
 * Callers:
 *     ??_ECObservableItemSink@@EEAAPEAXI@Z @ 0x180377690 (--_ECObservableItemSink@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CObservableItemSink::~CObservableItemSink(CObservableItemSink *this)
{
  *(_QWORD *)this = &CObservableItemSink::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 1) = &CObservableItemSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}
