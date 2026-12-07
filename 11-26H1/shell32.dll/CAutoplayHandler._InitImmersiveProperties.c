/*
 * XREFs of ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          return _AllocString<CTCoAllocPolicy>(v12, v11, &pszStart, (_QWORD *)this + 16);
        }
      }
    }
  }
  return result;
}
