/*
 * XREFs of wistd::__function::__func__lambda_9738511c71b99dd0424268f0b7b761d4__void___cdecl(unsigned_long_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::__function::__func__lambda_9738511c71b99dd0424268f0b7b761d4__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v5 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 8), &v5) >= 0 && v5 )
  {
    LOBYTE(v3) = v2 != 0;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 64) + 56LL))(*(_QWORD *)(v5 + 64), v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
