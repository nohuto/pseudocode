/*
 * XREFs of NtfsPreProcessIo
 * Callers:
 *     NtfsMultipleAsync
 *     NtfsNonCachedIo
 *     NtfsReadBootSector
 *     NtfsSingleAsync
 * Callees:
 *     <none>
 */

char __fastcall NtfsPreProcessIo(__int64 a1, _IRP *a2, unsigned int a3)
{
  char result; // al
  signed __int32 v6; // edx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  void *v9; // rdx
  __int64 (__fastcall *v10)(__int64, _IRP *, __int64); // rcx
  _IO_STACK_LOCATION *v11; // r8

  result = *(_BYTE *)(a1 + 12) & 1;
  v6 = 0;
  if ( a3 )
  {
    if ( !result )
    {
      v6 = _InterlockedExchangeAdd((volatile signed __int32 *)&a2->AssociatedIrp, a3);
LABEL_3:
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      if ( v6 )
      {
        return result;
      }
      goto LABEL_4;
    }
    a2->AssociatedIrp.IrpCount = a3;
  }
  else if ( !result )
  {
    goto LABEL_3;
  }
LABEL_4:
  if ( a3 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
  }
  v9 = *(void **)(a1 + 208);
  v10 = NtfsMasterIrpSyncCompletionRoutine;
  v11 = a2->Tail.Overlay.CurrentStackLocation;
  if ( !result )
  {
    v10 = NtfsMasterIrpAsyncCompletionRoutine;
  }
  v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)v10;
  v11[-1].Context = v9;
  v11[-1].Control = -32;
  if ( a3 )
  {
    --a2->CurrentLocation;
    --a2->Tail.Overlay.CurrentStackLocation;
  }
  return result;
}
