/*
 * XREFs of NtfsLookupCachedLcnInTier @ 0x140139AA0
 * Callers:
 *     NtfsInitializeMftZone @ 0x1401396C8 (NtfsInitializeMftZone.c)
 *     NtfsInsertCachedRunInTier @ 0x14013DA80 (NtfsInsertCachedRunInTier.c)
 *     NtfsRemoveCachedRunInTier @ 0x140141420 (NtfsRemoveCachedRunInTier.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1401F8900 (NtfsGetDelWindow.c)
 */

char __fastcall NtfsLookupCachedLcnInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v7; // r11
  unsigned __int16 v8; // r10
  char i; // bp
  __int64 v11; // rbx
  char result; // al
  unsigned __int16 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int16 v19; // r15
  char v20; // r12
  __int64 v21; // r14
  unsigned __int16 *v22; // rcx
  unsigned __int16 v23; // r11
  unsigned __int16 v24; // si
  unsigned int v25; // edx
  int v26; // r11d
  __int64 v27; // rdx
  _QWORD *v28; // rdx
  _WORD *v29; // rsi
  int v30; // ecx
  __int64 DelWindow; // rax
  __int64 v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-48h]
  __int64 v34; // [rsp+88h] [rbp+10h]
  unsigned __int8 v35; // [rsp+98h] [rbp+20h]

  v35 = a4;
  v34 = a2;
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  v33 = 0x7FFFFFFFFFFFFFFFLL;
  v8 = 0;
  for ( i = 31; i >= 0; --i )
  {
    v11 = *(_QWORD *)(a2 + 8LL * (unsigned __int8)i + 168);
    result = 0;
    if ( v11 )
    {
      v13 = *(_WORD *)(v11 + 60);
      v8 = 0;
      while ( v8 != v13 )
      {
        v14 = *(_QWORD *)(v11 + 8);
        v15 = (v8 + (unsigned int)v13) >> 1;
        v16 = (__int64 *)(v14 + 24LL * (unsigned __int16)v15);
        v17 = v16[1];
        if ( v17 )
        {
          v18 = *v16;
          if ( a3 < v18 )
          {
            v13 = (v8 + (unsigned int)v13) >> 1;
          }
          else
          {
            if ( a3 < v17 + v18 )
            {
              v8 = (v8 + (unsigned int)v13) >> 1;
              v28 = (_QWORD *)(v14 + 24LL * (unsigned __int16)v15);
              *a5 = *v28;
              *a6 = v28[1];
              result = 1;
              goto LABEL_31;
            }
            v8 = v15 + 1;
          }
        }
        else
        {
          v19 = *(_WORD *)(v11 + 64);
          v20 = 0;
          v21 = *(_QWORD *)(v11 + 32);
          v22 = 0LL;
          if ( v19 )
          {
            v23 = 0;
            v24 = v19 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v25 = (v24 + (unsigned int)v23) >> 1;
                if ( (unsigned __int16)v15 >= *(_WORD *)(v21 + 4LL * (unsigned __int16)v25) )
                  break;
                if ( v23 == v24 )
                  goto LABEL_22;
                v24 = (v24 + (unsigned int)v23) >> 1;
              }
              if ( (unsigned __int16)v15 <= *(_WORD *)(v21 + 4LL * (unsigned __int16)v25 + 2) )
                break;
              v23 = v25 + 1;
              if ( (unsigned __int16)(v25 + 1) > v24 )
                goto LABEL_22;
            }
            v20 = 1;
            v23 = (v24 + (unsigned int)v23) >> 1;
LABEL_22:
            if ( v23 == v19 )
            {
              v23 = v19 - 1;
            }
            else if ( v23 )
            {
              if ( !v20 )
              {
                v29 = (_WORD *)(v21 + 4LL * v23);
                v30 = (unsigned __int16)*(v29 - 1);
                if ( (unsigned __int16)v15 <= (unsigned __int16)v30
                  || (unsigned __int16)(*v29 - v15) > (unsigned __int16)v15 - v30 )
                {
                  --v23;
                }
              }
            }
            v22 = (unsigned __int16 *)(v21 + 4LL * v23);
          }
          v26 = v22[1];
          v27 = *v22;
          if ( v26 + 1 >= (unsigned int)*(unsigned __int16 *)(v11 + 62) )
          {
            v13 = *v22;
          }
          else if ( (_WORD)v27 && a3 < *(_QWORD *)(v14 + 24 * v27 - 16) + *(_QWORD *)(v14 + 24 * v27 - 24) )
          {
            v13 = *v22;
          }
          else
          {
            v8 = v26 + 1;
          }
        }
      }
      a4 = v35;
      if ( v35 )
      {
        if ( v8 >= *(_WORD *)(v11 + 62) )
          goto LABEL_47;
        if ( !*(_QWORD *)(*(_QWORD *)(v11 + 8) + 24LL * v8 + 8) )
        {
          LOBYTE(a4) = 1;
          DelWindow = NtfsGetDelWindow(v11, v8, v8, a4, 0LL);
          LOBYTE(a4) = v35;
          v8 = *(_WORD *)(DelWindow + 2) + 1;
        }
        if ( v8 >= *(_WORD *)(v11 + 62) )
LABEL_47:
          v32 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v32 = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 24LL * v8) - a3;
        v7 = v33;
        result = 0;
        a2 = v34;
        if ( v32 < v33 )
        {
          v7 = v32;
          v33 = v32;
        }
      }
      else
      {
        a2 = v34;
        v7 = v33;
        result = 0;
      }
    }
  }
  i = 0;
  if ( (_BYTE)a4 )
  {
    *a5 = a3;
    *a6 = v7;
  }
LABEL_31:
  if ( a7 )
  {
    *(_BYTE *)a7 = i;
    *(_BYTE *)(a7 + 1) = 1;
    *(_WORD *)(a7 + 2) = v8;
  }
  return result;
}
