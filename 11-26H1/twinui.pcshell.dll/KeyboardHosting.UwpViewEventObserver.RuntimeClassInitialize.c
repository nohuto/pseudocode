/*
 * XREFs of ?RuntimeClassInitialize@UwpViewEventObserver@KeyboardHosting@@QEAAJAEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@K@Z
 * Callers:
 *     ??$MakeAndInitialize@VUwpViewEventObserver@KeyboardHosting@@V12@AEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVUwpViewEventObserver@KeyboardHosting@@AEAVTextUIViewRegistry@4@AEAUIUwpViewEventReactor@4@$$QEAPEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::UwpViewEventObserver::RuntimeClassInitialize(
        KeyboardHosting::UwpViewEventObserver *this,
        struct KeyboardHosting::TextUIViewRegistry *a2,
        struct KeyboardHosting::IUwpViewEventReactor *a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *a4,
        unsigned int a5)
{
  __int64 v6; // rbx

  *((_QWORD *)this + 8) = a2;
  *((_QWORD *)this + 9) = a3;
  v6 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *))(*(_QWORD *)a4 + 8LL))(a4);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 24) = a5;
  return 0LL;
}
