/*
 * XREFs of PpmHeteroDistributeUtility
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmParkDistributeUtility
 *     RtlSubtractAffinityEx
 */

__int64 PpmHeteroDistributeUtility()
{
  bool v0; // zf
  char v1; // r13
  __int64 result; // rax
  __int64 v3; // r14
  unsigned int v4; // edx
  unsigned int v5; // r12d
  unsigned int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  char v10; // r15
  struct _KAFFINITY_EX *v11; // rdi
  char v12; // r13
  struct _KAFFINITY_EX *v13; // rbx
  unsigned int v14; // esi
  __int64 v15; // r12
  unsigned __int64 v16; // rbx
  unsigned __int16 v17; // di
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int16 v21; // di
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // r15d
  unsigned int v25; // r15d
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdi
  char v29; // bl
  __int64 *v30; // r14
  unsigned __int64 v31; // r15
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v34; // [rsp+30h] [rbp-D0h]
  char v35; // [rsp+31h] [rbp-CFh]
  unsigned int i; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v37; // [rsp+38h] [rbp-C8h]
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int64 *v40; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v41; // [rsp+60h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-98h]
  struct _KAFFINITY_EX v43; // [rsp+70h] [rbp-90h] BYREF
  struct _KAFFINITY_EX v44; // [rsp+180h] [rbp+80h] BYREF

  memset_0(&v44, 0, sizeof(v44));
  v39 = 0LL;
  v38 = 0LL;
  memset_0(&v43, 0, sizeof(v43));
  v40 = PpmCurrentProfile;
  v41 = 712LL * dword_140F11E2C;
  v0 = BYTE4(PpmCurrentProfile[v41 / 8 + 32]) == 0;
  *(_QWORD *)&v44.Count = 2097153LL;
  v1 = !v0;
  v34 = !v0;
  memset_0(&v44.8, 0, sizeof(v44.8));
  *(_QWORD *)&v43.Count = 2097153LL;
  memset_0(&v43.8, 0, sizeof(v43.8));
  result = 0LL;
  v37 = 0;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v3 = PpmParkNodes + 1264 * result;
      v42 = v3;
      if ( PpmHeteroPolicy == 4 )
      {
        break;
      }
      PpmParkDistributeUtility(
        (struct _KAFFINITY_EX *)(v3 + 16),
        (struct _KAFFINITY_EX *)(v3 + 280),
        *(_WORD *)(v3 + 1148),
        v1,
        0,
        0LL);
LABEL_6:
      v1 = v34;
      result = ++v37;
      if ( v37 >= PpmParkNumNodes )
      {
        return result;
      }
    }
    if ( !*(_BYTE *)(v3 + 10) )
    {
      goto LABEL_4;
    }
    v4 = 0;
    v5 = *(unsigned __int8 *)(v3 + 10);
    v6 = 0;
    do
    {
      v7 = v4 + 1;
      if ( !*(_WORD *)(*(_QWORD *)(v3 + 1256) + 624LL * v6 + 10) )
      {
        v7 = v4;
      }
      ++v6;
      v4 = v7;
    }
    while ( v6 < v5 );
    v1 = v34;
    if ( v7 <= 1 )
    {
      goto LABEL_4;
    }
    if ( PpmHeteroParkBias )
    {
      if ( PpmHeteroParkBias == 1 )
      {
        goto LABEL_4;
      }
      if ( PpmHeteroParkBias != 2 )
      {
        if ( PpmHeteroParkBias == 3 )
        {
          v8 = 0;
          i = 0;
          v9 = 0;
          while ( 1 )
          {
            v26 = 624LL * v9 + *(_QWORD *)(v3 + 1256);
            RtlpAndAffinityEx((struct _KAFFINITY_EX *)(v3 + 280), (struct _KAFFINITY_EX *)(v26 + 24), &v44, v44.Size);
            PpmParkDistributeUtility(
              (struct _KAFFINITY_EX *)(v26 + 24),
              &v44,
              *(_WORD *)(v26 + 616),
              v34,
              v8,
              (__int64)&i);
            if ( ++v9 >= *(unsigned __int8 *)(v3 + 10) )
            {
              break;
            }
            v8 = i;
          }
          goto LABEL_5;
        }
LABEL_4:
        PpmParkDistributeUtility(
          (struct _KAFFINITY_EX *)(v3 + 16),
          (struct _KAFFINITY_EX *)(v3 + 280),
          *(_WORD *)(v3 + 1148),
          v1,
          0,
          0LL);
        goto LABEL_5;
      }
      v24 = 0;
      for ( i = 0; ; v24 = i )
      {
        v27 = 624LL * --v5 + *(_QWORD *)(v3 + 1256);
        RtlpAndAffinityEx((struct _KAFFINITY_EX *)(v3 + 280), (struct _KAFFINITY_EX *)(v27 + 24), &v44, v44.Size);
        PpmParkDistributeUtility((struct _KAFFINITY_EX *)(v27 + 24), &v44, *(_WORD *)(v27 + 616), v34, v24, (__int64)&i);
        if ( !v5 )
        {
          break;
        }
      }
    }
    else
    {
      v25 = 0;
      do
      {
        v28 = 624LL * v25 + *(_QWORD *)(v3 + 1256);
        RtlpAndAffinityEx((struct _KAFFINITY_EX *)(v3 + 280), (struct _KAFFINITY_EX *)(v28 + 24), &v44, v44.Size);
        PpmParkDistributeUtility((struct _KAFFINITY_EX *)(v28 + 24), &v44, *(_WORD *)(v28 + 616), v34, 0, 0LL);
        ++v25;
      }
      while ( v25 < *(unsigned __int8 *)(v3 + 10) );
    }
