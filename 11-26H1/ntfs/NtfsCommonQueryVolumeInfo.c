/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x140122420
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1400B9F28 (NtfsQueryFsFullSizeInfoEx.c)
 *     NtfsQueryFsControlInfo @ 0x140121834 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x140121B30 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsGatherAllocationInformation @ 0x140121DAC (NtfsGatherAllocationInformation.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _QWORD *a2)
{
  char v4; // r15
  unsigned int v5; // r12d
  int v6; // ecx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // ecx
  int v13; // esi
  int v14; // eax
  BOOLEAN v15; // r15
  int i; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // r12d
  unsigned int v21; // eax
  unsigned int v22; // edi
  signed int v23; // r14d
  size_t v24; // r8
  const WCHAR *v25; // rdx
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r12
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // edx
  int *v33; // r9
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  bool v37; // sf
  __int64 v39; // rdx
  int v40; // [rsp+34h] [rbp-64h]
  int *v41; // [rsp+38h] [rbp-60h] BYREF
  __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h]
  __int64 v44; // [rsp+50h] [rbp-48h]
  __int64 v45; // [rsp+58h] [rbp-40h]
  unsigned int v47; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v44 = a2[23];
  v5 = *(_DWORD *)(v44 + 8);
  v47 = v5;
  v6 = *(_DWORD *)(v44 + 16);
  v40 = v6;
  v7 = a2[3];
  v41 = (int *)v7;
  v8 = *(_QWORD *)(v44 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v42 = v9;
  v45 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    v11 = *(_QWORD *)(v9 + 192);
    v43 = v11;
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    v13 = 0;
    v6 = v40;
    if ( v10 )
      v14 = *(unsigned __int8 *)(v10 + 88);
    else
      v14 = 5;
  }
  else
  {
    v13 = 0;
    v11 = 0LL;
    v43 = 0LL;
    v14 = 1;
  }
  if ( v14 != 1 )
  {
    if ( ((v6 - 3) & 0xFFFFFFFB) != 0 || (v39 = *(_QWORD *)(v9 + 184), (*(_DWORD *)(v39 + 4) & 0x100) != 0) )
    {
      v15 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
      {
        v17 = i - 1;
        *(_DWORD *)(a1 + 296) = v17;
        v18 = *(void **)(a1 + 16LL * v17 + 312);
        if ( v18 )
        {
          CcUnpinData(v18);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2160), v15) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
      v4 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v39, v9, 0);
    }
    if ( v4 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
LABEL_17:
        if ( v40 == 1 )
        {
          *(_QWORD *)v7 = *(_QWORD *)(v11 + 448);
          *(_DWORD *)(v7 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 248) + 24LL);
          *(_BYTE *)(v7 + 16) = 1;
          v19 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 248) + 6LL);
          if ( v19 > 0x40 || (v19 & 1) != 0 )
            v19 = 0;
          *(_DWORD *)(v7 + 12) = v19;
          v20 = v5 - 18;
          v47 = v20;
          v21 = v19;
          if ( v20 < v19 )
            v21 = v20;
          v22 = v21;
          v23 = v20 < v19 ? 0x80000005 : 0;
          v24 = v21;
          v25 = (const WCHAR *)(*(_QWORD *)(v11 + 248) + 32LL);
          v26 = (char *)v41 + 18;
