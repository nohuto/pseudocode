/*
 * XREFs of TxfUpdateTopsMetadataStream
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfMakeRmLive
 *     TxfRedoZeroFlushTops
 *     TxfRollforwardRedo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfTransMgrCheckpoint
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfHardErrorFcn
 */

void __fastcall TxfUpdateTopsMetadataStream(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _OWORD *a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        CLFS_LSN *a7,
        CLFS_LSN *plsn1,
        CLFS_LSN *a9,
        CLFS_LSN *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  __int64 v21; // r9
  PVOID v22; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-1B8h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+58h] [rbp-180h] BYREF
  _WORD *v26; // [rsp+60h] [rbp-178h] BYREF
  CLFS_LSN *v27; // [rsp+68h] [rbp-170h]
  CLFS_LSN *v28; // [rsp+70h] [rbp-168h]
  CLFS_LSN *v29; // [rsp+78h] [rbp-160h]
  CLFS_LSN *v30; // [rsp+80h] [rbp-158h]
  _DWORD *v31; // [rsp+88h] [rbp-150h]
  _DWORD *v32; // [rsp+90h] [rbp-148h]
  _DWORD *v33; // [rsp+98h] [rbp-140h]
  _WORD *v34; // [rsp+A0h] [rbp-138h]
  _WORD *v35; // [rsp+A8h] [rbp-130h]
  _DWORD *v36; // [rsp+B0h] [rbp-128h]
  _DWORD *v37; // [rsp+B8h] [rbp-120h]
  PVOID v38[12]; // [rsp+C0h] [rbp-118h] BYREF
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
          (__int64)a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(unsigned int *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v38)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900330A23LL,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900330A23LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x330A23u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 3344931LL);
  }
  NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(a2 + 184), (PVOID *)&v26, &v25, &Bcb, (LARGE_INTEGER)v38);
  if ( v25 != 100 || *v26 != 10 || v26[1] != 100 )
  {
    TxfHardErrorFcn((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL), -1072103418, 0x330A39u);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330A3Bu);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(a2 + 184), 3344955LL);
  }
  *(_OWORD *)&v39[0].Internal = *(_OWORD *)v26;
  *(_OWORD *)&v39[2].Internal = *((_OWORD *)v26 + 1);
  *(_OWORD *)&v39[4].Internal = *((_OWORD *)v26 + 2);
  *(_OWORD *)&v39[6].Internal = *((_OWORD *)v26 + 3);
  *(_OWORD *)&v39[8].Internal = *((_OWORD *)v26 + 4);
  *(_OWORD *)&v39[10].Internal = *((_OWORD *)v26 + 5);
  LODWORD(v39[12].Internal) = *((_DWORD *)v26 + 24);
  if ( v38[2] )
  {
    if ( !Bcb )
    {
      goto LABEL_14;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    v38[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_14:
  if ( a3 )
  {
    HIDWORD(v39[0].Internal) = *a3;
  }
  if ( a4 )
  {
    *(_OWORD *)&v39[1].Internal = *a4;
  }
  if ( a5 )
  {
    v39[4] = (CLFS_LSN)a5->Internal;
  }
  if ( v27 )
  {
    v39[5] = (CLFS_LSN)v27->Internal;
  }
  if ( v28 )
  {
    v39[7] = (CLFS_LSN)v28->Internal;
  }
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, &v39[6])
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid(&v39[6])) )
  {
    v39[6] = (CLFS_LSN)plsn1->Internal;
  }
  if ( v29 )
  {
    v39[9] = (CLFS_LSN)v29->Internal;
  }
  if ( v30 )
  {
    v39[8] = (CLFS_LSN)v30->Internal;
  }
  if ( v31 )
  {
    LODWORD(v39[10].Internal) = *v31;
  }
  if ( v32 )
  {
    HIDWORD(v39[10].Internal) = *v32;
  }
  if ( v33 )
  {
    LODWORD(v39[11].Internal) = *v33;
  }
  if ( v34 )
  {
    LOWORD(v39[12].Internal) = *v34;
  }
  if ( v35 )
  {
    WORD1(v39[12].Internal) = *v35;
  }
  if ( v36 )
  {
    LODWORD(v39[3].Internal) |= *v36;
  }
  if ( v37 )
  {
    LODWORD(v39[3].Internal) &= ~*v37;
  }
  LODWORD(Length) = WORD1(v39[0].Internal);
  NtfsChangeAttributeValue(a1, *(LARGE_INTEGER **)(a2 + 184), 0, v39, Length, 1, 1, 0, 0, v38);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v38);
}
