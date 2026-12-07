/*
 * XREFs of TxfUndoAddTxfFileId
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextUndo
 * Callees:
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfClearTxfDataAttribute
 *     TxfComputeChildOpenResultCode
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenFileCheckId
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, _QWORD *a5, PHANDLE a6)
{
  int v9; // ebx
  LARGE_INTEGER *v10; // rsi
  __int64 *v11; // r14
  __int64 v12; // rcx
  int v14; // r12d
  __int64 v15; // r13
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // al
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  char v25; // cl
  int v26; // ecx
  const char *v27; // rax
  __int64 QuadPart; // rdx
  int plsn2; // [rsp+20h] [rbp-B8h]
  int v30; // [rsp+28h] [rbp-B0h]
  __int64 v31; // [rsp+78h] [rbp-60h] BYREF
  int v32[2]; // [rsp+80h] [rbp-58h] BYREF
  PVOID v33[10]; // [rsp+88h] [rbp-50h] BYREF

  v9 = 0;
  *(_QWORD *)v32 = 0LL;
  v33[0] = 0LL;
  v31 = 0LL;
  v10 = 0LL;
  v11 = *(__int64 **)(a2 + 208);
  v33[1] = v11;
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x2706DFu);
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v11[3] + 472));
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v14 = 2;
  if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 80), 0LL, 2, 0, 0LL, v32, &v31) >= 0 )
  {
    v15 = *(_QWORD *)(v31 + 24);
    v9 = TxfOpenByNameInParentWithHandle(
           a1,
           a2,
           *(void **)v32,
           (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98)),
           *(_WORD *)(a3 + 96),
           v30,
           a6,
           v33);
    NtfsAcquireSharedVcb(a1, v11[2], 0);
    if ( v33[0] )
    {
      v10 = *(LARGE_INTEGER **)(*((_QWORD *)v33[0] + 3) + 184LL);
      NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
    v16 = TxfComputeChildOpenResultCode(v9, (__int64)v10, *(_QWORD *)(v15 + 184), (_QWORD *)(a3 + 8), a4);
    switch ( (unsigned __int16)v16 )
    {
      case 0x211u:
        goto LABEL_40;
      case 0x224u:
        v25 = 0;
        break;
      case 0x282u:
      case 0x882u:
        if ( v9 == -1072103368 )
        {
          goto LABEL_43;
        }
        v25 = 1;
        break;
      case 0x1200u:
LABEL_40:
        v19 = 0;
LABEL_41:
        v25 = 0;
LABEL_42:
        if ( !v19 )
        {
          v9 = 0;
          if ( v25 )
          {
            if ( !a5 || (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 4LL) & 0x200000) != 0 )
            {
              v14 = 0;
            }
            TxfUpdateTxfDataAttributeMembers(
              (_DWORD *)a1,
              *(LARGE_INTEGER **)(v15 + 184),
              v17,
              v18,
              plsn2,
              0,
              v14,
              0LL,
              0LL,
              a5,
              0LL,
              0LL,
              0LL);
            TxfClearTxfDataAttribute(a1, (__int64)v10);
            QuadPart = v10[40].QuadPart;
            if ( QuadPart != *(_QWORD *)(*(_QWORD *)(QuadPart + 16) + 6248LL) )
            {
              TxfAddTxfDataAttribute(
                (_DWORD *)a1,
                QuadPart,
                v10,
                0LL,
                *(_DWORD *)(QuadPart + 88) == v10[1].LowPart,
                0,
                0LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
          goto LABEL_57;
        }
LABEL_43:
        v26 = -1073741566;
        if ( v16 )
        {
          v26 = v16;
        }
        v27 = "CCORC";
        if ( !v16 )
        {
          v27 = "Status";
        }
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1940, v27, v26);
        v9 = -1073741566;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x270795u);
        }
LABEL_57:
        NtfsReleaseVcb(a1, v11[2]);
        return (unsigned int)v9;
      case 0x2000u:
        if ( v9 == -1073741801
          || (v20 = (unsigned int)(v9 + 1073741697), (unsigned int)v20 <= 0x22)
          && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v9 == -1072037845
               || v9 == -1073741202
               || v9 == -1073741435
               || v9 == -1073741496
               || (v22 = (unsigned int)(v9 + 1073741667), (unsigned int)v22 <= 0x23)
               && (v23 = 0x800000041LL, _bittest64(&v23, v22))
               || (unsigned int)(v9 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v9 + 1073741811))
               || v9 == -2147483626
               || v9 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_57;
      default:
        v19 = 1;
        goto LABEL_41;
    }
    v19 = 0;
    goto LABEL_42;
  }
  return 0LL;
}
