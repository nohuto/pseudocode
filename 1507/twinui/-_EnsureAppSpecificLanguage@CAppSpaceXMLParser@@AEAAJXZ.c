/*
 * XREFs of ?_EnsureAppSpecificLanguage@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803119D0
 * Callers:
 *     ?_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180311B60 (-_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C (-_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_EnsureAppSpecificLanguage(CAppSpaceXMLParser *this)
{
  int ApplicationLanguages; // ebx
  _WORD *v3; // rax
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v5; // rbx
  char *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  ApplicationLanguages = CAppSpaceXMLParser::_EnsurePackageFullName(this);
  if ( ApplicationLanguages >= 0 )
  {
    v3 = (_WORD *)*((_QWORD *)this + 16);
    if ( !v3 || !*v3 )
      ApplicationLanguages = -2147467259;
    if ( ApplicationLanguages >= 0 )
    {
      ApplicationLanguages = GetApplicationLanguages(*((_QWORD *)this + 16), 0LL, &string);
      if ( ApplicationLanguages >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v5 = (const unsigned __int16 *)StringRawBuffer;
        if ( StringRawBuffer && *StringRawBuffer )
        {
          v6 = (char *)this + 176;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
          v9 = -1LL;
          *((_QWORD *)v6 + 1) = -1LL;
          *((_QWORD *)v6 + 2) = -1LL;
          do
            ++v9;
          while ( v5[v9] );
          ApplicationLanguages = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v5, v9, v11, (unsigned __int16 **)v6);
        }
        else
        {
          ApplicationLanguages = -2147467259;
        }
        WindowsDeleteString(string);
      }
    }
  }
  return (unsigned int)ApplicationLanguages;
}
