/*
 * XREFs of MiConsumeSystemCachePde
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiConsumeSystemCachePde(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rdx
  __int64 v3; // r8
  _QWORD *v4; // r9
  unsigned int v5; // r8d
  __int64 v6; // rax
  _QWORD *v7; // rax

  v1 = a1 + 340;
  v2 = (_QWORD *)a1[340];
  if ( v2 == a1 + 340 )
  {
    return 0LL;
  }
  if ( (_QWORD *)v2[1] != v1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
  {
LABEL_7:
    __fastfail(3u);
  }
  *v1 = v3;
  v4 = a1 + 336;
  *(_QWORD *)(v3 + 8) = v1;
  --a1[342];
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = v2[4] & 0x3FFFFFFFFFFFFFFFLL;
      if ( v5 )
      {
        break;
      }
      v2[4] = v6 | 0x8000000000000000uLL;
      v2 += 5;
      v5 = 1;
    }
    v2[4] = v6;
    v7 = (_QWORD *)a1[337];
    if ( (_QWORD *)*v7 != v4 )
    {
      goto LABEL_7;
    }
    *v2 = v4;
    ++v5;
    v2[1] = v7;
    *v7 = v2;
    a1[337] = v2;
    if ( v5 >= 8 )
    {
      break;
    }
    v2 += 5;
  }
  a1[338] += 7LL;
  return v2 - 35;
}
