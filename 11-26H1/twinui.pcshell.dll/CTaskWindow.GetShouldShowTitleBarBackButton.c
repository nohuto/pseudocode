/*
 * XREFs of ?GetShouldShowTitleBarBackButton@CTaskWindow@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall CTaskWindow::GetShouldShowTitleBarBackButton(CTaskWindow *this)
{
  char v1; // bl
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, HSTRING, int *); // rsi
  HRESULT v4; // eax
  int v6; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v7; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v6 = 0;
    v3 = *(int (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v2 + 360LL);
    v8 = 0LL;
    v4 = WindowsCreateStringReference(L"BackVisible", 0xBu, &v7, &v8);
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
      JUMPOUT(0x1801B3699LL);
    }
    if ( v3(v2, v8, &v6) >= 0 )
    {
      return v6 == 0;
    }
  }
  return v1;
}
