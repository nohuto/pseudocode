/*
 * XREFs of PpmHeteroComputeMultiClassUnparkCount
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponse
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmHeteroComputeUnparkCount
 *     RtlOrAffinityEx
 *     RtlSubtractAffinityEx
 */

char __fastcall PpmHeteroComputeMultiClassUnparkCount(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        void *a4,
        unsigned int a5,
        char a6,
        char a7)
{
  unsigned __int64 v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // edx
  __int64 v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // r15d
  unsigned int v14; // r12d
  unsigned int v15; // r14d
  __int64 *v16; // rdi
  __int64 v17; // rdx
  unsigned int v18; // ecx
  _QWORD *v19; // r14
  __int64 v20; // r10
  __int64 v21; // r14
  unsigned int v22; // ecx
  char v23; // r11
  unsigned int v24; // r9d
  char v25; // al
  unsigned int v26; // edx
  ULONGLONG v27; // r9
  unsigned int *v28; // r8
  unsigned int v29; // edi
  unsigned __int64 v30; // rcx
  __int64 v31; // r9
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  char v35; // [rsp+40h] [rbp-C0h]
  unsigned int v36; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[12]; // [rsp+54h] [rbp-ACh] BYREF
  void *v38; // [rsp+60h] [rbp-A0h]
  unsigned int *v39; // [rsp+68h] [rbp-98h]
  __int64 v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  struct _KAFFINITY_EX v43; // [rsp+90h] [rbp-70h] BYREF

  v39 = a3;
  v42 = a2;
  v38 = a4;
  memset_0(&v43.8, 0, sizeof(v43.8));
  v8 = *(_QWORD *)(a1 + 1120);
  v36 = 0;
  v41 = 0LL;
  v9 = 1;
  if ( a7 )
  {
    v10 = 1;
    for ( *(_QWORD *)(a1 + 1160) = 0LL;
          v10 < *(unsigned __int8 *)(a1 + 10);
          *(_QWORD *)(*(_QWORD *)(a1 + 1256) + 624 * v11 + 16) = 0LL )
    {
      v11 = v10++;
    }
  }
  *(_QWORD *)&v43.Count = 2097153LL;
  memset_0(&v43.8, 0, sizeof(v43.8));
  LOBYTE(v12) = *(_BYTE *)(a1 + 10);
  v13 = 0;
  v14 = 0;
  v15 = 1;
  v16 = (__int64 *)(a1 + 1256);
  if ( (unsigned __int8)v12 <= 1u )
  {
    goto LABEL_26;
  }
  do
  {
    v17 = 624LL * v15;
    v13 += *(unsigned __int16 *)(v17 + *v16 + 8);
    v14 += *(unsigned __int16 *)(v17 + *v16);
    RtlOrAffinityEx(&v43, (struct _KAFFINITY_EX *)(*v16 + 24 + v17), (__int64)&v43);
    v18 = *(unsigned __int8 *)(a1 + 10);
    ++v15;
  }
  while ( v15 < v18 );
  LOBYTE(v12) = *(_BYTE *)(a1 + 10);
  if ( (unsigned __int8)v18 <= 1u )
  {
LABEL_26:
    v19 = (_QWORD *)(a1 + 1256);
  }
  else
  {
    do
    {
      v19 = (_QWORD *)(a1 + 1256);
      if ( !a5 )
      {
        break;
      }
      v20 = *v16;
      v21 = 624LL * v9;
      v40 = v20;
      *(_DWORD *)&v37[8] = 0;
      *(_QWORD *)v37 = v9 + 1;
      v13 -= *(unsigned __int16 *)(v21 + v20 + 8);
      v14 -= *(unsigned __int16 *)(v21 + v20);
      if ( *(_DWORD *)v37 == (unsigned __int8)v18 )
      {
        v22 = a5;
        v23 = 0;
        v24 = 0;
        v36 = 0;
      }
      else
      {
        PpmHeteroComputeCoreParkingUtilities(v9, (__int64)&v43, v39, v38, &v41, &v37[4]);
        v25 = PpmHeteroComputeUnparkCount(
                v9,
                v42,
                1LL,
                (__int64)v39,
                0LL,
                (__int64)v38,
                *(__int64 *)&v37[4],
                v13,
                v14,
                &v36);
        v24 = v36;
        v23 = v25;
        v22 = a5;
        v20 = v40;
        if ( v36 >= a5 )
        {
          v24 = a5;
        }
        v36 = v24;
      }
      v26 = v22 - v24;
      v35 = v24;
      v27 = (ULONGLONG)v38;
      if ( v26 >= *(unsigned __int16 *)(v21 + v20) )
      {
        v26 = *(unsigned __int16 *)(v21 + v20);
      }
      v28 = v39;
      *(_QWORD *)(v21 + v20 + 16) += v8 * v26;
      a5 = v22 - v26;
      PpmEventTraceMultiClassHeteroResponse(v9, &v43.Count, (ULONGLONG)v28, v27, v37[4], v13, v23, v26, v35, v8);
      RtlSubtractAffinityEx(&v43, (struct _KAFFINITY_EX *)(v21 + v40 + 24), (__int64)&v43);
      v12 = *(unsigned __int8 *)(a1 + 10);
      v19 = (_QWORD *)(a1 + 1256);
      v9 = *(_DWORD *)v37;
      LOBYTE(v18) = *(_BYTE *)(a1 + 10);
    }
    while ( *(_DWORD *)v37 < v12 );
  }
  *(_QWORD *)(a1 + 1160) += v8;
  if ( a6 )
  {
    v29 = 1;
    if ( (unsigned __int8)v12 > 1u )
    {
      do
      {
        v30 = *(_QWORD *)(a1 + 1160);
        v31 = *v19 + 624LL * v29;
        if ( !v30 )
        {
          v30 = 1LL;
        }
        *(_QWORD *)(a1 + 1160) = v30;
        v32 = (*(_QWORD *)(v31 + 16) + (v30 >> 1)) / v30;
        if ( (unsigned __int16)v32 >= *(_WORD *)v31 )
        {
          LOWORD(v32) = *(_WORD *)v31;
        }
        *(_WORD *)(v31 + 6) = v32;
        if ( (_WORD)v32 )
        {
          if ( !v8 )
          {
            v8 = 1LL;
          }
          v33 = 100LL * *(_QWORD *)(*(_QWORD *)(v31 + 576) + 8LL * (unsigned __int16)v32) / v8;
        }
        else
        {
          LOBYTE(v33) = 0;
        }
        *(_BYTE *)(v31 + 620) = v33;
        PpmEventTraceMultiClassHeteroResponseUpdate(v29, v31, *(_QWORD *)(a1 + 1160), v31);
        v12 = *(unsigned __int8 *)(a1 + 10);
        ++v29;
      }
      while ( v29 < v12 );
    }
  }
  return v12;
}
