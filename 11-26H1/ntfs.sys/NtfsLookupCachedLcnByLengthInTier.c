/*
 * XREFs of NtfsLookupCachedLcnByLengthInTier
 * Callers:
 *     NtfsInitializeMftZone
 * Callees:
 *     NtfsIsAlignmentMandatory
 *     NtfsLookupCachedLcnByLength
 *     NtfsPositionCachedLcnByLength
 */

char __fastcall NtfsLookupCachedLcnByLengthInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10)
{
  char v10; // r12
  _WORD *v11; // rdi
  __int64 v12; // r14
  __int64 v14; // r15
  unsigned __int8 v15; // si
  __int64 v16; // rbx
  unsigned __int8 v17; // al
  _QWORD *v18; // r13
  unsigned __int16 v19; // r9
  unsigned __int16 v21; // ax
  __int16 v22; // r11
  __int64 v23; // r10
  unsigned __int16 v24; // dx
  __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // r9
  char k; // si
  __int64 v29; // rdx
  _WORD *v30; // rdx
  int v31; // eax
  unsigned __int8 v32; // al
  unsigned __int8 i; // di
  __int64 v34; // rdx
  unsigned __int8 v35; // al
  unsigned __int8 j; // di
  __int64 v37; // rdx
  unsigned __int8 v38; // al
  unsigned __int16 v39; // [rsp+A0h] [rbp+18h] BYREF

  v10 = a6;
  v11 = 0LL;
  v12 = a3;
  if ( !a3 || (v15 = *(_BYTE *)(a3 + 550)) == 0 )
  {
    v14 = a5;
    goto LABEL_3;
  }
  v26 = *(_QWORD *)(a3 + 552);
  v14 = a5;
  if ( a4 >= v26 )
  {
LABEL_4:
    v16 = *(_QWORD *)(a2 + 8LL * v15 + 168);
    if ( !v16 )
    {
      LOBYTE(a3) = 0;
      goto LABEL_30;
    }
    a10 = a7;
    v39 = 0;
    v17 = NtfsPositionCachedLcnByLength(v16, v14, &a10, 0LL, 1, &v39);
    v18 = a9;
    a3 = v17;
    v19 = v39;
    if ( !v17 )
    {
      v21 = *(_WORD *)(v16 + 62);
      if ( v39 >= v21 )
      {
        if ( !v10 || !v21 )
        {
LABEL_7:
          if ( (_BYTE)a3 )
          {
            return a3;
          }
LABEL_30:
          if ( v15 )
          {
            for ( i = *(_BYTE *)(v12 + 551); (char)i < (char)v15; ++i )
            {
              v34 = *(_QWORD *)(a2 + 8LL * i + 168);
              if ( v34 )
              {
                v35 = NtfsLookupCachedLcnByLength(a1, v34, a3);
                a3 = v35;
                if ( v35 )
                {
                  return a3;
                }
              }
            }
            if ( !NtfsIsAlignmentMandatory(v12) )
            {
              for ( j = 0; j < *(_BYTE *)(v12 + 551); ++j )
              {
                v37 = *(_QWORD *)(a2 + 8LL * j + 168);
                if ( v37 )
                {
                  v38 = NtfsLookupCachedLcnByLength(a1, v37, a3);
                  a3 = v38;
                  if ( v38 )
                  {
                    return a3;
                  }
                }
              }
            }
          }
          for ( k = v15 + 1; k <= 31; ++k )
          {
            v29 = *(_QWORD *)(a2 + 8LL * (unsigned __int8)k + 168);
            if ( v29 )
            {
              v32 = NtfsLookupCachedLcnByLength(a1, v29, a3);
              a3 = v32;
              if ( v32 )
              {
                break;
              }
            }
          }
          return a3;
        }
        v19 = v21 - 1;
      }
      a1 = v19;
      LOBYTE(a3) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v16 + 16) + 2LL * v19) == 0xFFFF )
      {
        v22 = *(_WORD *)(v16 + 66);
        v23 = *(_QWORD *)(v16 + 40);
        if ( v22 )
        {
          v24 = v22 - 1;
          v39 = v22 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              a1 = (v24 + (unsigned int)(unsigned __int16)v11) >> 1;
              v25 = a1;
              if ( v19 >= *(_WORD *)(v23 + 4LL * (unsigned __int16)a1) )
              {
                break;
              }
              if ( (_WORD)v11 == v24 )
              {
LABEL_16:
                LOBYTE(a1) = 0;
                goto LABEL_24;
              }
              v24 = (v24 + (unsigned int)(unsigned __int16)v11) >> 1;
            }
            if ( v19 <= *(_WORD *)(v23 + 4LL * (unsigned __int16)a1 + 2) )
            {
              break;
            }
            LOWORD(v11) = a1 + 1;
            if ( (unsigned __int16)(a1 + 1) > v24 )
            {
              goto LABEL_16;
            }
          }
          LOBYTE(a1) = 1;
          LOWORD(v11) = v25;
LABEL_24:
          if ( (_WORD)v11 == v22 )
          {
            LOWORD(v11) = v39;
          }
          else if ( (_WORD)v11 )
          {
            if ( !(_BYTE)a1 )
            {
              v30 = (_WORD *)(v23 + 4LL * (unsigned __int16)v11);
              v31 = (unsigned __int16)*(v30 - 1);
              if ( v19 <= (unsigned __int16)v31
                || (a1 = (unsigned int)v19 - v31, (unsigned __int16)(*v30 - v19) > (int)a1) )
              {
                LOWORD(v11) = (_WORD)v11 - 1;
              }
            }
          }
          v11 = (_WORD *)(v23 + 4LL * (unsigned __int16)v11);
        }
        if ( !*v11 )
        {
          LOBYTE(a3) = 0;
          goto LABEL_30;
        }
        v19 = *v11 - 1;
      }
    }
    a1 = *(_QWORD *)(v16 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 2LL * v19);
    *a8 = *(_QWORD *)a1;
    *v18 = *(_QWORD *)(a1 + 8);
    goto LABEL_7;
  }
  v27 = a4 - v26;
  if ( a5 <= v27 )
  {
LABEL_3:
    v15 = 0;
    goto LABEL_4;
  }
  if ( a6 )
  {
    v14 = v27;
    goto LABEL_3;
  }
  return 0;
}
