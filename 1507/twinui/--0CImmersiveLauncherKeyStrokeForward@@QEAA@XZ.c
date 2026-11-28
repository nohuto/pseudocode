/*
 * XREFs of ??0CImmersiveLauncherKeyStrokeForward@@QEAA@XZ @ 0x1802A0798
 * Callers:
 *     ?CreateInstance@CImmersiveLauncherKeyStrokeForward@@SAJPEAPEAUIImmersiveLauncherKeyStrokeForward@@@Z @ 0x1802A0834 (-CreateInstance@CImmersiveLauncherKeyStrokeForward@@SAJPEAPEAUIImmersiveLauncherKeyStrokeForward.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveLauncherKeyStrokeForward *__fastcall CImmersiveLauncherKeyStrokeForward::CImmersiveLauncherKeyStrokeForward(
        CImmersiveLauncherKeyStrokeForward *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CImmersiveLauncherKeyStrokeForward *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherKeyStrokeForward,ITfKeyTraceEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IImmersiveLauncherKeyStrokeForward'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherKeyStrokeForward,ITfKeyTraceEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CImmersiveLauncherKeyStrokeForward::`vftable'{for `IImmersiveLauncherKeyStrokeForward'};
  *((_QWORD *)this + 1) = &CImmersiveLauncherKeyStrokeForward::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 11) = 1;
  return result;
}
