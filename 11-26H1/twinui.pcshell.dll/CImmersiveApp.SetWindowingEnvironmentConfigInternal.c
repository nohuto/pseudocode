/*
 * XREFs of ?SetWindowingEnvironmentConfigInternal@CImmersiveApp@@UEAAJPEAUIWindowingEnvironmentConfig@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::SetWindowingEnvironmentConfigInternal(
        CImmersiveApp *this,
        struct IWindowingEnvironmentConfig *a2,
        struct IWindowingEnvironmentConfig **a3)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(CImmersiveApp *, int *); // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v10[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+20h] BYREF

  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2621LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 83, (__int64)a2);
  *(_QWORD *)v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)this + 464LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  v6 = v5(this, v10);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2629LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)v6);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
    return v4;
  }
  if ( !*(_QWORD *)v10 )
  {
LABEL_11:
    v4 = 0;
    goto LABEL_12;
  }
  v12 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 83) + 80LL))(
         *((_QWORD *)this + 83),
         *(_QWORD *)v10,
         &v12);
  v4 = v7;
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 168) = v12;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2634LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
    (const char *)(unsigned int)v7);
  v8 = *(_QWORD *)v10;
  if ( *(_QWORD *)v10 )
  {
    *(_QWORD *)v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