LABEL_5:
    if ( *(_BYTE *)(v3 + 10) > 1u )
    {
      v10 = 0;
      v11 = (struct _KAFFINITY_EX *)(v3 + 280);
      v12 = 0;
      v13 = (struct _KAFFINITY_EX *)(v3 + 544);
      v14 = 1;
      do
      {
        v15 = 624LL * v14;
        if ( (unsigned int)RtlSubtractAffinityEx(
                             (struct _KAFFINITY_EX *)(v15 + *(_QWORD *)(v3 + 1256) + 24LL),
                             v11,
                             (__int64)&v43) )
        {
          v12 = 1;
          v10 = 0;
          RtlpAndAffinityEx(&v43, v13, &v43, v43.Size);
          v16 = v43.Bitmap[0];
          *(_QWORD *)&v38 = &v43;
          v17 = 0;
LABEL_22:
          i = 0;
          while ( 1 )
          {
            if ( v16 )
            {
              _BitScanForward64(&v18, v16);
              v16 &= ~(1LL << v18);
              v19 = *(_QWORD *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v17 + (unsigned __int8)v18)) + 35408);
              if ( v19 )
              {
                v10 = BYTE1(v40[v41 / 8 + 86]);
                *(_BYTE *)(v19 + 239) = v10;
              }
              goto LABEL_22;
            }
            if ( ++v17 >= (unsigned int)v43.Count )
            {
              break;
            }
            v16 = v43.Bitmap[v17];
          }
          RtlpXorAffinityEx(&v43, (struct _KAFFINITY_EX *)(v15 + *(_QWORD *)(v3 + 1256) + 24LL), &v43, v43.Size);
          v20 = v43.Bitmap[0];
          v21 = 0;
LABEL_33:
          i = 0;
          while ( 1 )
          {
            if ( v20 )
            {
              _BitScanForward64(&v22, v20);
              v20 &= ~(1LL << v22);
              v23 = *(_QWORD *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v21 + (unsigned __int8)v22)) + 35408);
              if ( v23 )
              {
                *(_BYTE *)(v23 + 239) = 0;
              }
              goto LABEL_33;
            }
            if ( ++v21 >= (unsigned int)v43.Count )
            {
              break;
            }
            v20 = v43.Bitmap[v21];
          }
          v11 = (struct _KAFFINITY_EX *)(v3 + 280);
          v13 = (struct _KAFFINITY_EX *)(v3 + 544);
        }
        ++v14;
      }
      while ( v14 < *(unsigned __int8 *)(v3 + 10) );
      v35 = v10;
      if ( v12 )
      {
        v29 = 0;
        if ( !PpmPerfQosEnabled )
        {
          RtlSubtractAffinityEx((struct _KAFFINITY_EX *)(*(_QWORD *)(v3 + 1256) + 24LL), v11, (__int64)&v43);
          *((_QWORD *)&v38 + 1) = v43.Bitmap[0];
          i = 0;
          *(_QWORD *)&v38 = &v43;
          LOWORD(v39) = 0;
          if ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v38) )
          {
            v30 = v40;
            v31 = v41;
            do
            {
              v32 = *(_QWORD *)(KeGetPrcb(i) + 35408);
              if ( v32 )
              {
                v29 = *((_BYTE *)v30 + v31 + 688);
                *(_BYTE *)(v32 + 238) = v29;
              }
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v38) );
            v3 = v42;
            v10 = v35;
          }
          RtlpXorAffinityEx(&v43, (struct _KAFFINITY_EX *)(*(_QWORD *)(v3 + 1256) + 24LL), &v43, v43.Size);
          *((_QWORD *)&v38 + 1) = v43.Bitmap[0];
          *(_QWORD *)&v38 = &v43;
          LOWORD(v39) = 0;
          while ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v38) )
          {
            v33 = *(_QWORD *)(KeGetPrcb(i) + 35408);
            if ( v33 )
            {
              *(_BYTE *)(v33 + 238) = 0;
            }
          }
        }
        PpmEventTraceHeteroDistributeUtility(v3, v29, v10);
      }
    }
    goto LABEL_6;
  }
  return result;
}
