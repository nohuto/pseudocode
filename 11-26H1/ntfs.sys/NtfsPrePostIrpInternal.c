/*
 * XREFs of NtfsPrePostIrpInternal
 * Callers:
 *     NtfsCleanupOplockPrePostIrp
 *     NtfsCommonWrite
 *     NtfsHoldIrpForNewLength
 *     NtfsSetInformationOplockPrePostIrp
 *     NtfsWriteOplockPrePostIrp
 * Callees:
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsLockUserBuffer
 *     TxfDereferenceTransaction
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, _IRP *a2, char a3, char a4, char a5)
{
  LOCK_OPERATION v9; // esi
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  char v12; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG LowPart; // eax
  LOCK_OPERATION v15; // r8d
  ULONG Options; // r9d

  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCleanupFailedTransaction(a1, (__int64)a2);
  }
  v9 = IoReadAccess;
  if ( !a4 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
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
    v12 = *(_BYTE *)(a1 + 32);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v12 )
    {
      case 3:
      case 4:
        *(_BYTE *)(a1 + 33) &= ~1u;
        if ( (*(_BYTE *)(a1 + 33) & 2) != 0 || !a5 )
        {
          goto LABEL_21;
        }
        LOBYTE(v9) = v12 == 3;
        v15 = v9;
        break;
      case 12:
        if ( *(_BYTE *)(a1 + 33) != 1 )
        {
LABEL_21:
          if ( a3 )
          {
            a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          }
          return;
        }
        v15 = IoWriteAccess;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 33) )
        {
          goto LABEL_21;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart != 590011 && LowPart != 589939 )
        {
          goto LABEL_21;
        }
        v15 = IoWriteAccess;
        break;
      case 20:
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( !Options )
        {
          goto LABEL_21;
        }
        v15 = IoWriteAccess;
        goto LABEL_20;
      default:
        goto LABEL_21;
    }
    Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_20:
    NtfsLockUserBuffer(a1, a2, v15, Options);
    goto LABEL_21;
  }
}
