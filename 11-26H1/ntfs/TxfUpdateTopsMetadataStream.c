/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x14023CF64
 * Callers:
 *     TxfCreateNewRMGuid @ 0x1400FDF80 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140106C48 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x140110E10 (TxfRedoZeroFlushTops.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfFreezeRmForSnapshot @ 0x140255A68 (TxfFreezeRmForSnapshot.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall TxfUpdateTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        CLFS_CONTAINER_ID *a3,
        _OWORD *a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        CLFS_LSN *a7,
        CLFS_LSN *plsn1,
        CLFS_LSN *a9,
        CLFS_LSN *a10,
        CLFS_RECORD_INDEX *a11,
        CLFS_CONTAINER_ID *a12,
        CLFS_RECORD_INDEX *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  int v21; // r9d
  PVOID v22; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-1B8h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+58h] [rbp-180h] BYREF
  PVOID v26; // [rsp+60h] [rbp-178h] BYREF
  CLFS_LSN *v27; // [rsp+68h] [rbp-170h]
  CLFS_LSN *v28; // [rsp+70h] [rbp-168h]
  CLFS_LSN *v29; // [rsp+78h] [rbp-160h]
  CLFS_LSN *v30; // [rsp+80h] [rbp-158h]
  CLFS_RECORD_INDEX *v31; // [rsp+88h] [rbp-150h]
  CLFS_CONTAINER_ID *v32; // [rsp+90h] [rbp-148h]
  CLFS_RECORD_INDEX *v33; // [rsp+98h] [rbp-140h]
  _WORD *v34; // [rsp+A0h] [rbp-138h]
  _WORD *v35; // [rsp+A8h] [rbp-130h]
  _DWORD *v36; // [rsp+B0h] [rbp-128h]
  _DWORD *v37; // [rsp+B8h] [rbp-120h]
  __int64 v38[12]; // [rsp+C0h] [rbp-118h] BYREF
  CLFS_LSN v39[14]; // [rsp+120h] [rbp-B8h] BYREF

  v27 = a6;
  v28 = a7;
  v29 = a9;
  v30 = a10;
  v31 = a11;
  v32 = a12;
  v33 = a13;
  v34 = a14;
  v35 = a15;
  v36 = a16;
  v37 = a17;
  memset(v38, 0, 0x58uLL);
  v25 = 0;
  v26 = 0LL;
  memset(v39, 0, 0x64uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v38)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3344931,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A23LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330A23u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      3344931LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 184), &v26, &v25, &Bcb, (LARGE_INTEGER)v38);
  if ( v25 != 100 || *(_WORD *)v26 != 10 || *((_WORD *)v26 + 1) != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL), -1072103418, 0x330A39u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330A3Bu);
    NtfsRaiseStatusInternal(a1, 3222863878LL, 0LL, *(_QWORD *)(a2 + 184), 3344955LL);
  }
  *(_OWORD *)&v39[0].offset.idxRecord = *(_OWORD *)v26;
  *(_OWORD *)&v39[2].offset.idxRecord = *((_OWORD *)v26 + 1);
  *(_OWORD *)&v39[4].offset.idxRecord = *((_OWORD *)v26 + 2);
  *(_OWORD *)&v39[6].offset.idxRecord = *((_OWORD *)v26 + 3);
  *(_OWORD *)&v39[8].offset.idxRecord = *((_OWORD *)v26 + 4);
  *(_OWORD *)&v39[10].offset.idxRecord = *((_OWORD *)v26 + 5);
  v39[12].offset.idxRecord = *((_DWORD *)v26 + 24);
  if ( v38[2] )
  {
    if ( !Bcb )
      goto LABEL_14;
    CcUnpinData(Bcb);
  }
  else
  {
    v38[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_14:
  if ( a3 )
    v39[0].offset.cidContainer = *a3;
  if ( a4 )
    *(_OWORD *)&v39[1].offset.idxRecord = *a4;
  if ( a5 )
    v39[4] = *a5;
  if ( v27 )
    v39[5] = *v27;
  if ( v28 )
    v39[7] = *v28;
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, &v39[6])
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid(&v39[6])) )
  {
    v39[6] = *plsn1;
  }
  if ( v29 )
    v39[9] = *v29;
  if ( v30 )
    v39[8] = *v30;
  if ( v31 )
    v39[10].offset.idxRecord = *v31;
  if ( v32 )
    v39[10].offset.cidContainer = *v32;
  if ( v33 )
    v39[11].offset.idxRecord = *v33;
  if ( v34 )
    LOWORD(v39[12].offset.idxRecord) = *v34;
  if ( v35 )
    WORD1(v39[12].ullOffset) = *v35;
  if ( v36 )
    v39[3].offset.idxRecord |= *v36;
  if ( v37 )
    v39[3].offset.idxRecord &= ~*v37;
  LODWORD(Length) = WORD1(v39[0].ullOffset);
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 184), 0, v39, Length, 1, 1, 0, 0, v38);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v38);
}
