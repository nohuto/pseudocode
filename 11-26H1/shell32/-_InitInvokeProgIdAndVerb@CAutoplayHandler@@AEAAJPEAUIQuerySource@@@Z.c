/*
 * XREFs of ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801EF050
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CAutoplayHandler::_InitInvokeProgIdAndVerb(CAutoplayHandler *this, struct IQuerySource *a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             L"InvokeProgId",
             (char *)this + 48);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
               a2,
               *((_QWORD *)this + 2),
               L"InvokeVerb",
               (char *)this + 56);
    if ( result >= 0 )
    {
      v5 = (const WCHAR *)*((_QWORD *)this + 7);
      v6 = (const WCHAR *)*((_QWORD *)this + 6);
      pcchOut[0] = 260;
      result = AssocQueryStringW(0, ASSOCSTR_COMMAND, v6, v5, pszOut, pcchOut);
      if ( result >= 0 )
        return _AllocString<CTCoAllocPolicy>(v8, v7, pszOut, (_QWORD *)this + 8);
    }
  }
  return result;
}
