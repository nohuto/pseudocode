/*
 * XREFs of _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator() @ 0x180489AFC
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1801849D0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x18019301C (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804CFF28 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()(bool **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  bool *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IPropertyBag **); // rcx
  int v7; // eax
  const char *v8; // r8
  __int64 v9; // rdx
  _DWORD *v10; // rax
  struct IPropertyBag *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(*a1 + 216), *((struct IItemCollection **)*a1 + 117), a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE2,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( !*a1[1] )
  {
    v11 = 0LL;
    v5 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v11 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IPropertyBag **))*((_QWORD *)v5 + 55);
    if ( !v6 )
    {
      v3 = -2147019873;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      return v3;
    }
    v7 = (**v6)(v6, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v11);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp";
      v9 = 119LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)v8, (const char *)(unsigned int)v7);
      goto LABEL_12;
    }
    v7 = CLegacyViewState::LoadFromPropertyBag((CLegacyViewState *)(*a1 + 192), (struct CListViewHost *)*a1, v11);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = "shell\\shell32\\listviewhost.cpp";
      v9 = 6895LL;
      goto LABEL_11;
    }
    v10 = (_DWORD *)*((_QWORD *)*a1 + 24);
    if ( !v10 || !*v10 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)*a1 + 114) + 648LL))(
        *((_QWORD *)*a1 + 114),
        0x1000000LL,
        0LL,
        0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return 0LL;
}
