/*
 * XREFs of ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18005258C
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18005188C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x1805B778C (--$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA-AV-$unique_ptr@$$BY0A@EU-$function_deleter@P6APEA.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DoesKeyNameContain(HANDLE KeyHandle, __int64 a2)
{
  WCHAR *v4; // rdi
  bool v5; // bl
  PVOID KeyInformation; // [rsp+30h] [rbp-28h] BYREF
  ULONG Length; // [rsp+38h] [rbp-20h] BYREF

  Length = 0;
  if ( NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length) == -1073741789 )
  {
    wil::make_unique_hlocal_nothrow<unsigned char [0]>(&KeyInformation, Length + 2LL);
    v4 = (WCHAR *)KeyInformation;
    if ( KeyInformation && NtQueryKey(KeyHandle, KeyNameInformation, KeyInformation, Length, &Length) >= 0 )
    {
      v5 = FindStringOrdinal(0x400000u, v4 + 2, *(_DWORD *)v4 >> 1, *(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 1) != -1;
      LocalFree(v4);
      return v5;
    }
    if ( v4 )
      LocalFree(v4);
  }
  return 0;
}
