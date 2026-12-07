/*
 * XREFs of PfSnFindPrefetchVolumeInfoInList
 * Callers:
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 * Callees:
 *     wcsncmp
 */

_QWORD *__fastcall PfSnFindPrefetchVolumeInfoInList(wchar_t *Str1, _QWORD *a2, int a3)
{
  _QWORD *v3; // rbx
  __int64 v7; // rdi
  size_t v8; // rbp
  wchar_t v9; // cx

  v3 = (_QWORD *)*a2;
  v7 = 0LL;
  if ( (_QWORD *)*a2 != a2 )
  {
    while ( 1 )
    {
      v8 = *((unsigned int *)v3 + 6);
      if ( !wcsncmp(Str1, (const wchar_t *)v3[2], v8) )
      {
        v9 = Str1[v8];
        if ( a3 ? v9 == 0 : v9 == 92 )
        {
          break;
        }
      }
      v3 = (_QWORD *)*v3;
      if ( v3 == a2 )
      {
        return (_QWORD *)v7;
      }
    }
    return v3;
  }
  return (_QWORD *)v7;
}
