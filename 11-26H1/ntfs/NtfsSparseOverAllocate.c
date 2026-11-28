/*
 * XREFs of NtfsSparseOverAllocate @ 0x140287CB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwiwd_EtwWriteTransfer @ 0x140049464 (McTemplateU0ppwwiwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r13
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // r15d
  unsigned int v14; // r12d
  int v16; // ebx
  unsigned __int16 *v17; // r9
  __int64 v18; // r11
  unsigned __int16 v19; // ax
  int v20; // ecx
  unsigned int v21; // r8d
  _DWORD *v22; // r8
  int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-78h]
  unsigned int v25; // [rsp+48h] [rbp-60h]
  __int64 v26; // [rsp+B8h] [rbp+10h]

  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v26 = *(_QWORD *)(v6 + 184);
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v7 )
    {
LABEL_10:
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A889u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1222794;
LABEL_26:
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
    v7 = 0LL;
    v26 = 0LL;
    v10 = 1;
  }
  if ( v10 != 2 )
    goto LABEL_10;
  v13 = *(_DWORD *)(v4 + 16);
  if ( !v13 || v13 >= 4 )
  {
    v14 = *(_DWORD *)(v4 + 8);
    if ( v14 && v14 < 4 )
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A8A3u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1222820;
        goto LABEL_26;
      }
      return v11;
    }
    if ( v13 )
    {
      if ( !v7 || (*(_BYTE *)(v7 + 104) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          if ( v7 )
            v16 = *(unsigned __int16 *)(v7 + 104);
          else
            v16 = 0;
          v17 = (unsigned __int16 *)(v7 + 16);
          if ( !v7 )
            v17 = 0LL;
          v18 = *(_QWORD *)(v8 + 248);
          v19 = *(_WORD *)(v18 + 6);
          if ( v19 > 0x40u || (v19 & 1) != 0 )
            v19 = 0;
          v25 = *v17 >> 1;
          v24 = v19 >> 1;
          McTemplateU0ppwwiwd_EtwWriteTransfer(
            v25,
            v24,
            KeGetCurrentThread(),
            v8,
            *(unsigned __int16 *)(v8 + 7872) >> 1,
            *(_QWORD *)(v8 + 7880),
            v24,
            v18 + 32,
            *(_QWORD *)(v26 + 8),
            v25,
            *((_QWORD *)v17 + 1),
            v16,
            0);
        }
        v11 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A8C6u);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1222855;
          goto LABEL_26;
        }
        return v11;
      }
    }
    else if ( !v14 )
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A8AEu);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1222831;
        goto LABEL_26;
      }
      return v11;
    }
    if ( v13 )
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 184), v6, 0);
    v20 = *(_DWORD *)(v6 + 512);
    if ( (v20 & 0x10000) != 0 )
      v11 = -1073741202;
    else
      v11 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( (v11 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v11, 0x12A8DFu);
      goto LABEL_80;
    }
    if ( (v20 & 0x4000000) != 0 )
    {
      v11 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v21 = 1222885;
      goto LABEL_65;
    }
    if ( (v20 & 0x40) != 0 )
    {
      v11 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1222891;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v21);
      }
    }
    else
    {
      if ( *(__int16 *)(v6 + 460) < 0 )
      {
        v22 = (_DWORD *)a2[3];
        if ( v13 )
        {
          v23 = 0x400000;
          if ( (-*(_DWORD *)(v6 + 452) & (unsigned int)(*(_DWORD *)(v6 + 452) + *v22 - 1)) < 0x400000 )
            v23 = -*(_DWORD *)(v6 + 452) & (*(_DWORD *)(v6 + 452) + *v22 - 1);
          *(_DWORD *)(v6 + 456) = v23;
        }
        if ( v14 )
        {
          *v22 = *(_DWORD *)(v6 + 456);
          a2[7] = 4LL;
        }
        else
        {
          a2[7] = 0LL;
        }
        goto LABEL_80;
      }
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1222901;
        goto LABEL_65;
      }
    }
LABEL_80:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
    if ( NtfsStatusDebugFlags && v11 && v11 != 294 && v11 - 298 > 1 && v11 + 2147483643 > 1 && v11 != 259 )
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x12A91Fu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
    return v11;
  }
  v11 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A896u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1222807;
    goto LABEL_26;
  }
  return v11;
}