LABEL_23:
          memmove(v26, v25, v24);
          v5 = v20 - v22;
          v47 = v5;
        }
        else
        {
          switch ( v40 )
          {
            case 3:
              v41 = 0LL;
              *(_OWORD *)v7 = 0LL;
              *(_QWORD *)(v7 + 16) = 0LL;
              NtfsGatherAllocationInformation(a1, v11, (unsigned __int64 *)v7, (__int64 *)(v7 + 8), (__int64 *)&v41);
              *(_DWORD *)(v7 + 16) = *(_DWORD *)(v11 + 356) / *(_DWORD *)(v11 + 364);
              *(_DWORD *)(v7 + 20) = *(_DWORD *)(v11 + 364);
              v5 -= 24;
              v47 = v5;
              v23 = 0;
              break;
            case 4:
              *(_QWORD *)v7 = 0LL;
              *(_DWORD *)v7 = 7;
              *(_DWORD *)(v7 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 224) + 52LL);
              v5 -= 8;
              v47 = v5;
              v23 = 0;
              break;
            case 5:
              v20 = v5 - 12;
              v47 = v20;
              if ( v20 < 8 )
                v22 = v20;
              else
                v22 = 8;
              v23 = v20 < 8 ? 0x80000005 : 0;
              v32 = 29633039;
              v33 = v41;
              *v41 = 29633039;
              if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0
                || (v32 = 29633055, *v33 = 29633055, (*(_DWORD *)(v11 + 24) & 0x40000) != 0) )
              {
                v32 |= 0x20000000u;
                *v33 = v32;
              }
              v34 = v32;
              if ( *(_BYTE *)(v11 + 778) >= 3u
                && (dword_1400998B8 & 0x1000000) == 0
                && (*(_DWORD *)(v11 + 24) & 0x100000) == 0 )
              {
                v34 = v32 | 0x200000;
                *v33 = v32 | 0x200000;
              }
              if ( *(_QWORD *)(v11 + 136) )
              {
                v34 |= 0x20u;
                *v33 = v34;
              }
              if ( *(_QWORD *)(v11 + 160) )
              {
                v34 |= 0x10000u;
                *v33 = v34;
              }
              v35 = v34;
              if ( *(_BYTE *)(v11 + 778) >= 2u
                && (dword_1400998B8 & 0x80u) != 0
                && (*(_DWORD *)(v11 + 24) & 0x40000) == 0 )
              {
                v35 = v34 | 0x20000;
                *v33 = v34 | 0x20000;
              }
              if ( *(_QWORD *)(v11 + 152) )
              {
                v35 |= 0x80u;
                *v33 = v35;
              }
              v36 = v35;
              if ( *(_BYTE *)(v11 + 778) >= 2u )
              {
                if ( (*(_DWORD *)(v11 + 24) & 0x40000) == 0 )
                {
                  v36 = v35 | 0x40;
                  *v33 = v35 | 0x40;
                }
                if ( *(_BYTE *)(v11 + 778) >= 2u )
                {
                  v36 |= 0x2000000u;
                  *v33 = v36;
                }
              }
              if ( !*(_BYTE *)(v11 + 776) )
              {
                v36 &= ~0x10u;
                *v33 = v36;
              }
              if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
              {
                v36 |= 0x80000u;
                *v33 = v36;
              }
              if ( *(_QWORD *)(v11 + 200) )
                *v33 = v36 | 0x400;
              v33[1] = 255;
              v33[2] = v22;
              v24 = v22;
              v26 = v33 + 3;
              v25 = L"NTFS";
              goto LABEL_23;
            case 6:
              v23 = NtfsQueryFsControlInfo(a1, v11, v7, &v47);
              v5 = v47;
              break;
            case 7:
              *(_OWORD *)v7 = 0LL;
              *(_OWORD *)(v7 + 16) = 0LL;
              NtfsGatherAllocationInformation(
                a1,
                v11,
                (unsigned __int64 *)v7,
                (__int64 *)(v7 + 8),
                (__int64 *)(v7 + 16));
              *(_DWORD *)(v7 + 24) = *(_DWORD *)(v11 + 356) / *(_DWORD *)(v11 + 364);
              *(_DWORD *)(v7 + 28) = *(_DWORD *)(v11 + 364);
              v5 -= 32;
              v47 = v5;
              v23 = 0;
              break;
            case 8:
              v23 = NtfsQueryFsVolumeObjectIdInfo(a1, v11, (_OWORD *)v7, &v47);
              v5 = v47;
              break;
            case 11:
              *(_OWORD *)v7 = *(_OWORD *)(v11 + 364);
              *(_QWORD *)(v7 + 16) = *(_QWORD *)(v11 + 380);
              *(_DWORD *)(v7 + 24) = *(_DWORD *)(v11 + 388);
              if ( byte_140099E56 )
                *(_DWORD *)(v7 + 4) = *(_DWORD *)(v7 + 12);
              v5 -= 28;
              v47 = v5;
              v23 = 0;
              break;
            case 12:
              *(_DWORD *)v7 = *(_DWORD *)(v11 + 6796);
              v5 -= 4;
              v47 = v5;
              v23 = 0;
              break;
            case 14:
              v23 = NtfsQueryFsFullSizeInfoEx(a1, v11, (_DWORD *)v7, &v47);
              v5 = v47;
              break;
            default:
              v23 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x24015Cu);
              break;
          }
        }
        v27 = *(_DWORD *)(v44 + 8) - v5;
        v28 = (__int64)a2;
        a2[7] = v27;
        v29 = *(_QWORD *)(a1 + 144);
        if ( a1 != v29 && *(_BYTE *)(a1 + 32) == 3 )
          v29 = a1;
        v30 = *(unsigned int *)(v29 + 24);
        if ( (int)v30 < 0 )
          NtfsRaiseStatusInternal(a1, v30, 0LL, 0LL, 0LL);
        if ( v23 < 0 && *(_DWORD *)(v29 + 28) )
          NtfsRaiseStatusInternal(a1, (unsigned int)v23, 0LL, 0LL, 0LL);
        if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v31 = *(unsigned int *)(v29 + 24);
          if ( (int)v31 < 0 )
            NtfsRaiseStatusInternal(a1, v31, 0LL, 0LL, 0LL);
        }
        goto LABEL_87;
      }
    }
    else if ( (*(_DWORD *)(v42 + 512) & 0x10000) == 0 )
    {
      goto LABEL_17;
    }
    a2[7] = 0LL;
    v23 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24011Bu);
    v28 = (__int64)a2;
LABEL_87:
    if ( v4 )
      NtfsReleaseVcb(a1, v11);
    else
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v42 + 184), 0);
    if ( NtfsStatusDebugFlags )
    {
      v37 = v23 < 0;
      if ( !v23 )
        goto LABEL_91;
      if ( v23 != 294
        && (unsigned int)(v23 - 298) > 1
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x24017Cu);
      }
    }
    v37 = v23 < 0;
LABEL_91:
    LOBYTE(v13) = !v37;
    NtfsExtendedCompleteRequestInternal(a1, v28, v23, v28 != 0, v13);
    return (unsigned int)v23;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x2400F9u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2400FAu);
  return 3221225488LL;
}
