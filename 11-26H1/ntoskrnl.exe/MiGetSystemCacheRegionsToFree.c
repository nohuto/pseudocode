/*
 * XREFs of MiGetSystemCacheRegionsToFree
 * Callers:
 *     MiDeleteUnmappedSystemCacheViews
 *     MiReleaseSystemCacheView
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiGetSystemCacheRegionsToFree(__int64 a1, _QWORD *a2)
{
  _QWORD **v2; // r8
  int v3; // r10d
  _QWORD *result; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx

  v2 = (_QWORD **)(a1 + 2720);
  v3 = *(_DWORD *)(a1 + 4) & 1;
  a2[1] = a2;
  *a2 = a2;
  while ( 1 )
  {
    result = *v2;
    if ( *v2 == v2 || !v3 && *(_QWORD *)(a1 + 2736) <= 0x20uLL )
    {
      break;
    }
    if ( (_QWORD **)result[1] != v2
      || (v6 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result)
      || (*v2 = v6, v6[1] = v2, --*(_QWORD *)(a1 + 2736), v7 = (_QWORD *)a2[1], (_QWORD *)*v7 != a2) )
    {
      __fastfail(3u);
    }
    *result = a2;
    result[1] = v7;
    *v7 = result;
    a2[1] = result;
  }
  return result;
}
