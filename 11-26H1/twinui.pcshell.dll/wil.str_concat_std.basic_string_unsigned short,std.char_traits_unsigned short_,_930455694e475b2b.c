/*
 * XREFs of ??$str_concat@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBGAEAY0BA@$$CBGAEAPEBG@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBGAEAY0BA@$$CBG0@Z
 * Callers:
 *     ?GetComponents@ImmersiveShellComponentsConfiguration@@CA?AV?$vector@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@V?$allocator@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 * Callees:
 *     ??$str_build_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::str_concat<std::wstring,unsigned short const * &,unsigned short const (&)[16],unsigned short const * &>(
        __int64 a1)
{
  const unsigned __int16 **v2; // r9
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 **v4; // rdx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // rax
  int v7; // eax
  const unsigned __int16 *v9[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::wstring(a1);
  v3 = *v2;
  v5 = *v4;
  v6 = (const unsigned __int16 *)a1;
  if ( *(_QWORD *)(a1 + 24) > 7uLL )
  {
    v6 = *(const unsigned __int16 **)a1;
  }
  v9[0] = v6;
  v9[1] = v5;
  v9[2] = L"\\ImmersiveShell";
  v9[3] = v3;
  v7 = wil::details::str_build_nothrow<std::wstring>((_OWORD *)a1, v9);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1906LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v7,
      1);
  }
  return a1;
}
