/*
 * XREFs of NtfsPrePostIrp @ 0x14002B430
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1400D32C0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrp(_DWORD *Context, PIRP Irp)
{
  LOCK_OPERATION v2; // edi
  PIRP v3; // rsi
  PIRP TopLevelIrp; // rax
  _IRP *v6; // rcx
  char v7; // cl
  _DWORD *v8; // r9
  int v9; // eax
  LOCK_OPERATION v10; // r8d
  ULONG v11; // r9d
  bool v12; // zf

  v2 = IoReadAccess;
  v3 = Irp;
  if ( Context[7] )
    NtfsCleanupFailedTransaction(Context);
  if ( (Context[3] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      v6 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v6);
    }
    Context[3] &= ~0x100000u;
  }
  if ( *((_QWORD *)Context + 50) )
  {
    LOBYTE(Irp) = 1;
    TxfDereferenceTransaction(Context + 100, Irp);
  }
  Context[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)Context, 0);
  *((_QWORD *)Context + 14) = v3;
  if ( v3 && *(_WORD *)v3 == 6 )
  {
    v7 = *((_BYTE *)Context + 32);
    v8 = (_DWORD *)*((_QWORD *)v3 + 23);
    switch ( v7 )
    {
      case 3:
      case 4:
        *((_BYTE *)Context + 33) &= ~1u;
        if ( (*((_BYTE *)Context + 33) & 2) != 0 )
          goto LABEL_20;
        LOBYTE(v2) = v7 == 3;
        v10 = v2;
        goto LABEL_18;
      case 12:
        v12 = *((_BYTE *)Context + 33) == 1;
        break;
      case 13:
        if ( *((_BYTE *)Context + 33) )
        {
LABEL_20:
          *(_BYTE *)(*((_QWORD *)v3 + 23) + 3LL) |= 1u;
          return;
        }
        v9 = v8[6];
        if ( v9 == 590011 )
          goto LABEL_17;
        v12 = v9 == 589939;
        break;
      case 20:
        v11 = v8[4];
        if ( !v11 )
          goto LABEL_20;
        v10 = IoWriteAccess;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    if ( !v12 )
      goto LABEL_20;
LABEL_17:
    v10 = IoWriteAccess;
LABEL_18:
    v11 = v8[2];
LABEL_19:
    NtfsLockUserBuffer((__int64)Context, (__int64)v3, v10, v11);
    goto LABEL_20;
  }
}
