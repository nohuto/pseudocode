/*
 * XREFs of NtfsQueryFileRegions
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryFileRegionsAlignment
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r12
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 *v11; // rsi
  unsigned int v12; // eax
  __m128i si128; // xmm6
  __int64 v14; // xmm7_8
  char v15; // r9
  __int64 v16; // xmm0_8
  int v17; // edi
  char v18; // r10
  _DWORD *v19; // rdx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // r8d
  bool v31; // sf
  unsigned int v33; // r8d
  signed __int32 v34[8]; // [rsp+0h] [rbp-128h] BYREF
  char v35; // [rsp+40h] [rbp-E8h]
  int v36; // [rsp+44h] [rbp-E4h]
  char v37; // [rsp+48h] [rbp-E0h]
  __int64 *v38; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-D0h]
  __int64 v40; // [rsp+60h] [rbp-C8h]
  __int64 v41; // [rsp+68h] [rbp-C0h]
  __int64 v42; // [rsp+80h] [rbp-A8h]
  __int64 v43; // [rsp+88h] [rbp-A0h]
  __int64 v44; // [rsp+90h] [rbp-98h]
  __int64 v45; // [rsp+98h] [rbp-90h]
  __int64 v46; // [rsp+A0h] [rbp-88h]
  __int64 v47; // [rsp+A8h] [rbp-80h]
  __m128i v48; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-68h]
  int v51; // [rsp+140h] [rbp+18h]
  int i; // [rsp+140h] [rbp+18h]
  __int64 v53; // [rsp+140h] [rbp+18h]
  int v54; // [rsp+148h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0;
  v36 = 0;
  v42 = 0LL;
  v51 = 0;
  v54 = 0;
  v35 = 0;
  a2[7] = 0LL;
  v5 = a2[23];
  v41 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 184);
    v39 = v9;
    v43 = v9;
    if ( v8 )
    {
      if ( *(_BYTE *)(v8 + 88) == 2 )
      {
        v10 = a2[3];
        v44 = v10;
        v11 = (__int64 *)(v10 + 16);
        v38 = (__int64 *)(v10 + 16);
        v12 = *(_DWORD *)(v5 + 16);
        if ( v12 )
        {
          if ( v12 < 0x18 )
          {
            v17 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129747u);
            }
            goto LABEL_38;
          }
          si128 = *(__m128i *)v10;
          v14 = *(_QWORD *)(v10 + 16);
          v42 = v14;
          v15 = v14;
        }
        else
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v15 = 1;
          LODWORD(v42) = 1;
          v14 = v42;
        }
        v16 = _mm_srli_si128(si128, 8).m128i_u64[0];
        v40 = v16;
        if ( v16 > 0 )
        {
          if ( si128.m128i_i64[0] < 0
            || (v9 = v39, si128.m128i_i64[0] < 0 == (unsigned __int64)(v16 + si128.m128i_i64[0]) > 0x7FFFFFFFFFFFFFFFLL) )
          {
            v17 = 0;
          }
          else
          {
            v17 = -1073741675;
          }
          v36 = v17;
          if ( v17 < 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v17, 0x129763u);
              v3 = a1;
              v23 = 0;
              goto LABEL_63;
            }
            goto LABEL_33;
          }
          if ( (v15 & 1) == 0 && (v15 & 0x18) == 0 || (v15 & 1) != 0 && (v15 & 0x18) != 0 )
          {
            v17 = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_49;
            }
            v30 = 1218417;
          }
          else
          {
            if ( *(_DWORD *)(v5 + 8) >= 0x28u )
            {
              NtfsAcquireSharedFcb(a1, v9, v7, 0);
              v35 = 1;
              if ( (*(_DWORD *)(v7 + 200) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute(a1, v7, 0LL);
              }
              v18 = 0;
              v37 = 0;
              v19 = (_DWORD *)(v7 + 160);
              v20 = *(_DWORD *)(v7 + 160);
              for ( i = v20; ; i = 1 )
              {
                if ( (v20 & 1) != 0 )
                {
                  FsRtlAcquireHeaderMutex(v7 + 120, (__int64)v19);
                  v18 = 1;
                  v37 = 1;
                  v20 = i;
                  v19 = (_DWORD *)(v7 + 160);
                }
                v45 = *(_QWORD *)(v7 + 472);
                v21 = *(_QWORD *)(v7 + 32);
                v53 = v21;
                v46 = v21;
                v22 = *(_QWORD *)(v7 + 40);
                v47 = v22;
                if ( v18 )
                {
                  break;
                }
                _InterlockedOr(v34, 0);
                if ( v20 == *v19 )
                {
                  goto LABEL_23;
                }
                v20 = 1;
              }
              FsRtlReleaseHeaderMutex(v7 + 120, (__int64)v19);
              v21 = v53;
              v22 = v47;
LABEL_23:
              v51 = 16;
              v54 = 16;
              *(_OWORD *)v10 = 0LL;
              if ( (v42 & 0x18) != 0 )
              {
                v48 = si128;
                v49 = v14;
                v3 = a1;
                v17 = NtfsQueryFileRegionsAlignment(a1, v7, v48.m128i_i64, v10, &v38, *(_DWORD *)(v41 + 8), &v54);
                v36 = v17;
                v11 = v38;
                v23 = v54;
                goto LABEL_63;
              }
              if ( si128.m128i_i64[0] <= v21 )
              {
                if ( si128.m128i_i64[0] == v21 && v21 > 0 )
                {
                  v23 = 16;
LABEL_47:
                  v3 = a1;
                  goto LABEL_63;
                }
                *v11 = si128.m128i_i64[0];
                v23 = 40;
                if ( si128.m128i_i64[0] >= v22 )
                {
                  v27 = v21 - si128.m128i_i64[0];
                  if ( v40 < v27 )
                  {
                    v27 = v40;
                  }
                  *(_QWORD *)(v10 + 24) = v27;
                  *(_QWORD *)(v10 + 32) = 0LL;
                  v54 = 40;
                  v11 = (__int64 *)(v10 + 40);
                  v38 = (__int64 *)(v10 + 40);
                  ++*(_DWORD *)(v10 + 4);
                }
                else
                {
                  v24 = v40;
                  v25 = v40;
                  if ( v22 - si128.m128i_i64[0] < v40 )
                  {
                    v25 = v22 - si128.m128i_i64[0];
                  }
                  *(_QWORD *)(v10 + 24) = v25;
                  *(_QWORD *)(v10 + 32) = 1LL;
                  v54 = 40;
                  v11 = (__int64 *)(v10 + 40);
                  v38 = (__int64 *)(v10 + 40);
                  v26 = *(_DWORD *)(v10 + 4) + 1;
                  *(_DWORD *)(v10 + 4) = v26;
                  if ( v22 < v21 && *(_QWORD *)(v10 + 24) < v24 )
                  {
                    if ( *(_DWORD *)(v41 + 8) >= 0x40u )
                    {
                      *v11 = v22;
                      v28 = v21 - v22;
                      v29 = v24 - *(_QWORD *)(v10 + 24);
                      if ( v29 >= v28 )
                      {
                        v29 = v28;
                      }
                      *(_QWORD *)(v10 + 48) = v29;
                      *(_QWORD *)(v10 + 56) = 0LL;
                      v23 = 64;
                      v54 = 64;
                      v11 = (__int64 *)(v10 + 64);
                      v38 = (__int64 *)(v10 + 64);
                      ++*(_DWORD *)(v10 + 4);
                      goto LABEL_47;
                    }
                    *(_DWORD *)(v10 + 4) = v26 + 1;
                    v17 = -2147483643;
                    v36 = -2147483643;
                    v3 = a1;
LABEL_63:
                    if ( v35 )
                    {
                      NtfsReleaseFcbEx(v3, v39, 0);
                    }
                    if ( (v17 & 0xC0000000) != 0xC0000000 )
                    {
                      *(_DWORD *)(v10 + 8) = ((__int64)v11 - v10 - 16) / 24;
                      a2[7] = v23;
                    }
                    if ( NtfsStatusDebugFlags )
                    {
                      v31 = v17 < 0;
                      if ( !v17 )
                      {
                        goto LABEL_69;
                      }
                      if ( v17 != 294
                        && (unsigned int)(v17 - 298) > 1
                        && (unsigned int)v17 < 0xFFFFFFED
                        && v17 != -1073741608
                        && v17 != -1073741802
                        && v17 != -1073741807
                        && (unsigned int)(v17 + 2147483643) > 1
                        && v17 != 259 )
                      {
                        NtfsStatusTraceAndDebugInternal(v3, v17, 0x129829u);
                      }
                    }
                    v31 = v17 < 0;
LABEL_69:
                    LOBYTE(v4) = !v31;
                    NtfsExtendedCompleteRequestInternal(v3, (__int64)a2, v17, a2 != 0LL, v4);
                    if ( NtfsStatusDebugFlags
                      && v17
                      && v17 != 294
                      && (unsigned int)(v17 - 298) > 1
                      && (unsigned int)v17 < 0xFFFFFFED
                      && v17 != -1073741608
                      && v17 != -1073741802
                      && v17 != -1073741807
                      && (unsigned int)(v17 + 2147483643) > 1
                      && v17 != 259 )
                    {
                      v33 = 1218602;
LABEL_91:
                      NtfsStatusTraceAndDebugInternal(0LL, v17, v33);
                      return (unsigned int)v17;
                    }
                    return (unsigned int)v17;
                  }
                }
                v3 = a1;
                goto LABEL_63;
              }
LABEL_33:
              v3 = a1;
              v23 = v51;
              goto LABEL_63;
            }
            v17 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_49:
              v36 = v17;
              goto LABEL_33;
            }
            v30 = 1218428;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v17, v30);
          goto LABEL_49;
        }
        v17 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129755u);
          v36 = -1073741811;
          v23 = 0;
          goto LABEL_63;
        }
LABEL_38:
        v36 = v17;
        v23 = 0;
        goto LABEL_63;
      }
    }
  }
  v17 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12972Du);
  }
  NtfsExtendedCompleteRequestInternal(v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v33 = 1218350;
    goto LABEL_91;
  }
  return (unsigned int)v17;
}
