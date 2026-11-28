/*
 * XREFs of ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1802DA59C
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802D66D0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CAutoplayHandler::_InitInvokeProgIdAndVerb(CAutoplayHandler *this, struct IQuerySource *a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  char **v9; // rdi
  unsigned __int64 v10; // r9
  LPWSTR pszOut; // [rsp+20h] [rbp-268h]
  DWORD pcchOut[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR v13[264]; // [rsp+40h] [rbp-248h] BYREF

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
      result = AssocQueryStringW(0, ASSOCSTR_COMMAND, v6, v5, v13, pcchOut);
      if ( result >= 0 )
      {
        v9 = (char **)((char *)this + 64);
        v10 = -1LL;
        do
          ++v10;
        while ( v13[v10] );
        return _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v13, v10, (__int64)pszOut, v9);
      }
    }
  }
  return result;
}
