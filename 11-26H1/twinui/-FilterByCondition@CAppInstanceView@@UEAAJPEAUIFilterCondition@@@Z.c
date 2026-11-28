/*
 * XREFs of ?FilterByCondition@CAppInstanceView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180284DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::FilterByCondition(CAppInstanceView *this, struct IFilterCondition *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IFilterCondition **)this + 29) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
