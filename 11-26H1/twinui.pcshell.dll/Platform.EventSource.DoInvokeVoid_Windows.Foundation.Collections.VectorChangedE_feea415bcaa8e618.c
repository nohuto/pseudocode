/*
 * XREFs of ??$DoInvokeVoid@V?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@V_lambda_0185f2fcaf29182e01e5e20f55c595fb_@@@EventSource@Platform@@AEAAXPEAUEventLock@Details@1@V_lambda_0185f2fcaf29182e01e5e20f55c595fb_@@@Z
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

// Hidden C++ exception states: #wind=3
void __fastcall Platform::EventSource::DoInvokeVoid<Windows::Foundation::Collections::VectorChangedEventHandler<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,_lambda_0185f2fcaf29182e01e5e20f55c595fb_>(
        __int64 *a1,
        RTL_SRWLOCK *a2,
        _lambda_fa30a613036bcec23797998bf71b5136_ *a3)
{
  _lambda_fa30a613036bcec23797998bf71b5136_ *v3; // r14
  __int64 TargetArray; // rsi
  unsigned int TargetArraySize; // r15d
  unsigned int i; // ebx
  _QWORD **TargetArrayEvent; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+30h] [rbp-58h]
  _QWORD **v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+48h] [rbp-40h] BYREF
  __int128 v20[3]; // [rsp+50h] [rbp-38h] BYREF

  v3 = a3;
  v16 = 0LL;
  v20[0] = 0LL;
  _Platform_AcquireSRWLockShared(a2);
  TargetArray = Platform::Details::EventSourceGetTargetArray(*a1, (__int64)v20);
  _Platform_ReleaseSRWLockShared(a2);
  v16 = TargetArray;
  if ( TargetArray )
  {
    TargetArraySize = Platform::Details::EventSourceGetTargetArraySize(TargetArray);
    v13 = TargetArraySize;
    for ( i = 0; i < TargetArraySize; ++i )
    {
      v15 = 0LL;
      try
      {
        v17 = 0LL;
        TargetArrayEvent = (_QWORD **)Platform::Details::EventSourceGetTargetArrayEvent(
                                        TargetArray,
                                        i,
                                        (__int64)&_uuidof__AV__VectorChangedEventHandler_PE_AAUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal___Collections_Foundation_Windows__,
                                        (__int64)&v15);
        v17 = TargetArrayEvent;
        v10 = *((_QWORD *)v3 + 1);
        v11 = *(_QWORD *)v3;
        if ( *TargetArrayEvent == &Windows::Foundation::Collections::VectorChangedEventHandler<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>::`vftable'{for `__abi_IUnknown'} )
        {
          (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*TargetArrayEvent[37] + 8LL))(
            TargetArrayEvent[37],
            v11,
            v10);
        }
        else
        {
          v12 = ((__int64 (__fastcall *)(_QWORD **, __int64, __int64))(*TargetArrayEvent)[3])(
                  TargetArrayEvent,
                  v11,
                  v10);
          __abi_ThrowIfFailed(v12);
        }
        __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)TargetArrayEvent);
      }
      catch ( Platform::Exception *v19 )
      {
        if ( *(_DWORD *)(v19 + 64) != -2147023174
          && *(_DWORD *)(v19 + 64) != -2147417848
          && *(_DWORD *)(v19 + 64) != -1996357631 )
        {
          v18 = __abi_winrt_ptr_ctor(v19);
          throw (Platform::Exception **)&v18;
        }
        Platform::Details::EventSourceRemove((__int64)a1, (__int64)a2, v15);
        v3 = a3;
        TargetArray = v16;
        TargetArraySize = v13;
        continue;
      }
    }
  }
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(TargetArray);
  _lambda_fa30a613036bcec23797998bf71b5136_::~_lambda_fa30a613036bcec23797998bf71b5136_(v3);
}
