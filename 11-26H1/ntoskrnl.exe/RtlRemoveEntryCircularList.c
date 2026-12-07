/*
 * XREFs of RtlRemoveEntryCircularList
 * Callers:
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlRemoveEntryCircularList(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rcx

  result = (_QWORD *)*a2;
  if ( (_QWORD *)*a1 == a2 )
  {
    if ( result != a2 )
    {
      *a1 = result;
      v3 = (_QWORD *)*a2;
      if ( *(_QWORD **)(*a2 + 8LL) == a2 )
      {
        result = (_QWORD *)a2[1];
        if ( (_QWORD *)*result == a2 )
        {
          *result = v3;
          v3[1] = result;
          return result;
        }
      }
LABEL_7:
      __fastfail(3u);
    }
    *a1 = 0LL;
  }
  else
  {
    if ( (_QWORD *)result[1] != a2 )
    {
      goto LABEL_7;
    }
    v4 = (_QWORD *)a2[1];
    if ( (_QWORD *)*v4 != a2 )
    {
      goto LABEL_7;
    }
    *v4 = result;
    result[1] = v4;
  }
  return result;
}
