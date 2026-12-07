/*
 * XREFs of NtfsFsdClose
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FsLibGetOriginatingProcessId
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonClose
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteCcb
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectBasicData
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfCheckForFloaterDelete
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r13
  int v3; // r14d
  int v4; // esi
  LPCGUID v5; // r15
  LARGE_INTEGER v6; // rbx
  PFILE_OBJECT FileObject; // rdi
  __int64 FsContext; // r12
  __int16 *FsContext2; // rax
  __int64 v10; // rcx
  int v11; // eax
  _FILE_OBJECT *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // r15
  __int16 *v17; // rcx
  __int64 v18; // rdx
  __int16 **v19; // rax
  __int64 v20; // rdi
  __int64 QuadPart; // r15
  HANDLE OriginatingProcessId; // rax
  bool v23; // sf
  PIRP TopLevelIrp; // rax
  LPCGUID *v26; // rbx
  bool v27; // r13
  char v28; // r12
  __int64 v29; // rdi
  _OWORD *v30; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r9
  LPCGUID **v35; // rcx
  LPCGUID **v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  _DWORD *v40; // rax
  GUID *v41; // rbx
  LPCGUID *v42; // rax
  _QWORD *v43; // rcx
  __int64 v44; // rax
  GUID *v45; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-138h]
  char v47; // [rsp+50h] [rbp-108h]
  int v48; // [rsp+54h] [rbp-104h]
  char v49; // [rsp+58h] [rbp-100h]
  __int16 *v50; // [rsp+60h] [rbp-F8h] BYREF
  int v51; // [rsp+68h] [rbp-F0h]
  int v52; // [rsp+6Ch] [rbp-ECh]
  LPCGUID ActivityId; // [rsp+70h] [rbp-E8h] BYREF
  LARGE_INTEGER *v54; // [rsp+78h] [rbp-E0h]
  __int64 v55; // [rsp+80h] [rbp-D8h]
  char *v56; // [rsp+88h] [rbp-D0h]
  _IRP *v57; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+98h] [rbp-C0h]
  __int64 SectionObjectPointer; // [rsp+A0h] [rbp-B8h]
  __int64 v60; // [rsp+A8h] [rbp-B0h]
  LARGE_INTEGER v61; // [rsp+B0h] [rbp-A8h]
  __int64 v62; // [rsp+B8h] [rbp-A0h]
  __int64 v63; // [rsp+C0h] [rbp-98h]
  ULONG_PTR v64; // [rsp+C8h] [rbp-90h]
  PFILE_OBJECT v65; // [rsp+D0h] [rbp-88h]
  _BYTE v66[32]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v67; // [rsp+100h] [rbp-58h]
  _BYTE v68[24]; // [rsp+108h] [rbp-50h] BYREF

  v2 = a2;
  v57 = a2;
  memset(v66, 0, sizeof(v66));
  v67 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  ActivityId = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v6.QuadPart = 0LL;
  v61.QuadPart = 0LL;
  v56 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  else
  {
    FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
    v65 = FileObject;
    FsContext = (__int64)FileObject->FsContext;
    SectionObjectPointer = FsContext;
    if ( FsContext )
    {
      FsContext2 = (__int16 *)FileObject->FsContext2;
      v10 = *(_QWORD *)(FsContext + 192);
      v55 = v10;
      v62 = v10;
      v50 = FsContext2;
      v54 = *(LARGE_INTEGER **)(FsContext + 184);
      v63 = (__int64)v54;
      if ( FsContext2 )
      {
        v11 = *((unsigned __int8 *)FsContext2 + 88);
      }
      else
      {
        v11 = 5;
      }
    }
    else
    {
      v10 = 0LL;
      v55 = 0LL;
      v62 = 0LL;
      v50 = 0LL;
      v54 = 0LL;
      v63 = 0LL;
      v11 = 1;
    }
    v48 = v11;
    v52 = v11;
    if ( v11 != 1 )
    {
      v12 = *(_FILE_OBJECT **)(v10 + 216);
      if ( FileObject != v12 )
      {
        KeEnterCriticalRegion();
        if ( *(_BYTE *)(v55 + 10496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v13 = (__int64)v54;
          v6 = v54[1];
        }
        else
        {
          v13 = (__int64)v54;
        }
        v49 = *(_WORD *)&FileObject->WriteAccess == 0;
        if ( v50 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
          if ( (*((_DWORD *)v50 + 1) & 0x80000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v50 + 1, 0x80000u);
          }
          v14 = (__int64)v54;
          v15 = v49;
          if ( (v54->HighPart & 0x40000000) != 0 )
          {
            v15 = 0;
          }
          v49 = v15;
          if ( (*((_DWORD *)v50 + 1) & 0x10000000) != 0 )
          {
            if ( (*((_DWORD *)v50 + 1) & 0x4000) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v50 + 1, 0x4000u);
            }
            FileObject->FileName.Buffer = 0LL;
            *(_DWORD *)&FileObject->FileName.Length = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
        }
        v64 = NtfsInitializeTopLevelIrp((__int64)v66, 0, v55);
        v47 = (v54->HighPart & 4) != 0
           || v48 == 5
           || v50 && ((*((_DWORD *)v50 + 2) & 4) != 0 || (v54->HighPart & 0x40000000) != 0);
        if ( FileObject->FileName.Buffer && !FileObject->FileName.Length )
        {
          FileObject->FileName.Length = 1;
        }
        if ( (FileObject->Flags & 0x4000) == 0 )
        {
          if ( (v39 = *(_DWORD *)(FsContext + 256), v39 == 128) && *(_WORD *)FsContext == 1797
            || v39 == 160
            && *(_WORD *)(FsContext + 264) == 8
            && **(_QWORD **)(FsContext + 272) == 0x30003300490024LL
            && (*(_WORD *)FsContext == 1796 || *(_WORD *)FsContext == 1795) )
          {
            FsRtlCheckOplockEx((POPLOCK)(FsContext + 88), v2, 0, 0LL, 0LL, 0LL);
          }
        }
        v61 = v6;
        while ( 1 )
        {
          if ( v5 )
          {
            if ( v4 == -1073741432 )
            {
              NtfsCheckpointForLogFileFull((__int64)v5);
            }
            goto LABEL_33;
          }
          v4 = NtfsInitializeIrpContextInternal(v2, 0, 0, (GUID **)&ActivityId);
          v51 = v4;
          if ( v4 >= 0 )
          {
            break;
          }
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          TxfCheckForFloaterDelete((__int64)FileObject->SectionObjectPointer, (_QWORD *)FsContext, (__int64)v50);
          if ( v50 )
          {
            v60 = *((_QWORD *)v50 + 9);
            v16 = (__int64)v54;
            ExAcquireFastMutex((PFAST_MUTEX)(v54[13].QuadPart + 8));
            if ( *((_QWORD *)v50 + 9) )
            {
              v17 = v50 + 28;
              v18 = *((_QWORD *)v50 + 7);
              v19 = (__int16 **)*((_QWORD *)v50 + 8);
              if ( *(__int16 **)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
              {
                __fastfail(3u);
              }
              *v19 = (__int16 *)v18;
              *(_QWORD *)(v18 + 8) = v19;
              *((_QWORD *)v50 + 9) = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
            NtfsDeleteCcb(v16, &v50);
          }
          else
          {
            v60 = 0LL;
          }
          NtfsDecrementCloseCounts(0LL, FsContext, v60, v47, v49, 1, 0LL);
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
          v57 = 0LL;
          v5 = ActivityId;
          if ( v4 != -1073741608 && v4 != -1073741432 )
          {
            goto LABEL_61;
          }
        }
        v5 = ActivityId;
        NtfsUpdateIrpContextWithTopLevel((__int64)ActivityId, v64);
        if ( v5 == *(LPCGUID *)&v5[9].Data1 && LOBYTE(IoGetTopLevelIrp()->Type) )
        {
          if ( IoGetCurrentProcess() == (PEPROCESS)qword_140099730 )
          {
            if ( KeQueryPriorityThread(KeGetCurrentThread()) >= 16 )
            {
              v4 = 259;
              v51 = 259;
              goto LABEL_61;
            }
          }
          else
          {
            *(_DWORD *)&v5->Data4[4] |= 1u;
          }
        }
        else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL)
                                                                + 64LL))
               || *(_DWORD *)(*(_QWORD *)&v5[9].Data1 + 24LL) )
        {
          v4 = 259;
          v51 = 259;
          goto LABEL_61;
        }
LABEL_33:
        NtfsPreRequestProcessingExtend((__int64)v5, v4);
        if ( (*(_DWORD *)(FsContext + 200) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 268LL) )
        {
          v4 = NtfsCommonClose(
                 (__int64)v5,
                 FsContext,
                 (__int64)v54,
                 v55,
                 (__int64 *)&v50,
                 (__int64)FileObject->SectionObjectPointer,
                 v48,
                 v49,
                 0);
          v51 = v4;
        }
        else
        {
          v4 = 259;
          v51 = 259;
        }
LABEL_61:
        if ( v4 == 259 )
        {
          v56 = (char *)ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList);
          if ( !v56 )
          {
            _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
            v4 = -1073741670;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x8020Du);
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000009A, 0x8020Eu);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v5, 0LL, -1073741670, 1, 1);
          }
          if ( v4 == 259 )
          {
            LOBYTE(v52) = 0;
            SectionObjectPointer = (__int64)FileObject->SectionObjectPointer;
            if ( (*(_DWORD *)&v5->Data4[4] & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              TopLevelIrp->ThreadListEntry.Flink = 0LL;
              if ( !LOBYTE(TopLevelIrp->Size) )
              {
                *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
                IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
              }
              *(_DWORD *)&v5->Data4[4] &= ~0x100000u;
            }
            FileObject->FsContext = 0LL;
            FileObject->FsContext2 = 0LL;
            FileObject->SectionObjectPointer = 0LL;
            *(_DWORD *)&v5->Data2 |= 0x400u;
            if ( *(_BYTE *)(*(_QWORD *)v5[6].Data4 + 10496LL) )
            {
              *(LARGE_INTEGER *)&v5[31].Data1 = PerformanceCounter;
              *(_DWORD *)v5[31].Data4 = 24;
              v2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v6;
            }
            NtfsExtendedCompleteRequestInternal((__int64)v5, (__int64)v2, 0, v2 != 0LL, 1);
            v4 = 0;
            v26 = (LPCGUID *)v56;
            *(_OWORD *)(v56 + 40) = 0LL;
            *(_OWORD *)(v26 + 7) = 0LL;
            *(_OWORD *)(v26 + 9) = 0LL;
            v26[1] = (LPCGUID)v26;
            *v26 = (LPCGUID)v26;
            v26[3] = (LPCGUID)(v26 + 2);
            v26[2] = (LPCGUID)(v26 + 2);
            v26[4] = (LPCGUID)FsContext;
            v26[5] = (LPCGUID)v50;
            v26[6] = (LPCGUID)SectionObjectPointer;
            *((_BYTE *)v26 + 56) = v48;
            if ( v50 )
            {
              if ( !v49 )
              {
                *(_WORD *)&FileObject->WriteAccess = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v55 + 264));
              }
              *((_BYTE *)v26 + 57) = 1;
            }
            if ( (*(_DWORD *)(FsContext + 200) & 0x200000) == 0
              || (_InterlockedAnd((volatile signed __int32 *)(FsContext + 200), 0xFFDFFFFF),
                  *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 268LL)) )
            {
              v27 = v52;
            }
            else
            {
              v27 = 1;
              if ( (*(_WORD *)(FsContext + 460) & 0x80FF) != 0 )
              {
                v27 = (*(_BYTE *)(FsContext + 4) & 0x20) == 0;
              }
            }
            v28 = 0;
            memset(v68, 0, sizeof(v68));
            v29 = *(_QWORD *)&v26[4][12].Data1;
            v30 = *(_OWORD **)v5[7].Data4;
            if ( v30 )
            {
              *(_OWORD *)&v68[8] = *v30;
              *(_QWORD *)v68 = &v68[8];
              v32 = (const GUID *)&v68[8];
            }
            else
            {
              ActivityIdThread = IoGetActivityIdThread();
              if ( ActivityIdThread )
              {
                *(GUID *)&v68[8] = *ActivityIdThread;
                v32 = (const GUID *)&v68[8];
              }
              else
              {
                v32 = 0LL;
              }
              *(_QWORD *)v68 = v32;
            }
            ActivityId = v32;
            if ( v32 )
            {
              v41 = (GUID *)(v26 + 9);
              EtwActivityIdControl(3u, v41);
              v42 = (LPCGUID *)v56;
              *((_QWORD *)v56 + 8) = v41;
              v26 = v42;
              IoTransferActivityId(ActivityId, v42[8]);
            }
            else
            {
              v26[8] = 0LL;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v29 + 4904));
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v29 + 8456));
            if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
            {
              LODWORD(CompletionRoutine) = 2;
              McTemplateK0pq_EtwWriteTransfer(
                v33,
                &WORKITEM_QUEUE,
                *(const GUID **)v5[7].Data4,
                v34,
                (__int64)CompletionRoutine);
            }
            if ( !v27 )
            {
              v35 = *(LPCGUID ***)(v29 + 8408);
              if ( *v35 != (LPCGUID *)(v29 + 8400) )
              {
                goto LABEL_105;
              }
              *v26 = (LPCGUID)(v29 + 8400);
              v26[1] = (LPCGUID)v35;
              *v35 = v26;
              *(_QWORD *)(v29 + 8408) = v26;
              if ( ++*(_DWORD *)(v29 + 8420) > *(_DWORD *)(v29 + 8424) )
              {
                *(_DWORD *)(v29 + 8424) = *(_DWORD *)(v29 + 8420);
              }
              goto LABEL_140;
            }
            v36 = *(LPCGUID ***)(v29 + 8448);
            if ( *v36 == (LPCGUID *)(v29 + 8440) )
            {
              *v26 = (LPCGUID)(v29 + 8440);
              v26[1] = (LPCGUID)v36;
              *v36 = v26;
              *(_QWORD *)(v29 + 8448) = v26;
              v37 = *(_QWORD *)v26[4][11].Data4;
              v38 = *(_QWORD *)(v37 + 272);
              if ( !v38 )
              {
                *(_QWORD *)(v37 + 272) = v26;
LABEL_112:
                if ( ++*(_DWORD *)(v29 + 8428) > *(_DWORD *)(v29 + 8432) )
                {
                  *(_DWORD *)(v29 + 8432) = *(_DWORD *)(v29 + 8428);
                }
                ++*(_DWORD *)(*(_QWORD *)v26[4][11].Data4 + 268LL);
                if ( *(_DWORD *)(v29 + 8428) <= (unsigned int)NtfsMaxDelayCloseCount )
                {
                  goto LABEL_142;
                }
                *(_BYTE *)(v29 + 8418) = 1;
LABEL_140:
                if ( !*(_BYTE *)(v29 + 8416) )
                {
                  v28 = 1;
                  *(_BYTE *)(v29 + 8416) = 1;
                }
LABEL_142:
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v29 + 8456));
                if ( v28 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v29 + 284));
                  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v29 + 8368), CriticalWorkQueue);
                }
                NtfsExtendedCompleteRequestInternal((__int64)v5, 0LL, 0, 1, 1);
                goto LABEL_70;
              }
              v43 = v26 + 2;
              v44 = v38 + 16;
              v45 = *(GUID **)(v44 + 8);
              if ( *(_QWORD *)&v45->Data1 == v44 )
              {
                *v43 = v44;
                v26[3] = v45;
                *(_QWORD *)&v45->Data1 = v43;
                *(_QWORD *)(v44 + 8) = v43;
                goto LABEL_112;
              }
            }
LABEL_105:
            __fastfail(3u);
          }
        }
        if ( !v4 )
        {
          FileObject->FsContext = 0LL;
          FileObject->FsContext2 = 0LL;
          FileObject->SectionObjectPointer = 0LL;
          if ( v2 )
          {
            v20 = v55;
            if ( *(_BYTE *)(v55 + 10496) )
            {
              QuadPart = PerformanceCounter.QuadPart;
              if ( PerformanceCounter.QuadPart > 23 )
              {
                v2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v6;
                OriginatingProcessId = FsLibGetOriginatingProcessId(v2);
                NtfsIoPerfCollectBasicData(v20, v2, (__int64)OriginatingProcessId, 24, QuadPart);
              }
            }
          }
        }
        if ( NtfsStatusDebugFlags )
        {
          v23 = v4 < 0;
          if ( !v4 )
          {
            goto LABEL_69;
          }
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
      v40 = v12->FsContext;
      if ( v40 && (v40[50] & 0x4000) == 0 )
      {
        v12->FileName.MaximumLength = 0;
        *(_WORD *)(*(_QWORD *)(v10 + 216) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v10 + 216) + 96LL) = 0LL;
      }
      *(_QWORD *)(v10 + 216) = 0LL;
    }
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
}
