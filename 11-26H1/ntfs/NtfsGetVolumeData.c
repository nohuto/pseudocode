/*
 * XREFs of NtfsGetVolumeData @ 0x140224F28
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     LfsQueryLogFileInformation @ 0x140227EAC (LfsQueryLogFileInformation.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // r12d
  __int64 v12; // r15
  BOOLEAN v13; // bl
  char v14; // bl
  int v15; // eax
  signed int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ebx
  unsigned __int64 v20; // rcx
  int v21; // edx
  int v22; // eax
  unsigned int v23; // eax
  unsigned __int64 v24; // rcx
  int v25; // r8d
  unsigned __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // eax
  unsigned int v30; // ebx
  unsigned int v31; // r8d
  char v32; // [rsp+31h] [rbp-C7h]
  int v33; // [rsp+38h] [rbp-C0h] BYREF
  int v34; // [rsp+3Ch] [rbp-BCh]
  _QWORD *v35; // [rsp+40h] [rbp-B8h]
  __int64 v36; // [rsp+48h] [rbp-B0h]
  __int64 v37; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v38; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v39; // [rsp+60h] [rbp-98h]
  unsigned __int64 v40; // [rsp+68h] [rbp-90h]
  _WORD v41[40]; // [rsp+70h] [rbp-88h] BYREF

  v2 = a2;
  v35 = a2;
  v37 = a1;
  v32 = 0;
  memset(v41, 0, sizeof(v41));
  v4 = v2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v36 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v7 )
      goto LABEL_6;
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v8 = 0LL;
    v36 = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v30 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121ED1u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v31 = 1187538;
    goto LABEL_75;
  }
LABEL_6:
  v11 = *(_DWORD *)(v4 + 8);
  v12 = v2[3];
  if ( v11 < 0x60 )
  {
    v30 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121EE2u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v31 = 1187555;
LABEL_75:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
    return v30;
  }
  v13 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2160), v13) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
  v14 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
    v32 = 1;
    NtfsReleaseVcb(a1, v8);
    v14 = 0;
    v15 = *(_DWORD *)(v6 + 512);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v34 = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v16, 0x121F03u);
    }
    else
    {
      if ( (*(_BYTE *)(v8 + 4) & 0x81) == 0x81 )
        NtfsScanEntireBitmap(a1, v8, 10, 2);
      *(_QWORD *)v12 = *(_QWORD *)(v8 + 440);
      *(_QWORD *)(v12 + 8) = *(_QWORD *)(v8 + 424);
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(v8 + 296);
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(v8 + 304);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
      *(_QWORD *)(v12 + 32) = *(_QWORD *)(v8 + 328) + *(_QWORD *)(v8 + 6368) + (*(__int64 *)(v8 + 328) >> 8);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
      *(_DWORD *)(v12 + 44) = *(_DWORD *)(v8 + 356);
      *(_DWORD *)(v12 + 48) = *(_DWORD *)(v8 + 360);
      *(_DWORD *)(v12 + 52) = *(_DWORD *)(v8 + 392);
      *(_QWORD *)(v12 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
      *(_QWORD *)(v12 + 64) = *(_QWORD *)(v8 + 408);
      *(_QWORD *)(v12 + 72) = *(_QWORD *)(v8 + 416);
      *(_QWORD *)(v12 + 80) = *(_QWORD *)(v8 + 1488);
      v17 = *(_QWORD *)(v8 + 1496);
      *(_QWORD *)(v12 + 88) = v17;
      *(_DWORD *)(v12 + 40) = *(_DWORD *)(v8 + 364);
      v18 = *(_QWORD *)(v8 + 296);
      if ( v17 > v18 )
        *(_QWORD *)(v12 + 88) = v18;
      v19 = v11 - 96;
      v11 = 96;
      if ( v19 >= 0xE )
      {
        v33 = 80;
        LfsQueryLogFileInformation(*(_QWORD *)(v8 + 232), v41, &v33);
      }
      if ( v19 >= 0x20 )
      {
        *(_DWORD *)(v12 + 96) = 32;
        *(_WORD *)(v12 + 100) = *(unsigned __int8 *)(v8 + 778);
        *(_WORD *)(v12 + 102) = *(unsigned __int8 *)(v8 + 779);
        *(_DWORD *)(v12 + 104) = *(_DWORD *)(v8 + 376);
        *(_WORD *)(v12 + 108) = v41[36];
        *(_WORD *)(v12 + 110) = v41[37];
        *(_DWORD *)(v12 + 112) = *(_DWORD *)(v8 + 1520);
        v20 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
        v38 = v20;
        v21 = -1;
        v22 = -1;
        if ( v20 <= 0xFFFFFFFF )
          v22 = v20;
        *(_DWORD *)(v12 + 116) = v22;
        v23 = *(_DWORD *)(v8 + 1528);
        if ( v23 == -1 )
          *(_DWORD *)(v12 + 120) = -1;
        else
          *(_DWORD *)(v12 + 120) = v23 >> 4;
        v24 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
        v39 = v24;
        if ( v24 <= 0xFFFFFFFF )
          v21 = v24;
        *(_DWORD *)(v12 + 124) = v21;
        v11 = 128;
      }
      else if ( v19 >= 4 )
      {
        v25 = 0;
        if ( v19 >= 6 )
        {
          v25 = 6;
          *(_WORD *)(v12 + 100) = *(unsigned __int8 *)(v8 + 778);
        }
        if ( v19 >= 8 )
        {
          v25 = 8;
          *(_WORD *)(v12 + 102) = *(unsigned __int8 *)(v8 + 779);
        }
        if ( v19 >= 0xC )
        {
          v25 = 12;
          *(_DWORD *)(v12 + 104) = *(_DWORD *)(v8 + 376);
        }
        if ( v19 >= 0xE )
        {
          v25 = 14;
          *(_WORD *)(v12 + 108) = v41[36];
        }
        if ( v19 >= 0x10 )
        {
          v25 = 16;
          *(_WORD *)(v12 + 110) = v41[37];
        }
        if ( v19 >= 0x14 )
        {
          v25 = 20;
          *(_DWORD *)(v12 + 112) = *(_DWORD *)(v8 + 1520);
        }
        if ( v19 >= 0x18 )
        {
          v25 = 24;
          v26 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
          v40 = v26;
          v27 = -1;
          if ( v26 <= 0xFFFFFFFF )
            v27 = v26;
          *(_DWORD *)(v12 + 116) = v27;
        }
        if ( v19 >= 0x1C )
        {
          v25 = 28;
          v28 = *(_DWORD *)(v8 + 1528);
          if ( v28 == -1 )
            *(_DWORD *)(v12 + 120) = -1;
          else
            *(_DWORD *)(v12 + 120) = v28 >> 4;
        }
        *(_DWORD *)(v12 + 96) = v25;
        v11 = v25 + 96;
      }
      v2 = v35;
      v14 = 0;
    }
  }
  else
  {
    v16 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121EF1u);
    v34 = -1073741202;
  }
  if ( v32 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
  if ( v14 )
    NtfsReleaseVcb(a1, v8);
  v2[7] = v11;
  if ( NtfsStatusDebugFlags
    && v16
    && v16 != 294
    && (unsigned int)(v16 - 298) > 1
    && (unsigned int)(v16 + 2147483643) > 1
    && v16 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v16, 0x121FDFu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, v16, v2 != 0LL, v16 >= 0);
  return (unsigned int)v16;
}
