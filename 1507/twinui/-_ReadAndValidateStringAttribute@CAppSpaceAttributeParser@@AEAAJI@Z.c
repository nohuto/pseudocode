/*
 * XREFs of ?_ReadAndValidateStringAttribute@CAppSpaceAttributeParser@@AEAAJI@Z @ 0x180315580
 * Callers:
 *     ?s_ParseAttribute_lang@CAppSpaceAttributeParser@@SAJPEAVCAttributeParserBase@@@Z @ 0x1803157F0 (-s_ParseAttribute_lang@CAppSpaceAttributeParser@@SAJPEAVCAttributeParserBase@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceAttributeParser::_ReadAndValidateStringAttribute(CAppSpaceAttributeParser *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  int IsValid; // ebx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *((_QWORD *)this + 1);
  psz = 0LL;
  v9 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, int *))(*(_QWORD *)v1 + 128LL))(v1, &psz, &v9);
  v4 = *((_QWORD *)this + 6);
  IsValid = v3;
  if ( *(_DWORD *)(v4 + 48) == 4 )
  {
    CoTaskMemFree(*(LPVOID *)(v4 + 56));
    *(_DWORD *)(*((_QWORD *)this + 6) + 48LL) = 0;
  }
  if ( IsValid >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, psz);
    IsValid = Bcp47IsValid(v10[0], &v7);
    if ( IsValid >= 0 )
    {
      if ( v7 )
      {
        *(_DWORD *)(*((_QWORD *)this + 6) + 48LL) = 4;
        return (unsigned int)SHStrDupW(psz, (LPWSTR *)(*((_QWORD *)this + 6) + 56LL));
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)IsValid;
}
