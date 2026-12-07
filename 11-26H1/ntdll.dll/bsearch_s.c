/*
 * XREFs of bsearch_s
 * Callers:
 *     LdrpUnsuppressAddressTakenIat
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlpGetTargetRvaFlag
 * Callees:
 *     _guard_check_icall$thunk$15021643654165956172
 *     _invalid_parameter
 */

void *__cdecl bsearch_s(
        const void *Key,
        const void *Base,
        rsize_t NumOfElements,
        rsize_t SizeOfElements,
        _CoreCrtSecureSearchSortCompareFunction CompareFunction,
        void *Context)
{
  rsize_t v7; // rsi
  char *v8; // rbx
  char *v10; // rdi
  rsize_t v11; // r13
  bool v12; // zf
  char *v13; // r15
  int v14; // eax

  v7 = NumOfElements;
  v8 = (char *)Base;
  if ( (Base || !NumOfElements) && SizeOfElements && CompareFunction )
  {
    v10 = (char *)Base + SizeOfElements * (NumOfElements - 1);
    while ( v8 <= v10 )
    {
      if ( v7 < 2 )
      {
        if ( !v7 )
        {
          return 0LL;
        }
        if ( ((unsigned int (__fastcall *)(void *, const void *, char *))CompareFunction)(Context, Key, v8) )
        {
          return 0LL;
        }
        return v8;
      }
      v11 = v7 >> 1;
      v12 = (v7 & 1) == 0;
      v7 = (v7 >> 1) - 1;
      if ( !v12 )
      {
        v7 = v11;
      }
      v13 = &v8[SizeOfElements * v7];
      v14 = ((__int64 (__fastcall *)(void *, const void *, char *))CompareFunction)(Context, Key, v13);
      if ( !v14 )
      {
        return &v8[SizeOfElements * v7];
      }
      if ( v14 >= 0 )
      {
        v8 = &v13[SizeOfElements];
        v7 = v11;
      }
      else
      {
        v10 = &v13[-SizeOfElements];
      }
    }
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
