/*
 * XREFs of ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1802DA2AC
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802D66D0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandler::_InitClsidAndInitCmdLine(CAutoplayHandler *this, struct IQuerySource *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h]
  LPCOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *, char *))(*(_QWORD *)a2 + 32LL))(
         a2,
         *((_QWORD *)this + 2),
         L"ProgId",
         (char *)this + 72) >= 0
    && CLSIDFromProgID(*((LPCOLESTR *)this + 9), (LPCLSID)this + 9) >= 0
    || (v4 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *, LPCOLESTR *))(*(_QWORD *)a2 + 32LL))(
               a2,
               *((_QWORD *)this + 2),
               L"CLSID",
               &lpsz),
        v4 >= 0)
    && (v4 = CLSIDFromString(lpsz, (LPCLSID)this + 9), CoTaskMemFree((LPVOID)lpsz), v4 >= 0) )
  {
    v4 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           *((_QWORD *)this + 2),
           L"InitCmdLine",
           (char *)this + 80);
    if ( v4 < 0 )
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, &pvParam, 0LL, v8, (char **)this + 10);
  }
  return (unsigned int)v4;
}
