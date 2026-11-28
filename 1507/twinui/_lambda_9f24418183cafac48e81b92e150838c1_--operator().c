/*
 * XREFs of _lambda_9f24418183cafac48e81b92e150838c1_::operator() @ 0x1804B8E6C
 * Callers:
 *     ??$ResultFromException@V_lambda_9f24418183cafac48e81b92e150838c1_@@@wil@@YAJ$$QEAV_lambda_9f24418183cafac48e81b92e150838c1_@@@Z @ 0x1804B8C98 (--$ResultFromException@V_lambda_9f24418183cafac48e81b92e150838c1_@@@wil@@YAJ$$QEAV_lambda_9f2441.c)
 * Callees:
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180064304 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall lambda_9f24418183cafac48e81b92e150838c1_::operator()(__int64 a1)
{
  int *v2; // rsi
  const unsigned __int16 *v3; // rax
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(int **)(a1 + 16);
  v3 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 8LL))(**(_QWORD **)(a1 + 8));
  result = LoadSplashScreenImageWithWindow(**(_QWORD **)a1, v3, *v2, *(HBITMAP **)(a1 + 24));
  if ( result < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      246LL,
      (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
      (const char *)(unsigned int)result);
    JUMPOUT(0x1804B8EECLL);
  }
  return result;
}
