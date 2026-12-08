/*
 * XREFs of ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSharePlatformHost::GenerateSourceDisplayString(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        HWND a5,
        _QWORD *a6)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  WCHAR v9[256]; // [rsp+40h] [rbp-218h] BYREF

  result = GenerateStringWithSourceTitle(a3, a4, a5, 0, dword_18044B720[a2], v9);
  if ( (int)result >= 0 )
  {
    return _AllocString<CTCoAllocPolicy>(v8, v7, v9, (HSTRING_HEADER *)a6);
  }
  return result;
}
