/*
 * XREFs of PfpPrefetchRequestPatchOffsets
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     <none>
 */

char *__fastcall PfpPrefetchRequestPatchOffsets(_DWORD *a1)
{
  __int64 v1; // r9
  char *result; // rax
  __int64 v3; // rbx
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // r8
  __int64 v7; // rax
  char *v8; // rdx
  bool v9; // zf
  __int64 v10; // r8

  v1 = 0LL;
  result = (char *)a1 + (unsigned int)a1[8];
  for ( *((_QWORD *)a1 + 4) = result; (unsigned int)v1 < a1[2]; v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *((_QWORD *)a1 + 4);
    v4 = 5 * v1;
    v5 = 0LL;
    *(_QWORD *)(v3 + 8 * v4 + 32) = (char *)a1 + *(unsigned int *)(v3 + 40 * v1 + 32);
    *(_QWORD *)(v3 + 8 * v4 + 16) = (char *)a1 + *(unsigned int *)(v3 + 40 * v1 + 16);
    result = (char *)(*(_DWORD *)(v3 + 40 * v1 + 12) >> 1);
    if ( (_DWORD)result )
    {
      do
      {
        v6 = *(_QWORD *)(v3 + 40 * v1 + 16);
        v7 = *(unsigned int *)(v6 + 48 * v5 + 32);
        if ( (_DWORD)v7 )
        {
          *(_QWORD *)(v6 + 48 * v5 + 32) = (char *)a1 + v7;
        }
        if ( *(_DWORD *)(v6 + 48 * v5 + 16) )
        {
          *(_QWORD *)(v6 + 48 * v5 + 24) = (char *)a1 + *(unsigned int *)(v6 + 48 * v5 + 24);
        }
        v5 = (unsigned int)(v5 + 1);
        result = (char *)(*(_DWORD *)(v3 + 40 * v1 + 12) >> 1);
      }
      while ( (unsigned int)v5 < (unsigned int)result );
    }
  }
  v8 = (char *)a1 + (unsigned int)a1[14];
  v9 = a1[5] == 0;
  *((_QWORD *)a1 + 7) = v8;
  if ( !v9 )
  {
    v10 = 0LL;
    do
    {
      if ( *(_DWORD *)&v8[40 * v10 + 24] )
      {
        result = (char *)a1 + *(unsigned int *)&v8[40 * v10 + 32];
        *(_QWORD *)&v8[40 * v10 + 32] = result;
        v8 = (char *)*((_QWORD *)a1 + 7);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < a1[5] );
  }
  return result;
}
