/*
 * XREFs of EQoSpLookupAppName @ 0x1C00AF9B8
 * Callers:
 *     EQoSGetAppName @ 0x1C00AF8DC (EQoSGetAppName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpLookupAppName(unsigned __int16 *a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int16 *v3; // rsi
  unsigned __int64 v4; // r9
  unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  int v9; // eax
  int v11; // eax
  int v12; // ebx

  if ( a2 )
    *a2 = 0LL;
  v2 = EQoSpAppNameCacheList;
  if ( (__int64 *)EQoSpAppNameCacheList == &EQoSpAppNameCacheList )
    goto LABEL_12;
  v3 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  v4 = (unsigned __int64)*a1 >> 1;
  while ( 1 )
  {
    v5 = v3;
    v6 = (unsigned __int64)*(unsigned __int16 *)(v2 + 24) >> 1;
    v7 = v6;
    if ( v4 <= v6 )
      v7 = v4;
    v8 = (unsigned __int64)&v3[v7];
    if ( (unsigned __int64)v3 < v8 )
    {
      while ( 1 )
      {
        v11 = *v5;
        v12 = *(unsigned __int16 *)((char *)v5 + *(_QWORD *)(v2 + 32) - (_QWORD)v3);
        if ( v11 != v12 )
          break;
        if ( (unsigned __int64)++v5 >= v8 )
          goto LABEL_8;
      }
      v9 = v11 - v12;
    }
    else
    {
LABEL_8:
      v9 = v4 - v6;
    }
    if ( v9 <= 0 )
      break;
    v2 = *(_QWORD *)v2;
    if ( (__int64 *)v2 == &EQoSpAppNameCacheList )
      goto LABEL_12;
  }
  if ( v9 < 0 )
  {
LABEL_12:
    if ( a2 )
      *a2 = v2;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
    return v2;
  }
}
