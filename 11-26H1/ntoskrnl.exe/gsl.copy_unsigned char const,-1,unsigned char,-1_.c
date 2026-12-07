/*
 * XREFs of ??$copy@$$CBE$0?0E$0?0@gsl@@YAXV?$span@$$CBE$0?0@0@V?$span@E$0?0@0@@Z
 * Callers:
 *     RtlCreateFunctionOverrideFixupInfo
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     memmove
 */

void *__fastcall gsl::copy<unsigned char const,-1,unsigned char,-1>(size_t *a1, size_t *a2)
{
  size_t v2; // r8
  size_t v3; // rax
  const void *v4; // r9

  v2 = *a1;
  v3 = *a2;
  if ( *a2 < *a1
    || (v4 = (const void *)a1[1], v2 == -1LL)
    || !v4 && v2
    || (a1 = (size_t *)a2[1], v3 == -1LL)
    || !a1 && (v3 || v2) )
  {
    gsl::details::terminate((gsl::details *)a1);
    JUMPOUT(0x1404DBB31LL);
  }
  return memmove(a1, v4, v2);
}
