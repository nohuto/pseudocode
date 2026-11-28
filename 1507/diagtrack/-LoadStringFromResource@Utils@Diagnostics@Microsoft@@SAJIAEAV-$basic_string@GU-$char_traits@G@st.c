/*
 * XREFs of ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJIAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F650
 * Callers:
 *     ?_LoadSharedStringResource@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18000B020 (-_LoadSharedStringResource@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@I@.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::LoadStringFromResource(UINT uID, void **a2)
{
  unsigned int StringW; // eax
  const char *v4; // r9
  __int64 result; // rax
  wil *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *Buffer; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    StringW = LoadStringW((HINSTANCE)&_ImageBase, uID, (LPWSTR)&Buffer, 0);
    if ( StringW )
    {
      std::wstring::assign(a2, Buffer, StringW);
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x850,
                 (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                 v4);
    }
  }
  catch ( ... )
  {
    LODWORD(Buffer) = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x856,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)Buffer);
    return (unsigned int)Buffer;
  }
  return result;
}
