/*
 * XREFs of IoWMICompleteRequest
 * Callers:
 *     IoWMISystemControl
 *     WmipQueryWmiDataBlock
 * Callees:
 *     IofCompleteRequest
 */

__int64 __fastcall IoWMICompleteRequest(__int64 a1, __int64 a2, IRP *a3, int a4, ULONG a5)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r10
  int v6; // ebx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rdx
  unsigned int CompletionMode; // r9d
  unsigned int v10; // r8d
  unsigned int MaximumInstances; // r10d
  unsigned int v13; // edi
  __int64 i; // rcx
  int v15; // r9d

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v6 = a4;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( CurrentStackLocation->MinorFunction )
  {
    if ( CurrentStackLocation->MinorFunction == 1 )
    {
      v10 = a5 + Parameters[1].InboundQuota;
      if ( a4 >= 0 )
      {
        Parameters->NamedPipeType = v10;
        *(_QWORD *)&Parameters->InboundQuota = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_5;
      }
    }
    else
    {
      if ( CurrentStackLocation->MinorFunction != 9 )
      {
        goto LABEL_8;
      }
      v10 = a5 + Parameters[1].OutboundQuota;
      if ( a4 >= 0 )
      {
        Parameters->NamedPipeType = v10;
        *(_QWORD *)&Parameters->InboundQuota = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        Parameters[1].DefaultTimeout.LowPart = a5;
        goto LABEL_5;
      }
    }
LABEL_18:
    if ( v6 == -1073741789 )
    {
      goto LABEL_4;
    }
LABEL_8:
    v10 = 0;
    goto LABEL_5;
  }
  CompletionMode = Parameters[1].CompletionMode;
  v10 = CompletionMode + a5;
  if ( v6 < 0 )
  {
    goto LABEL_18;
  }
  if ( v10 > CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
LABEL_4:
    Parameters[1].CompletionMode = v10;
    Parameters->NamedPipeType = 56;
    v10 = 56;
    Parameters[1].ReadMode = 32;
    v6 = 0;
    goto LABEL_5;
  }
  MaximumInstances = Parameters[1].MaximumInstances;
  v13 = MaximumInstances;
  *(_QWORD *)&Parameters->InboundQuota = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  for ( Parameters->NamedPipeType = v10;
        v13;
        *(&Parameters[1].DefaultTimeout.LowPart + 2 * v13) = *(&Parameters[1].OutboundQuota + v13) )
  {
    --v13;
  }
  for ( i = 0LL; (unsigned int)i < MaximumInstances; CompletionMode = v15 & 0xFFFFFFF8 )
  {
    *(&Parameters[1].OutboundQuota + 2 * i) = CompletionMode;
    v15 = *(&Parameters[1].DefaultTimeout.LowPart + 2 * i) + CompletionMode + 7;
    i = (unsigned int)(i + 1);
  }
LABEL_5:
  a3->IoStatus.Information = v10;
  a3->IoStatus.Status = v6;
  IofCompleteRequest(a3, 0);
  return (unsigned int)v6;
}
