/*
 * XREFs of AssocCoerceKinds @ 0x1800BD0D4
 * Callers:
 *     AssocGetKindsForExtension @ 0x1800BD040 (AssocGetKindsForExtension.c)
 *     ?_EnsureKinds@CFileExtension@@IEAAJXZ @ 0x18043CFF8 (-_EnsureKinds@CFileExtension@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCoerceKinds(const WCHAR *a1, char **a2)
{
  HRESULT inited; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-48h]
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-38h] BYREF

  if ( !*a1 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, &pvParam, 0LL, v11, a2);
  *a2 = 0LL;
  memset(&ppropvar, 0, sizeof(ppropvar));
  inited = InitPropVariantFromStringAsVector(a1, &ppropvar);
  if ( inited >= 0 )
  {
    v5 = PSCoerceToCanonicalValue(&PKEY_Kind, &ppropvar);
    inited = v5;
    if ( v5 < 0 )
    {
      if ( v5 != -2147221008 )
        goto LABEL_6;
      v10 = -1LL;
      do
        ++v10;
      while ( a1[v10] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a1, v10, v11, a2);
    }
    else
    {
      v8 = PropVariantToStringAlloc(&ppropvar, (PWSTR *)a2);
    }
    inited = v8;
LABEL_6:
    PropVariantClear(&ppropvar);
  }
  return (unsigned int)inited;
}
