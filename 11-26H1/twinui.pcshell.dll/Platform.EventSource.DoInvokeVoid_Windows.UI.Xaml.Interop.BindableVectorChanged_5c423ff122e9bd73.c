/*
 * XREFs of ??$DoInvokeVoid@VBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@V_lambda_fa30a613036bcec23797998bf71b5136_@@@EventSource@Platform@@AEAAXPEAUEventLock@Details@1@V_lambda_fa30a613036bcec23797998bf71b5136_@@@Z
 * Callers:
 *     ?Notify@?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@AE$AAAXW4CollectionChange@2Foundation@Windows@@I@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??1_lambda_fa30a613036bcec23797998bf71b5136_@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     __Platform_AcquireSRWLockShared
 *     __Platform_ReleaseSRWLockShared
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Platform::EventSource::DoInvokeVoid<Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler,_lambda_fa30a613036bcec23797998bf71b5136_>(
        __int64 *a1,
        RTL_SRWLOCK *a2,
        _lambda_fa30a613036bcec23797998bf71b5136_ *a3)
{
  struct IUnknown *TargetArray; // rsi
  unsigned int TargetArraySize; // r15d
  unsigned int i; // ebx
  struct IUnknown *TargetArrayEvent; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-60h] BYREF
  struct IUnknown *v14; // [rsp+30h] [rbp-58h]
  struct IUnknown *v15; // [rsp+38h] [rbp-50h]
  _OWORD v16[3]; // [rsp+50h] [rbp-38h] BYREF

  v14 = 0LL;
  v16[0] = 0LL;
  _Platform_AcquireSRWLockShared(a2);
  TargetArray = (struct IUnknown *)Platform::Details::EventSourceGetTargetArray(*a1, (__int64)v16);
  _Platform_ReleaseSRWLockShared(a2);
  v14 = TargetArray;
  if ( TargetArray )
  {
    TargetArraySize = Platform::Details::EventSourceGetTargetArraySize((__int64)TargetArray);
    for ( i = 0; i < TargetArraySize; ++i )
    {
      v13 = 0LL;
      v15 = 0LL;
      TargetArrayEvent = (struct IUnknown *)Platform::Details::EventSourceGetTargetArrayEvent(
                                              (__int64)TargetArray,
                                              i,
                                              (__int64)&_uuidof__AVBindableVectorChangedEventHandler_Interop_Xaml_UI_Windows__,
                                              (__int64)&v13);
      v15 = TargetArrayEvent;
      v10 = *((_QWORD *)a3 + 1);
      v11 = *(_QWORD *)a3;
      if ( (void **)TargetArrayEvent->lpVtbl == &Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler::`vftable'{for `__abi_IUnknown'} )
      {
        (*((void (__fastcall **)(IUnknownVtbl *, __int64, __int64))TargetArrayEvent[37].lpVtbl->QueryInterface + 1))(
          TargetArrayEvent[37].lpVtbl,
          v11,
          v10);
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64))TargetArrayEvent->lpVtbl[1].QueryInterface)(
                TargetArrayEvent,
                v11,
                v10);
        __abi_ThrowIfFailed(v12);
      }
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(TargetArrayEvent);
    }
  }
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(TargetArray);
  _lambda_fa30a613036bcec23797998bf71b5136_::~_lambda_fa30a613036bcec23797998bf71b5136_(a3);
}
