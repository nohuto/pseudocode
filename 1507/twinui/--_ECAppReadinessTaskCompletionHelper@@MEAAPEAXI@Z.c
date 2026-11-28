/*
 * XREFs of ??_ECAppReadinessTaskCompletionHelper@@MEAAPEAXI@Z @ 0x18057C120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC324 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Complete@CAppReadinessTaskCompletionHelper@@AEAAXXZ @ 0x18057C6D8 (-_Complete@CAppReadinessTaskCompletionHelper@@AEAAXXZ.c)
 */

CAppReadinessTaskCompletionHelper *__fastcall CAppReadinessTaskCompletionHelper::`vector deleting destructor'(
        CAppReadinessTaskCompletionHelper *this,
        char a2)
{
  *(_QWORD *)this = &CAppReadinessTaskCompletionHelper::`vftable'{for `IAppReadinessTaskCallback'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppReadinessTaskCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CAppReadinessTaskCompletionHelper::_Complete(this);
  Microsoft::WRL::Wrappers::Event::~Event((__int64)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
