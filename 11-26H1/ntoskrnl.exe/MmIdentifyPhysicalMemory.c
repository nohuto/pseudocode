/*
 * XREFs of MmIdentifyPhysicalMemory
 * Callers:
 *     EtwpKernelTraceRundown
 *     EtwpSetMark
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloDcEvent
 *     MiDereferencePageRuns
 *     MiIdentifyPfnWrapper
 *     MiPfnsWorthTrying
 *     MiReferencePagePartition
 *     MiReferencePageRuns
 *     PsDereferencePartition
 */

__int64 __fastcall MmIdentifyPhysicalMemory(__int64 a1, int a2, __int16 a3, int a4)
{
  int v4; // esi
  int v5; // edi
  __int64 v6; // rbx
  char v7; // r15
  unsigned int *v8; // r12
  unsigned int v9; // eax
  int v10; // r14d
  __m128i *v11; // rsi
  unsigned __int64 v12; // rax
  int v13; // r12d
  int v14; // r13d
  unsigned __int64 v15; // r15
  __int64 v16; // rdi
  unsigned __int64 v17; // rax
  __int16 v18; // cx
  int v19; // r15d
  __int64 v20; // r14
  int v23; // [rsp+34h] [rbp-65h]
  unsigned int v24; // [rsp+38h] [rbp-61h]
  __int128 v26; // [rsp+40h] [rbp-59h] BYREF
  char *v27; // [rsp+50h] [rbp-49h]
  int v28; // [rsp+58h] [rbp-41h]
  int v29; // [rsp+5Ch] [rbp-3Dh] BYREF
  int v30; // [rsp+60h] [rbp-39h]
  int v31; // [rsp+64h] [rbp-35h]
  __int64 v32; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-29h]
  unsigned __int64 v34; // [rsp+78h] [rbp-21h]
  __int64 v35; // [rsp+80h] [rbp-19h]
  __int128 v36; // [rsp+88h] [rbp-11h] BYREF
  __int64 v37; // [rsp+98h] [rbp-1h]
  unsigned int *v38; // [rsp+A0h] [rbp+7h]
  __int128 v39; // [rsp+A8h] [rbp+Fh] BYREF

  v35 = a1;
  v4 = a2;
  v27 = 0LL;
  v5 = a1;
  v37 = 0LL;
  v29 = 0;
  v6 = 0LL;
  v31 = a4;
  v32 = 0LL;
  v26 = 0LL;
  v7 = a4;
  v39 = 0LL;
  v36 = 0LL;
  v8 = (unsigned int *)MiReferencePageRuns(&MiSystemPartition, 0);
  v38 = v8;
  if ( *v8 )
  {
    v9 = 0;
    v24 = 0;
    v28 = v7 & 2;
    v10 = v7 & 4;
    v30 = v10;
    v23 = v7 & 5;
    while ( 1 )
    {
      v11 = (__m128i *)(48LL * *(_QWORD *)&v8[4 * v9 + 4] - 0x220000000000LL);
      v12 = *(_QWORD *)&v8[4 * v9 + 6];
      v34 = v12;
      v33 = 0LL;
      if ( !v12 )
      {
        goto LABEL_40;
      }
      v13 = v23;
      v14 = v7 & 1;
      v15 = v12;
      do
      {
        if ( v14 )
        {
          if ( (v11[2].m128i_i64[1] & 0x10000000000LL) == 0 && (v11[2].m128i_i8[2] & 7) != 6 )
          {
            v16 = 1LL;
            if ( !v10 )
            {
              goto LABEL_38;
            }
          }
        }
        v27 = 0LL;
        v26 = 0LL;
        v17 = MiIdentifyPfnWrapper((__int64)v11, 0LL, (unsigned __int64 *)&v26);
        v16 = v17;
        if ( !v17 )
        {
          v16 = 1LL;
          goto LABEL_38;
        }
        if ( v17 > v15 )
        {
          v16 = v15;
        }
        if ( !v28 )
        {
LABEL_21:
          v18 = v26;
          goto LABEL_22;
        }
        if ( !v6 )
        {
          goto LABEL_17;
        }
        if ( *(_WORD *)v6 != (((unsigned __int64)v11[2].m128i_i64[1] >> 43) & 0x3FF) )
        {
          PsDereferencePartition(*(_QWORD *)(v6 + 256), 1632660813LL);
LABEL_17:
          MiReferencePagePartition((__int64)v11, 0, &v32);
          v6 = v32;
        }
        if ( v6 && !MiPfnsWorthTrying(v6, v11, 1LL, 0, &v29) )
        {
          goto LABEL_21;
        }
        v18 = v26;
        *(_QWORD *)&v26 = v26 | 0x1000000000000000LL;
LABEL_22:
        if ( (!v13
           || v14 && (((unsigned __int8)v18 >> 4) & 7) == 6
           || v10 && (v18 & 0x100) != 0 && ((v11[2].m128i_i8[2] & 8) == 0 || (((unsigned __int8)v18 >> 4) & 7) != 3))
          && v16 )
        {
          v19 = v35;
          v20 = v16;
          do
          {
            *(_QWORD *)&v39 = &v26;
            *((_QWORD *)&v39 + 1) = 24LL;
            EtwTraceSiloDcEvent((int)&v39, 1, v19, a2, a3, 5249028);
            ++*((_QWORD *)&v26 + 1);
            if ( (v26 & 0xF) == 2 )
            {
              v27 += 8;
            }
            else if ( v27 && v27 != MmBadPointer )
            {
              v27 += 4096;
            }
            --v20;
          }
          while ( v20 );
          v6 = v32;
          v10 = v30;
          v15 = v34;
          v13 = v23;
        }
LABEL_38:
        v33 += v16;
        v11 += 3 * v16;
      }
      while ( v33 < v15 );
      v7 = v31;
      v8 = v38;
LABEL_40:
      v9 = v24 + 1;
      v24 = v9;
      if ( v9 >= *v8 )
      {
        v5 = v35;
        v4 = a2;
        break;
      }
    }
  }
  MiDereferencePageRuns((__int64)v8);
  if ( (v7 & 1) == 0 )
  {
    LODWORD(v36) = v36 & 0xFFFFFFE0;
    *((_QWORD *)&v36 + 1) = MmPfnDatabase;
    v37 = qword_140E2DAC0;
    *(_QWORD *)&v39 = &v36;
    *((_QWORD *)&v39 + 1) = 24LL;
    EtwTraceSiloDcEvent((int)&v39, 1, v5, v4, 635, 5249028);
  }
  if ( v6 )
  {
    PsDereferencePartition(*(_QWORD *)(v6 + 256), 1632660813LL);
  }
  return 0LL;
}
