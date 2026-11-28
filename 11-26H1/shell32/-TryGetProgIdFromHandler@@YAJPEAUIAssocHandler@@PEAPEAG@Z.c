/*
 * XREFs of ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1803F065C
 * Callers:
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180303CC0 (-OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803EF320 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TryGetProgIdFromHandler(struct IAssocHandler *a1, unsigned __int16 **a2)
{
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v8 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v8 + 32LL))(v8, a2);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (int)"shell\\shell32\\openwithmenu.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v6;
}
