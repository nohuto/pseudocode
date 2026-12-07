/*
 * XREFs of ViDdiDispatchWmi
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     ViDdiBuildWmiRegInfoData
 *     ViDdiDispatchWmiQueryAllData
 */

__int64 __fastcall ViDdiDispatchWmi(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  UCHAR MinorFunction; // al
  unsigned int AllData; // ebx
  _DWORD *p_NamedPipeType; // r14
  unsigned int LowPart; // ebp
  unsigned int v8; // eax
  ULONG_PTR v9; // rsi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( MinorFunction != 11 )
    {
      goto LABEL_11;
    }
    if ( CurrentStackLocation->Parameters.WMI.ProviderId != a1 )
    {
      goto LABEL_4;
    }
    p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v8 = ViDdiBuildWmiRegInfoData(CurrentStackLocation->Parameters.Create.Options, 0LL);
    v9 = v8;
    if ( v8 <= LowPart )
    {
      ViDdiBuildWmiRegInfoData(CurrentStackLocation->Parameters.Create.Options, (__int64)p_NamedPipeType);
      AllData = 0;
      a2->IoStatus.Information = v9;
    }
    else
    {
      if ( LowPart < 4 )
      {
LABEL_4:
        AllData = -1073741637;
        goto LABEL_10;
      }
      *p_NamedPipeType = v8;
      AllData = -1073741789;
      a2->IoStatus.Information = 4LL;
    }
  }
  else
  {
    AllData = ViDdiDispatchWmiQueryAllData(a1, (__int64)a2);
  }
LABEL_10:
  if ( AllData != -1073741637 )
  {
    a2->IoStatus.Status = AllData;
    goto LABEL_13;
  }
LABEL_11:
  AllData = a2->IoStatus.Status;
LABEL_13:
  IofCompleteRequest(a2, 0);
  return AllData;
}
