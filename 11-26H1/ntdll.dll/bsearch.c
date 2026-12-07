/*
 * XREFs of bsearch
 * Callers:
 *     RtlCompareExchangePropertyStore
 *     RtlFindActivationContextSectionGuid
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlpAddVectoredHandler
 *     RtlpFindUnicodeStringInSection
 *     RtlpLocateActivationContextSection
 *     RtlQueryPropertyStore
 *     RtlQueryProtectedPolicy
 *     RtlRemovePropertyStore
 *     RtlSetProtectedPolicy
 * Callees:
 *     _guard_check_icall$thunk$15021643654165956172
 *     _invalid_parameter
 */

void *__cdecl bsearch(
        const void *Key,
        const void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  size_t v6; // rsi
  char *v7; // rbx
  char *v9; // rdi
  size_t v10; // r13
  bool v11; // zf
  char *v12; // r15
  int v13; // eax

  v6 = NumOfElements;
  v7 = (char *)Base;
  if ( (Base || !NumOfElements) && SizeOfElements && CompareFunction )
  {
    v9 = (char *)Base + SizeOfElements * (NumOfElements - 1);
    while ( v7 <= v9 )
    {
      if ( v6 < 2 )
      {
        if ( !v6 )
        {
          return 0LL;
        }
        if ( ((unsigned int (__fastcall *)(const void *, char *))CompareFunction)(Key, v7) )
        {
          return 0LL;
        }
        return v7;
      }
      v10 = v6 >> 1;
      v11 = (v6 & 1) == 0;
      v6 = (v6 >> 1) - 1;
      if ( !v11 )
      {
        v6 = v10;
      }
      v12 = &v7[SizeOfElements * v6];
      v13 = ((__int64 (__fastcall *)(const void *, char *))CompareFunction)(Key, v12);
      if ( !v13 )
      {
        return &v7[SizeOfElements * v6];
      }
      if ( v13 >= 0 )
      {
        v7 = &v12[SizeOfElements];
        v6 = v10;
      }
      else
      {
        v9 = &v12[-SizeOfElements];
      }
    }
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
