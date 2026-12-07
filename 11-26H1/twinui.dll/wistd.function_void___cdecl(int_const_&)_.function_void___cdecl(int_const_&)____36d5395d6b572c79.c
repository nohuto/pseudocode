/*
 * XREFs of wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_2e71a42b8cd449872ee61cec3d0904b8__void_
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_
 */

__int64 __fastcall wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_2e71a42b8cd449872ee61cec3d0904b8__void_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rdx

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____(
                            (_QWORD *)(a1 + 8),
                            a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  return a1;
}
