/*
 * XREFs of ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801BEDDC
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandler::_InitImmersiveProperties(CAutoplayHandler *this, struct IQuerySource *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
         a2,
         *((_QWORD *)this + 2),
         L"ExtensionID",
         (char *)this + 112) >= 0
    || (result = _AllocString<CTCoAllocPolicy>(v5, v4, &pszStart, (_QWORD *)this + 14), (int)result >= 0) )
  {
    if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           *((_QWORD *)this + 2),
           L"PackageId",
           (char *)this + 120) >= 0
      || (result = _AllocString<CTCoAllocPolicy>(v7, v6, &pszStart, (_QWORD *)this + 15), (int)result >= 0) )
    {
      if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             L"Verb",
             (char *)this + 136) >= 0
        || (result = _AllocString<CTCoAllocPolicy>(v9, v8, &pszStart, (_QWORD *)this + 17), (int)result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const unsigned __int16 *, char *))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   *((_QWORD *)this + 2),
                   L"AppUserModelID",
                   (char *)this + 128);
        if ( (int)result < 0 )
          return _AllocString<CTCoAllocPolicy>(v12, v11, &pszStart, (_QWORD *)this + 16);
      }
    }
  }
  return result;
}
