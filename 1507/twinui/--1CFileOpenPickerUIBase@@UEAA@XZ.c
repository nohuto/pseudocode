/*
 * XREFs of ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803D8B10
 * Callers:
 *     _CFileOpenPickerUI::CFileOpenPickerUI_::_1_::dtor$3 @ 0x1803D7D67 (_CFileOpenPickerUI--CFileOpenPickerUI_--_1_--dtor$3.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$3 @ 0x1803D7FC4 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$3.c)
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x1803D91F0 (--_ECFileOpenPickerUI@@UEAAPEAXI@Z.c)
 *     ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1803D9250 (--_ECFileOpenPickerUIBase@@UEAAPEAXI@Z.c)
 *     ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x1803D9290 (--_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z.c)
 *     _CFileOpenPickerUIInternal::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803D931C (_CFileOpenPickerUIInternal--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this, volatile int *a2)
{
  _TP_WAIT *v3; // rcx
  LPSTREAM *v4; // rcx

  *(_QWORD *)this = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *((_QWORD *)this + 1) = &CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 2) = &CFileOpenPickerUIBase::`vftable';
  v3 = (_TP_WAIT *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    SetThreadpoolWait(v3, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 20), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  v4 = (LPSTREAM *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    *((_QWORD *)this + 17) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  }
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    (__int64)this,
    (int)a2);
}
