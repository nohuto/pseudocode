/*
 * XREFs of TxfUndoAddTxfFileId @ 0x1401030F8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401EF9D4 (TxfOpenByNameInParentWithHandle.c)
 *     TxfComputeChildOpenResultCode @ 0x1401EFD38 (TxfComputeChildOpenResultCode.c)
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, __int64 a5, PHANDLE a6)
{
  int v7; // r13d
  int v9; // ebx
  __int64 v10; // rsi
  __int64 *v11; // r14
  __int64 v12; // rcx
  int v14; // r12d
  __int64 v15; // r13
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  char v23; // cl
  int v24; // ecx
  const char *v25; // rax
  __int64 v26; // rdx
  int plsn2; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+28h] [rbp-B0h]
  __int64 v29; // [rsp+78h] [rbp-60h] BYREF
  int v30[2]; // [rsp+80h] [rbp-58h] BYREF
  PVOID v31[10]; // [rsp+88h] [rbp-50h] BYREF
  int v32; // [rsp+E8h] [rbp+10h]

  v32 = a2;
  v7 = a2;
  v9 = 0;
  *(_QWORD *)v30 = 0LL;
  v31[0] = 0LL;
  v29 = 0LL;
  v10 = 0LL;
  v11 = *(__int64 **)(a2 + 208);
  v31[1] = v11;
  ExAcquireFastMutex((PFAST_MUTEX)(v11[3] + 472));
  if ( v11[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v12, &txfidsup_c1751, "TxfUndoAddTxfFileId", v11, v11 + 84);
    }
    v9 = -1072103418;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x2706DFu);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v11[3] + 472));
  if ( v9 < 0 )
    return (unsigned int)v9;
  v14 = 2;
  if ( (int)TxfOpenFileCheckId(a1, v7, a3, (int)a3 + 80, 0LL, 2, 0, 0LL, (__int64)v30, (__int64)&v29) >= 0 )
  {
    v15 = *(_QWORD *)(v29 + 24);
    v9 = TxfOpenByNameInParentWithHandle(
           a1,
           v32,
           v30[0],
           (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
           *(_WORD *)(a3 + 96),
           v28,
           a6,
           v31);
    NtfsAcquireSharedVcb(a1, v11[2], 0LL);
    if ( v31[0] )
    {
      v10 = *(_QWORD *)(*((_QWORD *)v31[0] + 3) + 184LL);
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v15, 0);
    v16 = TxfComputeChildOpenResultCode(v9, v10, *(_QWORD *)(v15 + 184), (int)a3 + 8, a4);
    switch ( (unsigned __int16)v16 )
    {
      case 0x211u:
        goto LABEL_40;
      case 0x224u:
        v23 = 0;
        break;
      case 0x282u:
      case 0x882u:
        if ( v9 == -1072103368 )
          goto LABEL_43;
        v23 = 1;
        break;
      case 0x1200u:
LABEL_40:
        v17 = 0;
LABEL_41:
        v23 = 0;
LABEL_42:
        if ( !v17 )
        {
          v9 = 0;
          if ( v23 )
          {
            if ( !a5 || (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 4LL) & 0x200000) != 0 )
              v14 = 0;
            TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v15 + 184), plsn2, 0, v14, 0LL, 0LL, a5, 0LL, 0LL, 0LL);
            TxfClearTxfDataAttribute(a1, v10);
            v26 = *(_QWORD *)(v10 + 320);
            if ( v26 != *(_QWORD *)(*(_QWORD *)(v26 + 16) + 6248LL) )
              TxfAddTxfDataAttribute(a1, *(_DWORD *)(v26 + 88) == *(_DWORD *)(v10 + 8), 0, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
          goto LABEL_57;
        }
LABEL_43:
        v24 = -1073741566;
        if ( v16 )
          v24 = v16;
        v25 = "CCORC";
        if ( !v16 )
          v25 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1940, v25, v24);
        v9 = -1073741566;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x270795u);
LABEL_57:
        NtfsReleaseVcb(a1, v11[2]);
        return (unsigned int)v9;
      case 0x2000u:
        if ( v9 == -1073741801
          || (v18 = (unsigned int)(v9 + 1073741697), (unsigned int)v18 <= 0x22)
          && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v9 == -1072037845
               || v9 == -1073741202
               || v9 == -1073741435
               || v9 == -1073741496
               || (v20 = (unsigned int)(v9 + 1073741667), (unsigned int)v20 <= 0x23)
               && (v21 = 0x800000041LL, _bittest64(&v21, v20))
               || (unsigned int)(v9 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v9 + 1073741811))
               || v9 == -2147483626
               || v9 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_57;
      default:
        v17 = 1;
        goto LABEL_41;
    }
    v17 = 0;
    goto LABEL_42;
  }
  return 0LL;
}
