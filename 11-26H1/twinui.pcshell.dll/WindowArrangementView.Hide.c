/*
 * XREFs of ?Hide@WindowArrangementView@@UEAAX_N@Z
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     wil::details::ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___::_ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae___::Run
 * Callees:
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?InternalAddRef@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae_____lambda_5edf705d134c8accffeb71d7188806ae___
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowArrangementView::Hide(WindowArrangementView *this, volatile int *a2)
{
  volatile int *v3; // r8
  volatile int *v4; // rdx
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  DWORD CurrentThreadId; // eax
  int v9; // esi
  char v10; // bl
  int v11; // eax
  volatile int *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  volatile int *v14; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+78h] [rbp+38h] BYREF

  if ( (_BYTE)a2 )
  {
    if ( !*((_QWORD *)this + 13) )
    {
      v12[0] = (volatile int *)((char *)this - 24);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)v12, a2);
      v14 = v3;
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v14, v4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 13);
      v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae_____lambda_5edf705d134c8accffeb71d7188806ae___(
             &v15,
             &v14);
      v6 = (__int64)*v5;
      *v5 = 0LL;
      v7 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v7);
      }
      CurrentThreadId = GetCurrentThreadId();
      v9 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, 166LL, v6, (__int64)this + 104);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      if ( v9 >= 0 )
      {
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          321LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v9);
        v10 = 1;
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v14);
      if ( v10 )
      {
        WindowArrangementView::Hide(this, 0LL);
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(v12);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 13);
    SmartCookie::Unregister((WindowArrangementView *)((char *)this + 136));
    v14 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 1,
            (__int64 *)&v14);
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v14 + 64LL))(v14);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        334LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
}
