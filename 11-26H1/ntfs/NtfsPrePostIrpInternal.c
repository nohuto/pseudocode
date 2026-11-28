/*
 * XREFs of NtfsPrePostIrpInternal @ 0x140004C00
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x140038930 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1400563F0 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x140056440 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x140208060 (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  LOCK_OPERATION v9; // esi
  PIRP TopLevelIrp; // rax
  _IRP *v11; // rcx
  char v12; // cl
  _DWORD *v13; // r9
  int v14; // eax
  LOCK_OPERATION v15; // r8d
  ULONG v16; // r9d

  v7 = a2;
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCleanupFailedTransaction(a1);
  v9 = IoReadAccess;
  if ( !a4 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      v11 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v11);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 400) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 400, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0LL);
  *(_QWORD *)(a1 + 112) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    v12 = *(_BYTE *)(a1 + 32);
    v13 = *(_DWORD **)(v7 + 184);
    switch ( v12 )
    {
      case 3:
      case 4:
        *(_BYTE *)(a1 + 33) &= ~1u;
        if ( (*(_BYTE *)(a1 + 33) & 2) != 0 || !a5 )
          goto LABEL_21;
        LOBYTE(v9) = v12 == 3;
        v15 = v9;
        break;
      case 12:
        if ( *(_BYTE *)(a1 + 33) != 1 )
        {
LABEL_21:
          if ( a3 )
            *(_BYTE *)(*(_QWORD *)(v7 + 184) + 3LL) |= 1u;
          return;
        }
        v15 = IoWriteAccess;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 33) )
          goto LABEL_21;
        v14 = v13[6];
        if ( v14 != 590011 && v14 != 589939 )
          goto LABEL_21;
        v15 = IoWriteAccess;
        break;
      case 20:
        v16 = v13[4];
        if ( !v16 )
          goto LABEL_21;
        v15 = IoWriteAccess;
        goto LABEL_20;
      default:
        goto LABEL_21;
    }
    v16 = v13[2];
LABEL_20:
    NtfsLockUserBuffer(a1, v7, v15, v16);
    goto LABEL_21;
  }
}
