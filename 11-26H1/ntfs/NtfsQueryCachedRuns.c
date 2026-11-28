/*
 * XREFs of NtfsQueryCachedRuns @ 0x14028397C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x140049318 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsQueryCachedRunsFillBins @ 0x1400D75C0 (NtfsQueryCachedRunsFillBins.c)
 *     NtfsQueryCachedRunsFillRuns @ 0x1400D76D8 (NtfsQueryCachedRunsFillRuns.c)
 */

__int64 __fastcall NtfsQueryCachedRuns(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 v7; // r9
  __int64 v8; // r12
  int v9; // eax
  int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v14; // rbx
  unsigned __int16 v15; // dx
  unsigned int v16; // eax
  __m128i *v17; // rdi
  __int64 v18; // r15
  _DWORD *v19; // rbx
  int v20; // eax
  unsigned int v21; // r8d
  char v22; // di
  unsigned __int64 v23; // r8
  _DWORD *v24; // r10
  _DWORD *v25; // rbx
  __int64 *v26; // r15
  _DWORD *v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // r12d
  __int64 v30; // r11
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r9
  __int64 v33; // rax
  unsigned int v34; // [rsp+58h] [rbp-D0h]
  __int64 v35; // [rsp+70h] [rbp-B8h] BYREF
  int v36; // [rsp+78h] [rbp-B0h]
  _DWORD *v37; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v38; // [rsp+88h] [rbp-A0h]
  __int64 v39; // [rsp+90h] [rbp-98h]
  unsigned int v40; // [rsp+98h] [rbp-90h]
  unsigned __int64 v41; // [rsp+A0h] [rbp-88h]
  __int64 v42; // [rsp+A8h] [rbp-80h]
  __int64 v43; // [rsp+B0h] [rbp-78h]
  __int64 v44; // [rsp+B8h] [rbp-70h]
  __m128i v45; // [rsp+C0h] [rbp-68h] BYREF
  __m128i v46; // [rsp+D0h] [rbp-58h]
  __int64 v47; // [rsp+E0h] [rbp-48h]
  int v48; // [rsp+E8h] [rbp-40h]
  unsigned __int64 v49; // [rsp+F0h] [rbp-38h]
  _DWORD *v50; // [rsp+F8h] [rbp-30h]

  v39 = a1;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v36 = 0;
  LOWORD(v35) = 0;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v42 = v8;
    v44 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v7 )
    {
LABEL_11:
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129489u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1217674;
LABEL_15:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        return v11;
      }
      return v11;
    }
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v8 = 0LL;
    v42 = 0LL;
    v44 = 0LL;
    v7 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 2 && v10 != 6 )
    goto LABEL_11;
  if ( (*(_WORD *)(v7 + 104) & 0x200) != 0 )
  {
    v16 = *(_DWORD *)(v4 + 16);
    v17 = *(__m128i **)(v4 + 32);
    v18 = *(unsigned int *)(v4 + 8);
    v40 = *(_DWORD *)(v4 + 8);
    v19 = *(_DWORD **)(a2 + 112);
    v37 = v19;
    if ( v16 < 0x28 || (unsigned int)v18 < 0xC )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1217712;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v17, v16, 4u);
      ProbeForWrite(v19, (unsigned int)v18, 4u);
      LOBYTE(v35) = 0;
    }
    else if ( v17 != (__m128i *)(((unsigned __int64)v17->m128i_u64 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v19 != (_DWORD *)(((unsigned __int64)v19 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v11 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1217730;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    LOBYTE(v35) = 1;
    v45 = *v17;
    v46 = v17[1];
    v47 = v17[2].m128i_i64[0];
    LOBYTE(v35) = 0;
    v20 = _mm_cvtsi128_si32(v45);
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), *(_QWORD *)(v8 + 72), 4);
          v22 = 1;
          BYTE1(v35) = 1;
          if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
          {
            v11 = -1073741202;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1294E8u);
            HIDWORD(v35) = -1073741202;
            goto LABEL_76;
          }
          v23 = (unsigned __int64)v19 + v18;
          v41 = (unsigned __int64)v19 + v18;
          v24 = v19;
          v50 = v19;
          *v19 = v45.m128i_i32[0];
          LOBYTE(v35) = 0;
          v25 = v19 + 3;
          v37 = v25;
          v26 = *(__int64 **)(v8 + 512);
          while ( v26 != (__int64 *)(v8 + 512) )
          {
            v27 = 0LL;
            v49 = 0LL;
            v28 = 0LL;
            v29 = 0;
            v38 = 0;
            while ( v29 <= 0x1F )
            {
              v30 = v26[v29 + 20];
              v43 = v30;
              v31 = ((unsigned __int64)v25 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v30 )
              {
                v32 = v31 + 72;
                if ( v31 + 72 <= v23 )
                {
                  LOBYTE(v35) = 1;
                  *(_QWORD *)v31 = 0LL;
                  *(_DWORD *)(v31 + 8) = 0;
                  *(_DWORD *)(v31 + 12) = *((_DWORD *)v26 + 14);
                  *(_QWORD *)(v31 + 16) = *(_QWORD *)(v30 + 48);
                  *(_QWORD *)(v31 + 24) = 1LL << *(_BYTE *)(v30 + 70) << *(_BYTE *)(v42 + 488);
                  v28 = 0LL;
                  *(_QWORD *)(v31 + 32) = 0LL;
                  *(_QWORD *)(v31 + 40) = 0LL;
                  *(_DWORD *)(v31 + 48) = *(unsigned __int16 *)(v30 + 56);
                  *(_QWORD *)(v31 + 52) = 0LL;
                  *(_QWORD *)(v31 + 60) = 0LL;
                  if ( v36 )
                  {
                    *v27 = v31 - (_DWORD)v27;
                  }
                  else
                  {
                    v36 = v31 - (_DWORD)v24;
                    v48 = v31 - (_DWORD)v24;
                  }
                  LOBYTE(v35) = 0;
                }
                v37 = (_DWORD *)(v31 + 72);
                if ( v32 + *((unsigned __int16 *)v26 + 20) <= v23 )
                {
                  LOBYTE(v35) = 1;
                  memmove((void *)(v31 + 72), (const void *)v26[6], *((unsigned __int16 *)v26 + 20));
                  *(_DWORD *)(v31 + 4) = 72;
                  *(_DWORD *)(v31 + 8) = *((unsigned __int16 *)v26 + 20);
                  LOBYTE(v35) = 0;
                  v23 = v41;
                  v32 = v31 + 72;
                  v30 = v43;
                }
                v25 = (_DWORD *)(v32 + *((unsigned __int16 *)v26 + 20));
                v37 = v25;
                if ( (v45.m128i_i8[4] & 1) != 0 )
                {
                  NtfsQueryCachedRunsFillBins(v28, (__int64)&v45, v30, (_DWORD *)v31, &v37, v23, &v35);
                  v25 = v37;
                }
                if ( (v45.m128i_i8[4] & 2) != 0 )
                {
                  NtfsQueryCachedRunsFillRuns(v28, (__int64)&v45, v43, (_DWORD *)v31, &v37, v41, &v35);
                  v25 = v37;
                }
                v27 = (_DWORD *)v31;
                v49 = v31;
                v23 = v41;
                v24 = v50;
                v28 = 0LL;
              }
              v38 = ++v29;
            }
            v26 = (__int64 *)*v26;
            v8 = v42;
          }
          v24[2] = v36;
          v33 = (unsigned int)((_DWORD)v25 - (_DWORD)v24);
          v24[1] = v33;
          LOBYTE(v35) = 0;
          if ( (unsigned __int64)v25 <= v23 )
          {
            *(_QWORD *)(a2 + 56) = v33;
            v11 = 0;
          }
          else
          {
            *(_QWORD *)(a2 + 56) = v40;
            v11 = -2147483643;
          }
        }
        else
        {
          v11 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v21 = 1217759;
            goto LABEL_74;
          }
        }
      }
      else
      {
        v11 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1217753;
          goto LABEL_74;
        }
      }
    }
    else
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1217747;
LABEL_74:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v21);
      }
    }
LABEL_75:
    HIDWORD(v35) = v11;
    v22 = BYTE1(v35);
LABEL_76:
    if ( v22 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
    if ( NtfsStatusDebugFlags && v11 && v11 - 298 > 1 && v11 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x12958Au);
    NtfsExtendedCompleteRequestInternal(a1, a2, v11, a2 != 0, (v11 & 0x80000000) == 0);
    return v11;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v14 = *(_QWORD *)(v8 + 248);
    v15 = *(_WORD *)(v14 + 6);
    if ( v15 > 0x40u || (v15 & 1) != 0 )
      v15 = 0;
    v34 = *(unsigned __int16 *)(v7 + 16) >> 1;
    McTemplateU0ppwwdpiwd_EtwWriteTransfer(
      v34,
      &fsctrl_c38031,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v15 >> 1,
      v14 + 32,
      v10,
      *(_QWORD *)(v6 + 184),
      *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
      v34,
      *(_QWORD *)(v7 + 24),
      *(unsigned __int16 *)(v7 + 104),
      v35);
  }
  v11 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12949Fu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1217696;
    goto LABEL_15;
  }
  return v11;
}
