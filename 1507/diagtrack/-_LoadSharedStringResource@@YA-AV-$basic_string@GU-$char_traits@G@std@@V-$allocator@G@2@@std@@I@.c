/*
 * XREFs of ?_LoadSharedStringResource@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18000B020
 * Callers:
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18000B0F4 (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJIAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F650 (-LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJIAEAV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall _LoadSharedStringResource(_QWORD *a1, UINT uID)
{
  int StringFromResource; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  StringFromResource = Microsoft::Diagnostics::Utils::LoadStringFromResource(uID, a1);
  if ( StringFromResource < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      27LL,
      (__int64)"base\\diagnosis\\diagtrack\\main\\serviceglobal.cpp",
      (const char *)(unsigned int)StringFromResource);
    __debugbreak();
  }
  return a1;
}
