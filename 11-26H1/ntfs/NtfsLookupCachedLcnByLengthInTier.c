/*
 * XREFs of NtfsLookupCachedLcnByLengthInTier @ 0x140142F50
 * Callers:
 *     NtfsInitializeMftZone @ 0x1401396C8 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsIsAlignmentMandatory @ 0x140041BE0 (NtfsIsAlignmentMandatory.c)
 *     NtfsLookupCachedLcnByLength @ 0x140143290 (NtfsLookupCachedLcnByLength.c)
 *     NtfsPositionCachedLcnByLength @ 0x140143460 (NtfsPositionCachedLcnByLength.c)
 */

char __fastcall NtfsLookupCachedLcnByLengthInTier(
        _QWORD *a1,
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
  unsigned __int16 *v11; // rdi
  __int64 v12; // r14
  __int64 v14; // r15
  unsigned __int8 v15; // si
  __int64 v16; // rbx
  unsigned __int8 v17; // al
  _QWORD *v18; // r13
  __int64 v19; // rax
  __int64 v20; // r10
  int v22; // eax
  __int16 v23; // r11
  __int64 v24; // r10
  unsigned __int16 v25; // dx
  __int16 v26; // ax
  __int64 v27; // rax
  int v28; // ebx
  char k; // si
  __int64 v30; // rdx
  _WORD *v31; // rdx
  int v32; // eax
  unsigned __int8 v33; // al
  unsigned __int8 i; // di
  __int64 v35; // rdx
  unsigned __int8 v36; // al
  unsigned __int8 j; // di
  __int64 v38; // rdx
  unsigned __int8 v39; // al
  _QWORD *v40; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int16 v41; // [rsp+A0h] [rbp+18h] BYREF

  v40 = a1;
  v10 = a6;
  v11 = 0LL;
  LOWORD(v40) = 0;
  v12 = a3;
  if ( !a3 || (v15 = *(_BYTE *)(a3 + 550)) == 0 )
  {
    v14 = a5;
    goto LABEL_3;
  }
  v27 = *(_QWORD *)(a3 + 552);
  v14 = a5;
  if ( a4 >= v27 )
  {
LABEL_4:
    v16 = *(_QWORD *)(a2 + 8LL * v15 + 168);
    if ( !v16 )
    {
      v18 = a9;
      LOBYTE(a3) = 0;
      v20 = (__int64)a8;
      goto LABEL_30;
    }
    a10 = a7;
    v41 = 0;
    v17 = NtfsPositionCachedLcnByLength(v16, v14, (unsigned int)&a10, 0, 1, (__int64)&v41);
    v18 = a9;
    LODWORD(a3) = v17;
    LODWORD(a4) = v41;
    if ( !v17 )
    {
      v22 = *(unsigned __int16 *)(v16 + 62);
      if ( v41 >= (unsigned __int16)v22 )
      {
        if ( !v10 || !(_WORD)v22 )
        {
          v20 = (__int64)a8;
LABEL_7:
          if ( (_BYTE)a3 )
            return a3;
LABEL_30:
          v28 = a7;
          if ( v15 )
          {
            for ( i = *(_BYTE *)(v12 + 551); (char)i < (char)v15; ++i )
            {
              v35 = *(_QWORD *)(a2 + 8LL * i + 168);
              if ( v35 )
              {
                v36 = NtfsLookupCachedLcnByLength(
                        (_DWORD)a1,
                        v35,
                        a3,
                        a4,
                        v14,
                        v10,
                        v28,
                        v20,
                        (__int64)v18,
                        (__int64)&v40);
                LODWORD(a3) = v36;
                if ( v36 )
                  return a3;
                v20 = (__int64)a8;
              }
            }
            if ( !NtfsIsAlignmentMandatory(v12) )
            {
              for ( j = 0; j < *(_BYTE *)(v12 + 551); ++j )
              {
                v38 = *(_QWORD *)(a2 + 8LL * j + 168);
                if ( v38 )
                {
                  v39 = NtfsLookupCachedLcnByLength(
                          (_DWORD)a1,
                          v38,
                          a3,
                          a4,
                          v14,
                          v10,
                          v28,
                          v20,
                          (__int64)v18,
                          (__int64)&v40);
                  LODWORD(a3) = v39;
                  if ( v39 )
                    return a3;
                  v20 = (__int64)a8;
                }
              }
            }
          }
          for ( k = v15 + 1; k <= 31; ++k )
          {
            v30 = *(_QWORD *)(a2 + 8LL * (unsigned __int8)k + 168);
            if ( v30 )
            {
              v33 = NtfsLookupCachedLcnByLength(
                      (_DWORD)a1,
                      v30,
                      a3,
                      a4,
                      v14,
                      v10,
                      v28,
                      v20,
                      (__int64)v18,
                      (__int64)&v40);
              LODWORD(a3) = v33;
              if ( v33 )
                break;
            }
            v20 = (__int64)a8;
          }
          return a3;
        }
        LODWORD(a4) = v22 - 1;
      }
      LODWORD(a1) = (unsigned __int16)a4;
      LOBYTE(a3) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v16 + 16) + 2LL * (unsigned __int16)a4) == 0xFFFF )
      {
        v23 = *(_WORD *)(v16 + 66);
        v24 = *(_QWORD *)(v16 + 40);
        if ( v23 )
        {
          v25 = v23 - 1;
          v41 = v23 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              LODWORD(a1) = (v25 + (unsigned int)(unsigned __int16)v11) >> 1;
              v26 = (__int16)a1;
              if ( (unsigned __int16)a4 >= *(_WORD *)(v24 + 4LL * (unsigned __int16)a1) )
                break;
              if ( (_WORD)v11 == v25 )
              {
LABEL_16:
                LOBYTE(a1) = 0;
                goto LABEL_24;
              }
              v25 = (v25 + (unsigned int)(unsigned __int16)v11) >> 1;
            }
            if ( (unsigned __int16)a4 <= *(_WORD *)(v24 + 4LL * (unsigned __int16)a1 + 2) )
              break;
            LOWORD(v11) = (_WORD)a1 + 1;
            if ( (unsigned __int16)((_WORD)a1 + 1) > v25 )
              goto LABEL_16;
          }
          LOBYTE(a1) = 1;
          LOWORD(v11) = v26;
