/*
 * XREFs of __SdbpFindTagFromAncestors
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     SdbFindFirstTag
 */

__int64 _SdbpFindTagFromAncestors(__int64 a1, __int64 a2, ...)
{
  __int64 result; // rax
  va_list v4; // rdi
  __int16 v5; // bx
  int FirstTag; // eax
  unsigned int v7; // ecx
  __int64 v8; // [rsp+58h] [rbp+10h]
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  result = 0LL;
  if ( a2 )
  {
    va_copy(v4, va);
    do
    {
      v4 += 8;
      v5 = *((_WORD *)v4 - 4);
      v8 = a2 - 1;
      FirstTag = SdbFindFirstTag(a1, result, v5);
      a2 = v8;
      v7 = v5 != 0 ? FirstTag : 0;
      result = v7;
    }
    while ( v8 && v7 );
  }
  return result;
}
