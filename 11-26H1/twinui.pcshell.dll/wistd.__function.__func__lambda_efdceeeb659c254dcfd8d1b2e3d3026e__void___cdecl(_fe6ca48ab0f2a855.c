/*
 * XREFs of wistd::__function::__func__lambda_efdceeeb659c254dcfd8d1b2e3d3026e__void___cdecl(unsigned_char_const_(&)[32])_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::__function::__func__lambda_efdceeeb659c254dcfd8d1b2e3d3026e__void___cdecl_unsigned_char_const_____32___::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 8), &v4) >= 0 && v4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 64) + 112LL))(*(_QWORD *)(v4 + 64), a2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
