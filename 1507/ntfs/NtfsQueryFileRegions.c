/*
 * XREFs of NtfsQueryFileRegions @ 0x1C0091034
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C0001658 (RtlLongLongAdd.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  __int64 *v10; // rbx
  unsigned int v11; // eax
  char v12; // r13
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  int v21; // r8d
  char v23; // [rsp+30h] [rbp-78h]
  NTSTATUS v24; // [rsp+34h] [rbp-74h]
  unsigned int v25; // [rsp+38h] [rbp-70h]
  __int64 *v26; // [rsp+40h] [rbp-68h]
  __int64 v27[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i si128; // [rsp+58h] [rbp-50h]
  __int64 v29; // [rsp+68h] [rbp-40h]
  __int64 v31; // [rsp+C0h] [rbp+18h]
  __int64 v32; // [rsp+C8h] [rbp+20h]

  v2 = (__int64)a2;
  v25 = 0;
  v23 = 0;
  a2[7] = 0LL;
  v4 = a2[23];
  v32 = v4;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v31 = *(_QWORD *)(v6 + 168);
    if ( !v7 )
      goto LABEL_59;
    v8 = *(unsigned __int8 *)(v7 + 88);
    v4 = v32;
  }
  else
  {
    v8 = 1;
  }
  if ( v8 == 2 )
  {
    v9 = a2[3];
    v27[1] = v9;
    v10 = (__int64 *)(v9 + 16);
    v26 = (__int64 *)(v9 + 16);
    v11 = *(_DWORD *)(v4 + 16);
    if ( v11 )
    {
      if ( v11 < 0x18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1224165);
        v24 = -1073741789;
        v10 = (__int64 *)(v9 + 16);
        goto LABEL_51;
      }
      si128 = *(__m128i *)v9;
      v29 = *(_QWORD *)(v9 + 16);
      v12 = v29;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12 = 1;
      LODWORD(v29) = 1;
    }
    v13 = si128.m128i_i64[1];
    if ( si128.m128i_i64[1] <= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 1224179;
LABEL_36:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v21);
      }
    }
    else
    {
      v14 = si128.m128i_i64[0];
      v24 = RtlLongLongAdd(si128.m128i_i64[0], si128.m128i_i64[1], v27);
      if ( v24 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v24, 1224193);
        goto LABEL_39;
      }
      if ( (v12 & 1) != 0 )
      {
        if ( *(_DWORD *)(v32 + 8) < 0x28u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1224214);
          v24 = -1073741789;
        }
        else
        {
          NtfsAcquireSharedFcb(a1, v31, v6, 0);
          v23 = 1;
          if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v6, 0LL);
          v15 = *(_QWORD *)(v6 + 40);
          v27[0] = *(_QWORD *)(v6 + 32);
          v16 = v27[0];
          v25 = 16;
          *(_QWORD *)v9 = 0LL;
          *(_QWORD *)(v9 + 8) = 0LL;
          if ( v14 > v16 || v14 == v16 && v16 > 0 )
            goto LABEL_21;
          *v10 = v14;
          if ( v14 >= v15 )
          {
            v17 = v16 - v14;
            if ( v13 < v17 )
              v17 = v13;
            *(_QWORD *)(v9 + 24) = v17;
            *(_DWORD *)(v9 + 32) = 0;
            *(_DWORD *)(v9 + 36) = 0;
            v25 = 40;
LABEL_20:
            v10 += 3;
            ++*(_DWORD *)(v9 + 4);
LABEL_21:
            v2 = (__int64)a2;
LABEL_51:
            if ( v23 )
              NtfsReleaseFcb(a1, v31);
            if ( (v24 & 0xC0000000) != 0xC0000000 )
            {
              *(_DWORD *)(v9 + 8) = ((__int64)v10 - v9 - 16) / 24;
              *(_QWORD *)(v2 + 56) = v25;
            }
            if ( (_BYTE)NtfsStatusDebugFlags && v24 )
              NtfsStatusTraceAndDebugInternal(a1, v24, 1224367);
            NtfsExtendedCompleteRequestInternal(a1, v2, v24, 1u, v24 >= 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              if ( v24 )
                NtfsStatusTraceAndDebugInternal(0LL, v24, 1224368);
            }
            return (unsigned int)v24;
          }
          v18 = v13;
          if ( v15 - v14 < v13 )
            v18 = v15 - v14;
          *(_QWORD *)(v9 + 24) = v18;
          *(_DWORD *)(v9 + 32) = 1;
          *(_DWORD *)(v9 + 36) = 0;
          v25 = 40;
          v10 = (__int64 *)(v9 + 40);
          v26 = (__int64 *)(v9 + 40);
          ++*(_DWORD *)(v9 + 4);
          if ( v15 >= v16 || *(_QWORD *)(v9 + 24) >= v13 )
            goto LABEL_21;
          if ( *(_DWORD *)(v32 + 8) >= 0x40u )
          {
            *v10 = v15;
            v19 = v13 - *(_QWORD *)(v9 + 24);
            v20 = v16 - v15;
            if ( v19 < v20 )
              v20 = v19;
            *(_QWORD *)(v9 + 48) = v20;
            *(_DWORD *)(v9 + 56) = 0;
            *(_DWORD *)(v9 + 60) = 0;
            v25 = 64;
            goto LABEL_20;
          }
          ++*(_DWORD *)(v9 + 4);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1224329);
          v24 = -2147483643;
        }
LABEL_39:
        v10 = v26;
        goto LABEL_21;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 1224203;
        goto LABEL_36;
      }
    }
    v24 = -1073741811;
    goto LABEL_39;
  }
LABEL_59:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1224139);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1224140);
  return 3221225485LL;
}
