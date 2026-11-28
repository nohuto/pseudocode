/*
 * XREFs of ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x18039E270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18039C3F8 (-GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::GetMinSize(CVirtualDesktopNewElement *this, struct tagSIZE *a2)
{
  int TextMetricsW; // eax
  unsigned int v5; // edi
  struct tagSIZE v7; // [rsp+20h] [rbp-48h]
  _BYTE v8[8]; // [rsp+28h] [rbp-40h] BYREF
  float v9; // [rsp+30h] [rbp-38h]
  float v10; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  TextMetricsW = MultitaskingViewUtils::GetTextMetricsW(
                   (__int64 *)this + 72,
                   *((_QWORD *)this + 67),
                   *((_QWORD *)this + 66),
                   (__int64)v8);
  v5 = TextMetricsW;
  if ( TextMetricsW >= 0 )
  {
    v7.cx = (int)(float)((float)((float)*((int *)this + 92) + v9) + (float)*((int *)this + 93));
    v7.cy = (int)v10;
    *a2 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      (const char *)(unsigned int)TextMetricsW);
    return v5;
  }
}
