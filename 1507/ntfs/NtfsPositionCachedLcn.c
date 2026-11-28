/*
 * XREFs of NtfsPositionCachedLcn @ 0x1C00B8B10
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C00B85F0 (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B894C (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00FC2E4 (NtfsLookupCachedLcn.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcn(__int64 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // r10
  unsigned __int16 v7; // r9
  __int64 v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int16 v13; // bp
  char v14; // r14
  __int64 v15; // rsi
  unsigned __int16 *v16; // rdx
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // bx
  unsigned int v19; // edx
  int v20; // ebx
  _WORD *v21; // rbx
  unsigned __int16 v22; // cx

  v3 = *((_WORD *)a1 + 26);
  v7 = 0;
  if ( v3 )
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = (v7 + (unsigned int)v3) >> 1;
      v10 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9 + 8);
      v11 = (_QWORD *)(v8 + 24LL * (unsigned __int16)v9);
      if ( v10 )
      {
        if ( a2 < *v11 )
        {
          v3 = (v7 + (unsigned int)v3) >> 1;
        }
        else
        {
          if ( a2 < *v11 + v10 )
          {
            *a3 = v9;
            return 1;
          }
          v7 = v9 + 1;
        }
      }
      else
      {
        v13 = *((_WORD *)a1 + 28);
        v14 = 0;
        v15 = a1[3];
        v16 = 0LL;
        if ( v13 )
        {
          v17 = 0;
          v18 = v13 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v19 = (v17 + (unsigned int)v18) >> 1;
              if ( (unsigned __int16)v9 >= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19) )
                break;
              if ( v17 == v18 )
                goto LABEL_20;
              v18 = (v17 + (unsigned int)v18) >> 1;
            }
            if ( (unsigned __int16)v9 <= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19 + 2) )
              break;
            v17 = v19 + 1;
            if ( (unsigned __int16)(v19 + 1) > v18 )
              goto LABEL_20;
          }
          v14 = 1;
          v17 = (v17 + (unsigned int)v18) >> 1;
LABEL_20:
          if ( v17 == v13 )
          {
            v17 = v13 - 1;
          }
          else if ( v17 )
          {
            if ( !v14 )
            {
              v21 = (_WORD *)(v15 + 4LL * v17);
              v22 = *(v21 - 1);
              if ( (unsigned __int16)v9 <= v22 || (unsigned __int16)(*v21 - v9) > (unsigned __int16)v9 - v22 )
                --v17;
            }
          }
          v16 = (unsigned __int16 *)(v15 + 4LL * v17);
        }
        v20 = v16[1];
        if ( v20 + 1 >= *((unsigned __int16 *)a1 + 27) )
        {
          v3 = *v16;
        }
        else if ( *v16 && a2 < *(_QWORD *)(v8 + 24LL * *v16 - 24) + *(_QWORD *)(v8 + 24LL * *v16 - 16) )
        {
          v3 = *v16;
        }
        else
        {
          v7 = v20 + 1;
        }
      }
      if ( v7 == v3 )
      {
        *a3 = v7;
        return 0;
      }
    }
  }
  *a3 = 0;
  return 0;
}
