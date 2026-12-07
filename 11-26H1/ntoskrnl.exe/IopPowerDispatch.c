/*
 * XREFs of IopPowerDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopPowerDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG Options; // edx
  unsigned int Status; // ebx
  ULONG LowPart; // ebx
  __int64 v9; // rsi
  KIRQL v10; // al
  _DWORD *SecurityContext; // rcx
  int v12; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->MinorFunction )
  {
    goto LABEL_7;
  }
  if ( CurrentStackLocation->MinorFunction == 1 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    v12 = PoPowerSequence;
    *SecurityContext = PoPowerSequence;
    SecurityContext[1] = v12;
    SecurityContext[2] = v12;
    goto LABEL_5;
  }
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction == 3 )
    {
      goto LABEL_5;
    }
LABEL_7:
    Status = a2->IoStatus.Status;
    goto LABEL_6;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v9 = *(_QWORD *)(a1 + 312);
      v10 = KeAcquireSpinLockRaiseToDpc(&PopIrpSerialLock);
      if ( ((*(_DWORD *)(v9 + 16) >> 4) & 0xF) != LowPart )
      {
        *(_DWORD *)(v9 + 16) ^= ((unsigned __int8)*(_DWORD *)(v9 + 16) ^ (unsigned __int8)(16 * LowPart)) & 0xF0;
      }
      KeReleaseSpinLock(&PopIrpSerialLock, v10);
      goto LABEL_5;
    }
    goto LABEL_7;
  }
LABEL_5:
  Status = 0;
  a2->IoStatus.Status = 0;
LABEL_6:
  IofCompleteRequest(a2, 0);
  return Status;
}