LABEL_24:
          if ( (_WORD)v11 == v23 )
          {
            LOWORD(v11) = v41;
          }
          else if ( (_WORD)v11 )
          {
            if ( !(_BYTE)a1 )
            {
              v31 = (_WORD *)(v24 + 4LL * (unsigned __int16)v11);
              v32 = (unsigned __int16)*(v31 - 1);
              if ( (unsigned __int16)a4 <= (unsigned __int16)v32
                || (LODWORD(a1) = (unsigned __int16)a4 - v32, (unsigned __int16)(*v31 - a4) > (int)a1) )
              {
                LOWORD(v11) = (_WORD)v11 - 1;
              }
            }
          }
          v11 = (unsigned __int16 *)(v24 + 4LL * (unsigned __int16)v11);
        }
        LODWORD(a4) = *v11;
        if ( !(_WORD)a4 )
        {
          v20 = (__int64)a8;
          LOBYTE(a3) = 0;
          goto LABEL_30;
        }
        LOWORD(a4) = a4 - 1;
      }
    }
    v19 = *(_QWORD *)(v16 + 16);
    v20 = (__int64)a8;
    LOWORD(v40) = a4;
    a1 = (_QWORD *)(*(_QWORD *)(v16 + 8) + 24LL * *(unsigned __int16 *)(v19 + 2LL * (unsigned __int16)a4));
    *a8 = *a1;
    *v18 = a1[1];
    goto LABEL_7;
  }
  a4 -= v27;
  if ( a5 <= a4 )
  {
LABEL_3:
    v15 = 0;
    goto LABEL_4;
  }
  if ( a6 )
  {
    v14 = a4;
    goto LABEL_3;
  }
  return 0;
}
