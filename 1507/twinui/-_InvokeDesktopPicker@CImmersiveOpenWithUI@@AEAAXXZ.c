/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802771C4
 * Callers:
 *     _lambda_b833ec21dce5a70c79f5011cada0b6ce_::_helper_func_cdecl_ @ 0x180270AF0 (_lambda_b833ec21dce5a70c79f5011cada0b6ce_--_helper_func_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  WCHAR *i; // rax
  WCHAR v3[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-438h] BYREF
  _BYTE v5[528]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", v5, 260LL);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0xC2Eu, Buffer, 260) && LoadStringW((HINSTANCE)&_ImageBase, 0xC33u, v3, 260) )
  {
    for ( i = v3; *i; ++i )
    {
      if ( *i == 35 )
        *i = 0;
    }
    SHGetFileNameFromBrowse(*((_QWORD *)this + 6), (char *)this + 440, 260LL, v5, 0LL, v3, Buffer, 1);
  }
}
