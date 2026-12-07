/*
 * XREFs of SHGetUserSidStringFallbackForImpersonation
 * Callers:
 *     ?Initialize@CWSDPublisher@@QEAAJXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHGetUserSidStringFallbackForImpersonation(WCHAR *a1, _QWORD *a2)
{
  int Error; // ebx
  HLOCAL v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  StringSid = a1;
  *a2 = 0LL;
  hMem = 0LL;
  Error = SHQueryToken<_TOKEN_USER>((__int64)a1, (DWORD)a2, 1, &hMem);
  if ( Error >= 0 )
  {
    v4 = hMem;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = _AllocString<CTCoAllocPolicy>(v6, v5, StringSid, a2);
      LocalFree(StringSid);
    }
    LocalFree(v4);
  }
  return (unsigned int)Error;
}
