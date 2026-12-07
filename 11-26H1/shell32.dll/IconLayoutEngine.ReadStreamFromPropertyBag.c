/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v5; // eax
  DWORD v6; // ecx
  IStream *v7; // rcx
  int v8; // eax
  IStream *v9; // rcx
  IStream *value; // [rsp+20h] [rbp-20h] BYREF
  DWORD v11; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  value = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&value);
  v2 = PSPropertyBag_ReadStream(this[28], L"IconLayouts", &value);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -2147023728 || v2 == -2147467259 )
    {
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&value);
    return v3;
  }
  if ( value )
  {
    v8 = ((__int64 (__fastcall *)(IPropertyBag *))this[2]->lpVtbl->QueryInterface)(this[2]);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v8);
      v9 = value;
      if ( value )
      {
        value = 0LL;
        ((void (__fastcall *)(IStream *))v9->lpVtbl->Release)(v9);
      }
      return v3;
    }
  }
  v11 = 0;
  v5 = PSPropertyBag_ReadDWORD(this[28], L"IconNameVersion", &v11);
  v6 = 0;
  if ( v5 >= 0 )
  {
    v6 = v11;
  }
  *((_DWORD *)this + 50) = v6;
  v7 = value;
  if ( value )
  {
    value = 0LL;
    ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
  }
  return 0LL;
}
