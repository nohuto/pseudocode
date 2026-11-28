/*
 * XREFs of NtfsLookupCachedLcn @ 0x1401F8680
 * Callers:
 *     NtfsInsertCachedRunInTier @ 0x14013DA80 (NtfsInsertCachedRunInTier.c)
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1401F8900 (NtfsGetDelWindow.c)
 */

__int64 __fastcall NtfsLookupCachedLcn(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 *a6, _WORD *a7)
{
  unsigned __int16 v7; // r11
  unsigned __int8 v8; // r13
  int v9; // r9d
  unsigned __int16 v12; // r10
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int16 v18; // bp
  char v19; // r15
  __int64 v20; // r14
  unsigned __int16 *v21; // rcx
  unsigned __int16 v22; // di
  unsigned int v23; // edx
  int v24; // r9d
  __int64 v25; // rdx
  _QWORD *v26; // r8
  __int64 v27; // rdx
  _WORD *v29; // rdi
  int v30; // ecx

  v7 = *(_WORD *)(a2 + 60);
  v8 = 0;
  v9 = 0;
  v12 = 0;
  while ( v12 != v7 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = (v12 + (unsigned int)v7) >> 1;
    v15 = (__int64 *)(v13 + 24LL * (unsigned __int16)v14);
    v16 = v15[1];
    if ( v16 )
    {
      v17 = *v15;
      if ( a3 < v17 )
      {
        v7 = (v12 + (unsigned int)v7) >> 1;
      }
      else
      {
        if ( a3 < v16 + v17 )
        {
          v8 = 1;
          v26 = (_QWORD *)(v13 + 24LL * (unsigned __int16)v14);
          *a5 = *v26;
          v27 = v26[1];
LABEL_26:
          *a6 = v27;
          goto LABEL_27;
        }
        v12 = v14 + 1;
      }
    }
    else
    {
      v18 = *(_WORD *)(a2 + 64);
      v19 = 0;
      v20 = *(_QWORD *)(a2 + 32);
      v21 = 0LL;
      if ( v18 )
      {
        v22 = v18 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v23 = (v22 + (unsigned int)(unsigned __int16)v9) >> 1;
            if ( (unsigned __int16)v14 >= *(_WORD *)(v20 + 4LL * (unsigned __int16)v23) )
              break;
            if ( (_WORD)v9 == v22 )
              goto LABEL_17;
            v22 = (v22 + (unsigned int)(unsigned __int16)v9) >> 1;
          }
          if ( (unsigned __int16)v14 <= *(_WORD *)(v20 + 4LL * (unsigned __int16)v23 + 2) )
            break;
          LOWORD(v9) = v23 + 1;
          if ( (unsigned __int16)(v23 + 1) > v22 )
            goto LABEL_17;
        }
        v19 = 1;
        LOWORD(v9) = (v22 + (unsigned int)(unsigned __int16)v9) >> 1;
LABEL_17:
        if ( (_WORD)v9 == v18 )
        {
          LOWORD(v9) = v18 - 1;
        }
        else if ( (_WORD)v9 )
        {
          if ( !v19 )
          {
            v29 = (_WORD *)(v20 + 4LL * (unsigned __int16)v9);
            v30 = (unsigned __int16)*(v29 - 1);
            if ( (unsigned __int16)v14 <= (unsigned __int16)v30
              || (unsigned __int16)(*v29 - v14) > (unsigned __int16)v14 - v30 )
            {
              LOWORD(v9) = v9 - 1;
            }
          }
        }
        v21 = (unsigned __int16 *)(v20 + 4LL * (unsigned __int16)v9);
      }
      v24 = v21[1];
      v25 = *v21;
      if ( v24 + 1 >= (unsigned int)*(unsigned __int16 *)(a2 + 62) )
      {
        v7 = *v21;
        v9 = 0;
      }
      else if ( (_WORD)v25 && a3 < *(_QWORD *)(v13 + 24 * v25 - 16) + *(_QWORD *)(v13 + 24 * v25 - 24) )
      {
        v7 = *v21;
        v9 = 0;
      }
      else
      {
        v12 = v24 + 1;
        v9 = 0;
      }
    }
  }
  LOWORD(v14) = v12;
  if ( a4 )
  {
    *a5 = a3;
    LOWORD(v14) = v12;
    if ( v12 < *(_WORD *)(a2 + 62) && !*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v12 + 8) )
    {
      LOBYTE(v9) = 1;
      LOWORD(v14) = *(_WORD *)(NtfsGetDelWindow(a2, v12, v12, v9, 0LL) + 2) + 1;
    }
    if ( (unsigned __int16)v14 >= *(_WORD *)(a2 + 62) )
    {
      v27 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_26;
    }
    *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)v14) - a3;
  }
LABEL_27:
  if ( a7 )
    *a7 = v14;
  return v8;
}
