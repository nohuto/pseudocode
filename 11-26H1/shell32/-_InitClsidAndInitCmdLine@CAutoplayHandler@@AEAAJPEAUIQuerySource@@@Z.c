/*
 * XREFs of ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180424518
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandler::_InitClsidAndInitCmdLine(CAutoplayHandler *this, struct IQuerySource *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  HRESULT v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  LPCOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *, char *))(*(_QWORD *)a2 + 32LL))(
         a2,
         *((_QWORD *)this + 2),
         L"ProgId",
         (char *)this + 72) >= 0
    && CLSIDFromProgID(*((LPCOLESTR *)this + 9), (LPCLSID)this + 9) >= 0
    || (v4 = *(_QWORD *)a2,
        v5 = *((_QWORD *)this + 2),
        lpsz = 0LL,
        v6 = (*(__int64 (__fastcall **)(struct IQuerySource *, __int64, const WCHAR *, LPCOLESTR *))(v4 + 32))(
               a2,
               v5,
               L"CLSID",
               &lpsz),
        v6 >= 0)
    && (v6 = CLSIDFromString(lpsz, (LPCLSID)this + 9), CoTaskMemFree((LPVOID)lpsz), v6 >= 0) )
  {
    v6 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           *((_QWORD *)this + 2),
           L"InitCmdLine",
           (char *)this + 80);
    if ( v6 < 0 )
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v8, v7, &pszStart, (_QWORD *)this + 10);
  }
  return (unsigned int)v6;
}
