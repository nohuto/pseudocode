/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke @ 0x180512790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180497534 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x180512BA8 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  char v3; // al
  Composition *v4; // rcx
  Composition *v5; // rbx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  Composition *v8[2]; // [rsp+28h] [rbp-20h]

  *(_OWORD *)v8 = 0LL;
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 && (v3 = std::_Ref_count_base::_Incref_nz(v2)) != 0 )
  {
    v4 = *(Composition **)(a1 + 16);
    v8[0] = v4;
    v5 = *(Composition **)(a1 + 24);
    v8[1] = v5;
  }
  else
  {
    v5 = v8[1];
    v4 = v8[0];
  }
  try
  {
    if ( v4 )
      Composition::_RemoveInvalidDevices(v4);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
