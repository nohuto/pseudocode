/*
 * XREFs of _Platform::EventSource::DoInvokeVoid_Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler__lambda_fa30a613036bcec23797998bf71b5136____::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _CxxThrowException_0
 */

__int64 __fastcall Platform::EventSource::DoInvokeVoid_Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler__lambda_fa30a613036bcec23797998bf71b5136____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 72);
  if ( *(_DWORD *)(v3 + 64) != -2147023174 && *(_DWORD *)(v3 + 64) != -2147417848 && *(_DWORD *)(v3 + 64) != -1996357631 )
  {
    *(_QWORD *)(a2 + 64) = __abi_winrt_ptr_ctor((struct IUnknown *)v3);
    throw (Platform::Exception **)(a2 + 64);
  }
  Platform::Details::EventSourceRemove(*(_QWORD *)(a2 + 144), *(_QWORD *)(a2 + 152), *(_QWORD *)(a2 + 40));
  return 0LL;
}
