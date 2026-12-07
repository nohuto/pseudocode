/*
 * XREFs of NtfsPrePostIrp
 * Callers:
 *     NtfsOffloadWrite
 *     NtfsRenameOplockPrePostIrp
 * Callees:
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsLockUserBuffer
 *     TxfDereferenceTransaction
 */

void __fastcall NtfsPrePostIrp(__int64 a1, PIRP a2)
{
  LOCK_OPERATION v2; // edi
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  char v7; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG LowPart; // eax
  LOCK_OPERATION v10; // r8d
  ULONG Options; // r9d
  bool v12; // zf

  v2 = IoReadAccess;
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCleanupFailedTransaction(a1, (__int64)a2);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(MasterIrp);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 400) )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 400), 1);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 112) = a2;
  if ( a2 && a2->Type == 6 )
  {
    v7 = *(_BYTE *)(a1 + 32);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v7 )
    {
      case 3:
      case 4:
        *(_BYTE *)(a1 + 33) &= ~1u;
        if ( (*(_BYTE *)(a1 + 33) & 2) != 0 )
        {
          goto LABEL_20;
        }
        LOBYTE(v2) = v7 == 3;
        v10 = v2;
        goto LABEL_18;
      case 12:
        v12 = *(_BYTE *)(a1 + 33) == 1;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 33) )
        {
LABEL_20:
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          return;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart == 590011 )
        {
          goto LABEL_17;
        }
        v12 = LowPart == 589939;
        break;
      case 20:
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( !Options )
        {
          goto LABEL_20;
        }
        v10 = IoWriteAccess;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    if ( !v12 )
    {
      goto LABEL_20;
    }
LABEL_17:
    v10 = IoWriteAccess;
LABEL_18:
    Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_19:
    NtfsLockUserBuffer(a1, a2, v10, Options);
    goto LABEL_20;
  }
}
