/*
 * XREFs of NtfsFsdClose @ 0x140166EA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsIoPerfCollectBasicData @ 0x140006580 (NtfsIoPerfCollectBasicData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     FsLibGetOriginatingProcessId @ 0x14001DA60 (FsLibGetOriginatingProcessId.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     TxfCheckForFloaterDelete @ 0x140166350 (TxfCheckForFloaterDelete.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1401912F0 (NtfsDeleteCcb.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  _IRP *v2; // r13
  int v3; // r14d
  int v4; // esi
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rdi
  __int64 QuadPart; // r15
  HANDLE OriginatingProcessId; // rax
  bool v23; // sf
  PIRP TopLevelIrp; // rax
  __int64 v26; // rcx
  char *v27; // rbx
  bool v28; // r13
  char v29; // r12
  __int64 v30; // rdi
  _OWORD *v31; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r9
  _QWORD *v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rax
  GUID *v42; // rbx
  char *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rax
  _QWORD *v46; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-138h]
  char v48; // [rsp+50h] [rbp-108h]
  int v49; // [rsp+54h] [rbp-104h]
  char v50; // [rsp+58h] [rbp-100h]
  __int64 v51; // [rsp+60h] [rbp-F8h] BYREF
  int v52; // [rsp+68h] [rbp-F0h]
  int v53; // [rsp+6Ch] [rbp-ECh]
  _BYTE *v54; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v55; // [rsp+78h] [rbp-E0h]
  __int64 v56; // [rsp+80h] [rbp-D8h]
  char *v57; // [rsp+88h] [rbp-D0h]
  __int64 v58; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+98h] [rbp-C0h]
  __int64 v60; // [rsp+A0h] [rbp-B8h]
  __int64 v61; // [rsp+A8h] [rbp-B0h]
  __int64 v62; // [rsp+B0h] [rbp-A8h]
  __int64 v63; // [rsp+B8h] [rbp-A0h]
  __int64 v64; // [rsp+C0h] [rbp-98h]
  ULONG_PTR v65; // [rsp+C8h] [rbp-90h]
  __int64 v66; // [rsp+D0h] [rbp-88h]
  _BYTE v67[32]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v68; // [rsp+100h] [rbp-58h]
  _BYTE v69[24]; // [rsp+108h] [rbp-50h] BYREF

  v2 = (_IRP *)a2;
  v58 = a2;
  memset(v67, 0, sizeof(v67));
  v68 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v54 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v6 = 0LL;
  v62 = 0LL;
  v57 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v66 = v7;
    v8 = *(_QWORD *)(v7 + 24);
    v60 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v7 + 32);
      v10 = *(_QWORD *)(v8 + 192);
      v56 = v10;
      v63 = v10;
      v51 = v9;
      v55 = *(_QWORD *)(v8 + 184);
      v64 = v55;
      if ( v9 )
        v11 = *(unsigned __int8 *)(v9 + 88);
      else
        v11 = 5;
    }
    else
    {
      v10 = 0LL;
      v56 = 0LL;
      v63 = 0LL;
      v51 = 0LL;
      v55 = 0LL;
      v64 = 0LL;
      v11 = 1;
    }
    v49 = v11;
    v53 = v11;
    if ( v11 != 1 )
    {
      v12 = *(_QWORD *)(v10 + 216);
      if ( v7 != v12 )
      {
        KeEnterCriticalRegion();
        if ( *(_BYTE *)(v56 + 10496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v13 = v55;
          v6 = *(_QWORD *)(v55 + 8);
        }
        else
        {
          v13 = v55;
        }
        v50 = *(_WORD *)(v7 + 75) == 0;
        if ( v51 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
          if ( (*(_DWORD *)(v51 + 4) & 0x80000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v51 + 4), 0x80000u);
          v14 = v55;
          v15 = v50;
          if ( (*(_DWORD *)(v55 + 4) & 0x40000000) != 0 )
            v15 = 0;
          v50 = v15;
          if ( (*(_DWORD *)(v51 + 4) & 0x10000000) != 0 )
          {
            if ( (*(_DWORD *)(v51 + 4) & 0x4000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v51 + 4), 0x4000u);
            *(_QWORD *)(v7 + 96) = 0LL;
            *(_DWORD *)(v7 + 88) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
        }
        v65 = NtfsInitializeTopLevelIrp((__int64)v67, 0, v56);
        v48 = (*(_DWORD *)(v55 + 4) & 4) != 0
           || v49 == 5
           || v51 && ((*(_DWORD *)(v51 + 8) & 4) != 0 || (*(_DWORD *)(v55 + 4) & 0x40000000) != 0);
        if ( *(_QWORD *)(v7 + 96) && !*(_WORD *)(v7 + 88) )
          *(_WORD *)(v7 + 88) = 1;
        if ( (*(_DWORD *)(v7 + 80) & 0x4000) == 0 )
        {
          if ( (v40 = *(_DWORD *)(v8 + 256), v40 == 128) && *(_WORD *)v8 == 1797
            || v40 == 160
            && *(_WORD *)(v8 + 264) == 8
            && **(_QWORD **)(v8 + 272) == 0x30003300490024LL
            && (*(_WORD *)v8 == 1796 || *(_WORD *)v8 == 1795) )
          {
            FsRtlCheckOplockEx((POPLOCK)(v8 + 88), v2, 0, 0LL, 0LL, 0LL);
          }
        }
        v62 = v6;
        while ( 1 )
        {
          if ( v5 )
          {
            if ( v4 == -1073741432 )
              NtfsCheckpointForLogFileFull(v5);
            goto LABEL_33;
          }
          v4 = NtfsInitializeIrpContextInternal(v2, 0, 0, (__int64 *)&v54);
          v52 = v4;
          if ( v4 >= 0 )
            break;
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          TxfCheckForFloaterDelete(*(_QWORD *)(v7 + 40), (_QWORD *)v8, v51);
          if ( v51 )
          {
            v61 = *(_QWORD *)(v51 + 72);
            v16 = v55;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v55 + 104) + 8LL));
            if ( *(_QWORD *)(v51 + 72) )
            {
              v17 = v51 + 56;
              v18 = *(_QWORD *)(v51 + 56);
              v19 = *(_QWORD **)(v51 + 64);
              if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
                __fastfail(3u);
              *v19 = v18;
              *(_QWORD *)(v18 + 8) = v19;
              *(_QWORD *)(v51 + 72) = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
            NtfsDeleteCcb(v16, &v51);
          }
          else
          {
            v61 = 0LL;
          }
          NtfsDecrementCloseCounts(0, v8, v61, v48, v50, 1, 0LL);
          if ( NtfsStatusDebugFlags
            && (unsigned int)v4 < 0xFFFFFFED
            && v4 != -1073741802
            && v4 != -1073741807
            && (unsigned int)(v4 + 2147483643) > 1
            && v4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v4, 0x80188u);
          }
          NtfsExtendedCompleteRequestInternal(0LL, (__int64)v2, v4, v2 != 0LL, v4 >= 0);
          v2 = 0LL;
          v58 = 0LL;
          v5 = (__int64)v54;
          if ( v4 != -1073741608 && v4 != -1073741432 )
            goto LABEL_61;
        }
        v5 = (__int64)v54;
        NtfsUpdateIrpContextWithTopLevel((__int64)v54, v65);
        if ( v5 == *(_QWORD *)(v5 + 144) && *(_BYTE *)IoGetTopLevelIrp() )
        {
          if ( IoGetCurrentProcess() == (PEPROCESS)qword_140099730 )
          {
            if ( KeQueryPriorityThread(KeGetCurrentThread()) >= 16 )
            {
              v4 = 259;
              v52 = 259;
              goto LABEL_61;
            }
          }
          else
          {
            *(_DWORD *)(v5 + 12) |= 1u;
          }
        }
        else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 64LL))
               || *(_DWORD *)(*(_QWORD *)(v5 + 144) + 24LL) )
        {
          v4 = 259;
          v52 = 259;
          goto LABEL_61;
        }
LABEL_33:
        NtfsPreRequestProcessingExtend(v5, v4);
        if ( (*(_DWORD *)(v8 + 200) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v8 + 184) + 268LL) )
        {
          v4 = NtfsCommonClose(v5, v8, v55, v56, (__int64)&v51, *(_QWORD *)(v7 + 40), v49, v50, 0);
          v52 = v4;
        }
        else
        {
          v4 = 259;
          v52 = 259;
        }
LABEL_61:
        if ( v4 == 259 )
        {
          v57 = (char *)ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList);
          if ( !v57 )
          {
            _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
            v4 = -1073741670;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x8020Du);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x8020Eu);
            NtfsExtendedCompleteRequestInternal(v5, 0LL, -1073741670, 1u, 1);
          }
          if ( v4 == 259 )
          {
            LOBYTE(v53) = 0;
            v60 = *(_QWORD *)(v7 + 40);
            if ( (*(_DWORD *)(v5 + 12) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 2) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              *(_DWORD *)(v5 + 12) &= ~0x100000u;
            }
            *(_QWORD *)(v7 + 24) = 0LL;
            *(_QWORD *)(v7 + 32) = 0LL;
            *(_QWORD *)(v7 + 40) = 0LL;
            *(_DWORD *)(v5 + 4) |= 0x400u;
            if ( *(_BYTE *)(*(_QWORD *)(v5 + 104) + 10496LL) )
            {
              *(LARGE_INTEGER *)(v5 + 496) = PerformanceCounter;
              *(_DWORD *)(v5 + 504) = 24;
              *(_QWORD *)(*((_QWORD *)v2 + 23) - 48LL) = v6;
            }
            NtfsExtendedCompleteRequestInternal(v5, (__int64)v2, 0, v2 != 0LL, 1);
            v4 = 0;
            v27 = v57;
            *(_OWORD *)(v57 + 40) = 0LL;
            *(_OWORD *)(v27 + 56) = 0LL;
            *(_OWORD *)(v27 + 72) = 0LL;
            *((_QWORD *)v27 + 1) = v27;
            *(_QWORD *)v27 = v27;
            *((_QWORD *)v27 + 3) = v27 + 16;
            *((_QWORD *)v27 + 2) = v27 + 16;
            *((_QWORD *)v27 + 4) = v8;
            *((_QWORD *)v27 + 5) = v51;
            *((_QWORD *)v27 + 6) = v60;
            v27[56] = v49;
            if ( v51 )
            {
              if ( !v50 )
              {
                *(_WORD *)(v7 + 75) = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v56 + 264));
              }
              v27[57] = 1;
            }
            if ( (*(_DWORD *)(v8 + 200) & 0x200000) == 0
              || (_InterlockedAnd((volatile signed __int32 *)(v8 + 200), 0xFFDFFFFF),
                  *(_DWORD *)(*(_QWORD *)(v8 + 184) + 268LL)) )
            {
              v28 = v53;
            }
            else
            {
              v28 = 1;
              v26 = 33023LL;
              if ( (*(_WORD *)(v8 + 460) & 0x80FF) != 0 )
                v28 = (*(_BYTE *)(v8 + 4) & 0x20) == 0;
            }
            v29 = 0;
            memset(v69, 0, sizeof(v69));
            v30 = *(_QWORD *)(*((_QWORD *)v27 + 4) + 192LL);
            v31 = *(_OWORD **)(v5 + 120);
            if ( v31 )
            {
              *(_OWORD *)&v69[8] = *v31;
              *(_QWORD *)v69 = &v69[8];
              v33 = &v69[8];
            }
            else
            {
              ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v26);
              if ( ActivityIdThread )
              {
                *(_OWORD *)&v69[8] = *ActivityIdThread;
                v33 = &v69[8];
              }
              else
              {
                v33 = 0LL;
              }
              *(_QWORD *)v69 = v33;
            }
            v54 = v33;
            if ( v33 )
            {
              v42 = (GUID *)(v27 + 72);
              EtwActivityIdControl(3u, v42);
              v43 = v57;
              *((_QWORD *)v57 + 8) = v42;
              v27 = v43;
              IoTransferActivityId(v54, *((_QWORD *)v43 + 8));
            }
            else
            {
              *((_QWORD *)v27 + 8) = 0LL;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 4904));
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v30 + 8456));
            if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
            {
              LODWORD(CompletionRoutine) = 2;
              McTemplateK0pq_EtwWriteTransfer(
                v34,
                (__int64)&WORKITEM_QUEUE,
                *(_QWORD *)(v5 + 120),
                v35,
                (__int64)CompletionRoutine);
            }
            if ( !v28 )
            {
              v36 = *(_QWORD **)(v30 + 8408);
              if ( *v36 != v30 + 8400 )
                goto LABEL_105;
              *(_QWORD *)v27 = v30 + 8400;
              *((_QWORD *)v27 + 1) = v36;
              *v36 = v27;
              *(_QWORD *)(v30 + 8408) = v27;
              if ( ++*(_DWORD *)(v30 + 8420) > *(_DWORD *)(v30 + 8424) )
                *(_DWORD *)(v30 + 8424) = *(_DWORD *)(v30 + 8420);
              goto LABEL_140;
            }
            v37 = *(_QWORD **)(v30 + 8448);
            if ( *v37 == v30 + 8440 )
            {
              *(_QWORD *)v27 = v30 + 8440;
              *((_QWORD *)v27 + 1) = v37;
              *v37 = v27;
              *(_QWORD *)(v30 + 8448) = v27;
              v38 = *(_QWORD *)(*((_QWORD *)v27 + 4) + 184LL);
              v39 = *(_QWORD *)(v38 + 272);
              if ( !v39 )
              {
                *(_QWORD *)(v38 + 272) = v27;
LABEL_112:
                if ( ++*(_DWORD *)(v30 + 8428) > *(_DWORD *)(v30 + 8432) )
                  *(_DWORD *)(v30 + 8432) = *(_DWORD *)(v30 + 8428);
                ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v27 + 4) + 184LL) + 268LL);
                if ( *(_DWORD *)(v30 + 8428) <= (unsigned int)NtfsMaxDelayCloseCount )
                  goto LABEL_142;
                *(_BYTE *)(v30 + 8418) = 1;
LABEL_140:
                if ( !*(_BYTE *)(v30 + 8416) )
                {
                  v29 = 1;
                  *(_BYTE *)(v30 + 8416) = 1;
                }
LABEL_142:
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v30 + 8456));
                if ( v29 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v30 + 284));
                  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v30 + 8368), CriticalWorkQueue);
                }
                NtfsExtendedCompleteRequestInternal(v5, 0LL, 0, 1u, 1);
                goto LABEL_70;
              }
              v44 = v27 + 16;
              v45 = v39 + 16;
              v46 = *(_QWORD **)(v45 + 8);
              if ( *v46 == v45 )
              {
                *v44 = v45;
                *((_QWORD *)v27 + 3) = v46;
                *v46 = v44;
                *(_QWORD *)(v45 + 8) = v44;
                goto LABEL_112;
              }
            }
LABEL_105:
            __fastfail(3u);
          }
        }
        if ( !v4 )
        {
          *(_QWORD *)(v7 + 24) = 0LL;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_QWORD *)(v7 + 40) = 0LL;
          if ( v2 )
          {
            v20 = v56;
            if ( *(_BYTE *)(v56 + 10496) )
            {
              QuadPart = PerformanceCounter.QuadPart;
              if ( PerformanceCounter.QuadPart > 23 )
              {
                *(_QWORD *)(*((_QWORD *)v2 + 23) - 48LL) = v6;
                OriginatingProcessId = FsLibGetOriginatingProcessId((__int64)v2);
                NtfsIoPerfCollectBasicData(v20, (__int64)v2, (__int64)OriginatingProcessId, 24, QuadPart);
              }
            }
          }
        }
        if ( NtfsStatusDebugFlags )
        {
          v23 = v4 < 0;
          if ( !v4 )
            goto LABEL_69;
          if ( v4 != 294
            && (unsigned int)(v4 - 298) > 1
            && (unsigned int)v4 < 0xFFFFFFED
            && v4 != -1073741802
            && v4 != -1073741807
            && (unsigned int)(v4 + 2147483643) > 1
            && v4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v4, 0x802E4u);
          }
        }
        v23 = v4 < 0;
LABEL_69:
        LOBYTE(v3) = !v23;
        NtfsExtendedCompleteRequestInternal(0LL, (__int64)v2, v4, v2 != 0LL, v3);
LABEL_70:
        KeLeaveCriticalRegion();
        return (unsigned int)v4;
      }
      v41 = *(_QWORD *)(v12 + 24);
      if ( v41 && (*(_DWORD *)(v41 + 200) & 0x4000) == 0 )
      {
        *(_WORD *)(v12 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v10 + 216) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v10 + 216) + 96LL) = 0LL;
      }
      *(_QWORD *)(v10 + 216) = 0LL;
    }
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
}
