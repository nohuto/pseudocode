/*
 * XREFs of CcGetPrivateVolumeCacheMapFromFileObject
 * Callers:
 *     CcDeferWrite
 * Callees:
 *     <none>
 */

__int64 *__fastcall CcGetPrivateVolumeCacheMapFromFileObject(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 *result; // rax
  __int64 *i; // rax
  __int64 *v6; // r8
  __int64 *j; // rcx

  if ( CcEnablePerVolumeLazyWriter )
  {
    v2 = a1[5];
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 8);
      if ( v3 )
      {
        return *(__int64 **)(v3 + 600);
      }
    }
    if ( a1[2] )
    {
      a1 = (_QWORD *)a1[2];
    }
    for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
    {
      if ( *(i - 1) == a1[1] )
      {
        v6 = i + 24;
        for ( j = (__int64 *)i[24]; j != v6; j = (__int64 *)*j )
        {
          result = j - 74;
          if ( *(j - 70) == a2 )
          {
            if ( j == (__int64 *)592 )
            {
              return 0LL;
            }
            return result;
          }
        }
        return 0LL;
      }
    }
  }
  return 0LL;
}
