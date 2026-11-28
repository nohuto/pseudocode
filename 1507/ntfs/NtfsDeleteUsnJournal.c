/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C012D3C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsClearCancelRoutine @ 0x1C0006BDC (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C0006DD0 (NtfsSetCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C012DAC8 (NtfsTelemetryUsnDelete.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01E130C (NtOfsCloseAttributeSafe.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  __int64 v4; // r13
  NTSTATUS v5; // esi
  __int64 v6; // rdi
  unsigned __int8 v7; // r15
  _DWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rdi
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // rcx
  struct _KEVENT *i; // rbx
  _LIST_ENTRY *v15; // rcx
  _LIST_ENTRY *Flink; // rax
  _QWORD *v17; // r8
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 **v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rdx
  unsigned __int32 v28; // ebx
  int v29; // eax
  __int64 v31; // rcx
  int v32; // r8d
  char v33; // [rsp+68h] [rbp-A8h]
  char v34; // [rsp+69h] [rbp-A7h]
  char v35; // [rsp+6Ah] [rbp-A6h]
  char v36; // [rsp+6Ch] [rbp-A4h]
  NTSTATUS v37; // [rsp+70h] [rbp-A0h]
  __int64 v38; // [rsp+78h] [rbp-98h]
  struct _KEVENT *v39; // [rsp+80h] [rbp-90h]
  __int64 v40; // [rsp+88h] [rbp-88h] BYREF
  __int128 v41; // [rsp+90h] [rbp-80h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-70h]
  __int128 v43; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v46; // [rsp+120h] [rbp+10h] BYREF
  _DWORD *v47; // [rsp+128h] [rbp+18h]
  __int64 v48; // [rsp+130h] [rbp+20h] BYREF

  v2 = (__int64)a2;
  v4 = 0LL;
  v5 = 0;
  v37 = 0;
  v46 = 0LL;
  v40 = 0LL;
  v48 = 0LL;
  v33 = 0;
  v38 = 0LL;
  v41 = 0uLL;
  v42 = 0uLL;
  v36 = 0;
  v35 = 0;
  v6 = a2[23];
  v7 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = (_DWORD *)a2[3];
  v47 = v8;
  if ( !v8 )
  {
    v31 = a2[1];
    if ( !v31 )
    {
      v28 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822930);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v28;
      v32 = 2822931;
      goto LABEL_123;
    }
    if ( (*(_BYTE *)(v31 + 10) & 5) != 0 )
      v8 = *(_DWORD **)(v31 + 24);
    else
      v8 = MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000010u);
    v47 = v8;
    if ( !v8 )
    {
      v28 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2822924);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741670, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v28;
      v32 = 2822925;
      goto LABEL_123;
    }
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v28 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822936);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v32 = 2822937;
    goto LABEL_123;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v46, &v44, (__int64)&v40, (__int64)&v48, 1);
  if ( !v48 || (*(_WORD *)(v48 + 104) & 0x200) == 0 )
  {
    v28 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2822955);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v32 = 2822956;
    goto LABEL_123;
  }
  v9 = v8[2];
  if ( v9 )
  {
    if ( (v9 & 0xFFFFFFFC) == 0 )
    {
      v10 = v46;
      if ( (*(_DWORD *)(v46 + 4) & 0x2000000) == 0 )
      {
        v43 = *(_OWORD *)v8;
        NtfsAcquireCheckpointSynchronization(a1, v46, 18);
        v34 = 1;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v41 = *(_OWORD *)(v10 + 1904);
        v42 = *(_OWORD *)(v10 + 1920);
        v11 = *(_DWORD *)(v10 + 4);
        if ( (v11 & 1) != 0 )
        {
          if ( (v8[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v11 & 0x100000) != 0 )
          {
            v5 = -1073741129;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_15;
            v12 = 2823055;
            goto LABEL_14;
          }
          if ( (v11 & 0x200000) == 0 && !*(_QWORD *)(v10 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 && (v8[2] & 2) != 0 )
            {
              if ( v33 == (_BYTE)v4 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 536));
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 259, 2823309);
              v5 = 259;
              v37 = 259;
              if ( NtfsSetCancelRoutine(v2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v25 = v2 + 168;
                v10 = v46;
                v26 = v46 + 1968;
                v27 = *(__int64 **)(v46 + 1976);
                *(_QWORD *)(v2 + 168) = v46 + 1968;
                *(_QWORD *)(v2 + 176) = v27;
                if ( *v27 != v26 )
                  __fastfail(3u);
                *v27 = v25;
                *(_QWORD *)(v26 + 8) = v25;
                v35 = 1;
              }
              else
              {
                v5 = -1073741536;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2823315);
                v37 = -1073741536;
                v10 = v46;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 536));
              v33 = v4;
            }
            goto LABEL_74;
          }
          v4 = *(_QWORD *)(v10 + 40);
          if ( !v4 || *(_QWORD *)v8 == *(_QWORD *)(v10 + 1920) )
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(v10 + 4) &= ~0x80000u;
            NtfsFlushVolume((_DWORD *)a1, v10, 32LL);
            v38 = v4;
            if ( v4 )
              NtfsAcquireExclusiveScbEx(a1, v4);
            *(_DWORD *)(v10 + 4) |= 0x100000u;
            *(_WORD *)(v10 + 2156) = 0;
            *(_DWORD *)(v10 + 2152) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 7992), 1u);
            *(_DWORD *)(v10 + 7968) &= ~1u;
            *(_QWORD *)(v10 + 7976) = 0LL;
            *(_QWORD *)(v10 + 7984) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v10 + 7992));
            *(_WORD *)(v10 + 2158) = 0;
            *(_DWORD *)(v10 + 2168) = 0;
            *(_QWORD *)(v10 + 2160) = *(_QWORD *)(v10 + 40);
            *(_QWORD *)(v10 + 40) = 0LL;
            if ( v4 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(v13, v4, 0LL, 0, 0);
              *(_DWORD *)(v4 + 496) &= ~1u;
              *(_QWORD *)(v4 + 448) = 0LL;
            }
            *(_QWORD *)(v10 + 1960) = 0LL;
            *(_QWORD *)(v10 + 1952) = 0LL;
            NtfsReleaseCheckpointSynchronization(a1, v10, 18);
            v34 = 0;
            if ( v4 )
            {
              FsRtlAcquireHeaderMutex(v4 + 104);
              _InterlockedAdd((volatile signed __int32 *)(v4 + 144), 1u);
              for ( i = *(struct _KEVENT **)(v4 + 552); i != (struct _KEVENT *)(v4 + 552); i = v39 )
              {
                v39 = *(struct _KEVENT **)&i->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&i[2].Header.Lock) )
                {
                  if ( (HIDWORD(i[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v4 + 196));
                    v15 = *(_LIST_ENTRY **)&i->Header.Lock;
                    Flink = i->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&i->Header.Lock + 8LL) != i
                      || (struct _KEVENT *)Flink->Flink != i )
                    {
                      __fastfail(3u);
                    }
                    Flink->Flink = v15;
                    v15->Blink = Flink;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2823205);
                    NtfsExtendedCompleteRequestInternal(
                      0LL,
                      *(_QWORD *)&i[2].Header.Lock,
                      -1073741129,
                      *(_QWORD *)&i[2].Header.Lock != 0LL,
                      0);
                    if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&i[2].Header.Lock )
                      *(_QWORD *)(a1 + 72) = 0LL;
                    *(_QWORD *)&i[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(i, 0);
                  }
                  else
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2823215);
                    LODWORD(i[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(i + 1, 0, 0);
                  }
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v4 + 144), 1u);
              FsRtlReleaseHeaderMutex(v4 + 104);
              v10 = v46;
              ExAcquireFastMutex((PFAST_MUTEX)(v46 + 2000));
              v17 = (_QWORD *)(v10 + 1984);
              v18 = *(_QWORD **)(v10 + 1984);
              v19 = v18;
              while ( v18 != v17 )
              {
                v20 = *v19;
                v21 = (_QWORD *)v19[1];
                if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
                  __fastfail(3u);
                *v21 = v20;
                *(_QWORD *)(v20 + 8) = v21;
                *v19 = 0LL;
                v22 = v19 - 2;
                v23 = *v22;
                if ( *v22 )
                {
                  v24 = (__int64 **)v22[1];
                  if ( *(__int64 **)(v23 + 8) != v22 || *v24 != v22 )
                    __fastfail(3u);
                  *v24 = (__int64 *)v23;
                  *(_QWORD *)(v23 + 8) = v24;
                }
                v18 = (_QWORD *)*v17;
                v19 = (_QWORD *)*v17;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v10 + 2000));
              NtOfsCloseAttributeSafe(a1, v4);
              v4 = 0LL;
              v38 = 0LL;
              v5 = 0;
            }
            v36 = 1;
            v8 = v47;
            if ( (v47[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 536));
              v33 = 1;
            }
            NtfsPostSpecial(a1, v10, NtfsDeleteUsnSpecial, (_QWORD *)(v10 + 2152), 13);
            goto LABEL_10;
          }
          v4 = 0LL;
          v5 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v12 = 2823075;
            goto LABEL_14;
          }
        }
        else
        {
          v5 = -1073741202;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v12 = 2823027;
LABEL_14:
            NtfsStatusTraceAndDebugInternal(0LL, v5, v12);
          }
        }
LABEL_15:
        v37 = v5;
        v10 = v46;
LABEL_74:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v10, (unsigned int)&v43, (unsigned int)&v41, v36, v35, v5);
        if ( v33 != (_BYTE)v4 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 536));
        if ( v38 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v38 + 168));
        ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
        if ( v34 != (_BYTE)v4 )
          NtfsReleaseCheckpointSynchronization(a1, v10, 18);
        v28 = v37;
        if ( (_BYTE)NtfsStatusDebugFlags && v37 )
          NtfsStatusTraceAndDebugInternal(a1, v37, 2823402);
        v29 = v4;
        if ( v37 == 259 || !v2 )
          v7 = v4;
        if ( v37 == 259 )
          v2 = v4;
        LOBYTE(v29) = v37 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, v37, v7, v29);
        return v28;
      }
      v28 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2822977);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v28;
      v32 = 2822978;
LABEL_123:
      NtfsStatusTraceAndDebugInternal(0LL, v28, v32);
      return v28;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2822971);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2822972);
    return 3221225485LL;
  }
  else
  {
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, 1u, 1);
    return 0LL;
  }
}
