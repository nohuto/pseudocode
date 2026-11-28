/*
 * XREFs of NtfsFspCloseInternal @ 0x1C00FAD2C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsFspClose @ 0x1C00FAD20 (NtfsFspClose.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsQueueClose @ 0x1C0003BE0 (NtfsQueueClose.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRemoveClose @ 0x1C001CFEC (NtfsRemoveClose.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(__int64 a1, char a2, char a3)
{
  unsigned __int64 v3; // rbp
  char v7; // r14
  int v8; // esi
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // eax
  int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // r9
  PIRP TopLevelIrp; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  NTSTATUS v22; // edx
  __int64 v23; // [rsp+20h] [rbp-70h]
  __int64 v24; // [rsp+20h] [rbp-70h]
  char v25; // [rsp+90h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v3 + 72) = a1;
  *(_BYTE *)(v3 + 8) = a3;
  *(_BYTE *)(v3 + 112) = 0;
  memset((void *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 113), 0, 0x27uLL);
  KeEnterCriticalRegion();
  v7 = 1;
  v8 = a2 == 0;
  *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v8;
  *(_BYTE *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v8;
  *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = NtfsInitializeTopLevelIrp(
                                                                           ((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 112,
                                                                           1,
                                                                           0);
  do
  {
    v9 = NtfsRemoveClose(a1, v8, a3, v3 + 152);
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v9;
    if ( !v9 )
      break;
    v12 = IoSetActivityIdThread(*(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98));
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v12;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      LODWORD(v23) = 2;
      Template_pq(
        v10,
        &WORKITEM_START,
        *(const GUID **)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
        v11,
        v23);
    }
    v13 = v9[9];
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v13;
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v13;
    v9[9] = 0LL;
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v9[21];
    v9[21] = 0LL;
    v14 = v9[23];
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v14;
    *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v14;
    v9[23] = 0LL;
    LODWORD(v14) = *((_DWORD *)v9 + 5);
    *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v14;
    *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v14;
    *((_DWORD *)v9 + 5) = 0;
    v15 = *((_DWORD *)v9 + 2);
    if ( (v15 & 0x4000) != 0 )
    {
      *(_BYTE *)v3 = 1;
      *((_DWORD *)v9 + 2) = v15 & 0xFFFFBFFF;
    }
    else
    {
      v7 = 0;
      *(_BYTE *)v3 = 0;
    }
    *((_DWORD *)v9 + 1) &= 0xFE694008;
    *((_DWORD *)v9 + 2) |= 0x41u;
    v16 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel(
        (__int64)v9,
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58));
      if ( v16 == -1073741432 )
        NtfsCheckpointForLogFileFull(v9);
      NtfsPreRequestProcessingExtend((__int64)v9, v16);
      v16 = NtfsCommonClose(
              (__int64)v9,
              *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
              *(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 168LL),
              v9[8],
              (_SLIST_ENTRY **)(v3 + 56),
              *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
              *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14),
              v7,
              1);
      *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v16;
      if ( (v16 == -1073741432 || v16 == -1073741608) && !a3 )
      {
        *((_DWORD *)v9 + 1) |= 0x400u;
        NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 0, 0, 1);
        v9[9] = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v9[21] = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        v9[23] = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        *((_DWORD *)v9 + 5) = *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
        if ( v7 )
          *((_DWORD *)v9 + 2) |= 0x4000u;
        if ( (v9[1] & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          *((_QWORD *)TopLevelIrp + 4) = 0LL;
          if ( !*((_BYTE *)TopLevelIrp + 3) )
          {
            *((_DWORD *)TopLevelIrp + 1) = 0;
            IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
          }
          *((_DWORD *)v9 + 2) &= ~0x100000u;
        }
        NtfsQueueClose((__int64)v9, 0);
        KeLeaveCriticalRegion();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        {
          LODWORD(v24) = 2;
          Template_pq(
            v20,
            &WORKITEM_COMPLETE,
            *(const GUID **)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
            v21,
            v24);
        }
        IoClearActivityIdThread(v12);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          if ( v22 )
            NtfsStatusTraceAndDebugInternal((__int64)v9, v22, 525178);
        }
        ExRaiseStatus(*(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
      }
    }
    while ( v16 == -1073741432 || v16 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      LODWORD(v23) = 2;
      Template_pq(
        v17,
        &WORKITEM_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
        v18,
        v23);
    }
    IoClearActivityIdThread(v12);
    v8 = *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v7 = 1;
  }
  while ( !(_BYTE)v8 );
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 264));
  KeLeaveCriticalRegion();
}
