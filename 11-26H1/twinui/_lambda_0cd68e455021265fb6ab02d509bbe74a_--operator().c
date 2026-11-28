/*
 * XREFs of _lambda_0cd68e455021265fb6ab02d509bbe74a_::operator() @ 0x18027E708
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_ @ 0x18027E660 (std--thread--_Invoke_std--tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_.c)
 * Callees:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x18005F128 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801048CC (--1-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$integr.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_0cd68e455021265fb6ab02d509bbe74a_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  HWND v3; // rbx
  char v4; // di
  DWORD dwWakeMask; // [rsp+20h] [rbp-40h]
  MSG Msg; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HANDLE pHandles; // [rsp+90h] [rbp+30h] BYREF
  HWND v9; // [rsp+98h] [rbp+38h] BYREF

  v2 = CoInitializeEx(0LL, 2u);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1441,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v2,
      dwWakeMask);
  FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
    *(FullscreenCXHExperienceManagerBase **)a1,
    *(HWND *)(a1 + 8));
  v3 = *(HWND *)(*(_QWORD *)a1 + 288LL);
  *(_QWORD *)(*(_QWORD *)a1 + 288LL) = 0LL;
  v9 = v3;
  if ( v3 )
    ShowWindow(v3, 4);
  pHandles = *(HANDLE *)(*(_QWORD *)a1 + 304LL);
  v4 = 0;
  do
  {
    if ( !MsgWaitForMultipleObjects(1u, &pHandles, 0, 0xFFFFFFFF, 0x1CFFu) )
      v4 = 1;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  while ( !v4 );
  if ( v3 )
    DestroyWindow(v3);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>(&v9);
  CoUninitialize();
}
