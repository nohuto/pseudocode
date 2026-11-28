/*
 * XREFs of ??$ResultFromException@V_lambda_31fe535f204e05defc3c48676cb48b06_@@@wil@@YAJ$$QEAV_lambda_31fe535f204e05defc3c48676cb48b06_@@@Z @ 0x1800D81C0
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 * Callees:
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180011A94 (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_31fe535f204e05defc3c48676cb48b06_>(__int64 a1)
{
  unsigned __int16 *v2; // rdx
  void **v3; // rax
  wil *v4; // rcx
  wchar_t Buffer[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-20h]

  try
  {
    v2 = *(unsigned __int16 **)(a1 + 8);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(unsigned __int16 **)v2;
    Microsoft::Diagnostics::Utils::LoggerVPrintf(Buffer, v2, **(va_list **)(a1 + 16));
    std::wstring::operator=(*(void ***)a1, v3);
    if ( v7 >= 8 )
      operator delete(*(void **)Buffer);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return 0LL;
}
