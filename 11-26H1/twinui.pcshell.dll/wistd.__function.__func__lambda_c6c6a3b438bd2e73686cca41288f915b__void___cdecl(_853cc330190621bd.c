/*
 * XREFs of wistd::__function::__func__lambda_c6c6a3b438bd2e73686cca41288f915b__void___cdecl(void)_::___func__lambda_c6c6a3b438bd2e73686cca41288f915b__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_c6c6a3b438bd2e73686cca41288f915b__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall wistd::__function::__func__lambda_c6c6a3b438bd2e73686cca41288f915b__void___cdecl_void__::___func__lambda_c6c6a3b438bd2e73686cca41288f915b__void___cdecl_void__(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<void (enum Windows::Internal::Shell::Holographic::UserDisplayContext const &)>::`vftable';
  *a1 = &wistd::__function::__base<void (enum Windows::Internal::Shell::Holographic::UserDisplayContext const &)>::`vftable';
  return result;
}
