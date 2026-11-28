/*
 * XREFs of ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18015D978
 * Callers:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015D88C (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::ShellBindContextHelper::GetObjectW(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // edi
  HRESULT (__stdcall *GetObjectParam)(IBindCtx *, LPOLESTR, IUnknown **); // rbx
  _QWORD *v8; // rcx
  _QWORD *v10; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v10 = 0LL;
  if ( a1 )
  {
    GetObjectParam = a1->lpVtbl->GetObjectParam;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD **))GetObjectParam)(
           a1,
           L"SHBindCtxPropertyBag",
           &v10) >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v10)(
             v10,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             a4);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD, const struct _GUID *))(*v8 + 16LL))(v8, *v8, a3);
  }
  return v6;
}
