/*
 * XREFs of NtfsGetMftRecord @ 0x1401C5FA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _QWORD *a2)
{
  int v4; // r15d
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r13
  int v10; // edx
  unsigned int *v11; // rdx
  unsigned int v12; // eax
  unsigned int *v13; // r14
  unsigned int v14; // edi
  __int64 v15; // rsi
  int i; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  int v19; // r9d
  unsigned int v20; // r12d
  bool v21; // cf
  unsigned int v22; // r14d
  unsigned int v23; // edi
  PVOID v24; // rdx
  int v25; // edi
  LARGE_INTEGER v26; // rdx
  __int64 v27; // r14
  ULONG v28; // esi
  __int64 v29; // r8
  LARGE_INTEGER v30; // rdx
  __int64 v31; // rsi
  _QWORD *v32; // rsi
  _QWORD *v33; // rsi
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v36; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Src; // [rsp+58h] [rbp-C0h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-B8h]
  unsigned int v39; // [rsp+64h] [rbp-B4h]
  unsigned int v40; // [rsp+68h] [rbp-B0h]
  int v41; // [rsp+6Ch] [rbp-ACh]
  size_t Size; // [rsp+70h] [rbp-A8h]
  __int64 v43; // [rsp+78h] [rbp-A0h]
  int v44; // [rsp+80h] [rbp-98h]
  int v45; // [rsp+84h] [rbp-94h]
  int v46; // [rsp+88h] [rbp-90h]
  unsigned int v47; // [rsp+8Ch] [rbp-8Ch]
  PVOID Buffer; // [rsp+90h] [rbp-88h] BYREF
  _QWORD *v49; // [rsp+98h] [rbp-80h]
  unsigned int *v50; // [rsp+A0h] [rbp-78h]
  unsigned int *v51; // [rsp+A8h] [rbp-70h]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-58h] BYREF
  LARGE_INTEGER v54; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD *v55; // [rsp+D0h] [rbp-48h]
  LARGE_INTEGER v56; // [rsp+D8h] [rbp-40h]
  int v58; // [rsp+130h] [rbp+18h]
  unsigned int v59; // [rsp+138h] [rbp+20h]

  v55 = a2;
  v4 = 0;
  Src = 0LL;
  v36 = 0LL;
  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  Buffer = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x12249Fu);
  v5 = a2[23];
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( !v7 )
    goto LABEL_57;
  v8 = *(_QWORD *)(v6 + 32);
  v43 = *(_QWORD *)(v7 + 192);
  v9 = v43;
  v10 = *(_DWORD *)(v43 + 4);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
  if ( v8 && _bittest16((const signed __int16 *)(v8 + 104), 9u) )
  {
    v11 = (unsigned int *)a2[3];
    v49 = v11;
    v50 = v11;
    v12 = *(_DWORD *)(v5 + 8);
    v13 = v11;
    v51 = v11;
    if ( *(_DWORD *)(v5 + 16) < 8u || v12 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1224C1u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1224C2u);
      return 3221225507LL;
    }
    else
    {
      v14 = v12 - 12;
      v47 = v12 - 12;
      v15 = *v11;
      *(_DWORD *)(a1 + 12) |= 1u;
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
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2160), 1u) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1224E0u);
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 1189088LL);
      }
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), *(_QWORD *)(v9 + 48), 0);
      if ( v15 >= *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL) / (__int64)*(unsigned int *)(v9 + 360) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1224EEu);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 1189102LL);
      }
      v13[2] = *(_DWORD *)(v9 + 360);
      v20 = *(_DWORD *)(v9 + 360);
      v40 = v20;
      v21 = v14 < v20;
      v22 = v20;
      if ( v14 < v20 )
        v22 = v14;
      LODWORD(Size) = v22;
      v38 = v22;
      v23 = v14 < v20 ? 0x80000005 : 0;
      v59 = v21 ? 0x80000005 : 0;
      v39 = v59;
      if ( (_DWORD)v15 )
      {
        v24 = Bcb;
        while ( (_DWORD)v15 )
        {
          v25 = v15 & 0x7FFF;
          v41 = v25;
          v58 = v15 - v25;
          v46 = v15 - v25;
          v26.QuadPart = ((unsigned int)v15 >> 3) & 0x1FFFF000;
          v56 = v26;
          v27 = *(_QWORD *)(v9 + 208);
          v28 = *(_DWORD *)(v27 + 40) - v26.LowPart;
          if ( v28 > 0x1000 )
            v28 = 4096;
          FileOffset = v26;
          if ( v26.QuadPart + v28 > *(_QWORD *)(v27 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              328988,
              v19,
              (_DWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
              *(_QWORD *)(v27 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(v27 + 184) + 8LL),
              *(_QWORD *)(v27 + 184),
              328988LL);
          }
          if ( !CcMapData(*(PFILE_OBJECT *)(v27 + 280), &FileOffset, v28, 1u, &Bcb, &Buffer) )
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
          RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, 8 * v28);
          while ( v25 >= 0 )
          {
            if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v25) )
            {
              v45 = 0;
              v29 = *(unsigned int *)(v9 + 360);
              v30.QuadPart = (__int64)(v25 + v58) << *(_DWORD *)(v9 + 492);
              v54 = v30;
              v31 = *(_QWORD *)(v9 + 48);
              if ( v30.QuadPart < 0 || v30.QuadPart + v29 > *(_QWORD *)(v31 + 24) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  328988,
                  v19,
                  (_DWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
                  *(_QWORD *)(v31 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
                NtfsRaiseStatusInternal(
                  a1,
                  3221225730LL,
                  (__int64 *)(*(_QWORD *)(v31 + 184) + 8LL),
                  *(_QWORD *)(v31 + 184),
                  328988LL);
              }
              if ( !CcMapData(*(PFILE_OBJECT *)(v31 + 280), &v54, v29, 1u, &v36, &Src) )
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
              v22 = Size;
              v32 = v49;
              memmove(v51 + 3, Src, (unsigned int)Size);
              *v32 = v25 + v58;
              v24 = Bcb;
              goto LABEL_37;
            }
            v41 = --v25;
          }
          v24 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v24 = 0LL;
            Bcb = 0LL;
          }
          LODWORD(v15) = v58 - 1;
          v22 = Size;
        }
LABEL_37:
        v23 = v59;
      }
      else
      {
        v44 = 0;
        NtfsMapStream(a1, *(_QWORD *)(v9 + 48), 0LL, *(unsigned int *)(v9 + 360), &v36, &Src);
        v33 = v49;
        memmove(v51 + 3, Src, v22);
        *v33 = 0LL;
        v24 = Bcb;
      }
      a2[7] = v22 + 12;
      if ( v24 )
      {
        CcUnpinData(v24);
        Bcb = 0LL;
      }
      if ( v36 )
      {
        CcUnpinData(v36);
        v36 = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
      NtfsReleaseVcb(a1, v9);
      LOBYTE(v4) = v47 >= v20;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v23, v55 != 0LL, v4);
      return v23;
    }
  }
  else
  {
LABEL_57:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1224ACu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1224ADu);
    return 3221225506LL;
  }
}
