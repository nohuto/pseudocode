/*
 * XREFs of NtfsIoPerfPostFileObjectLatency
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfPostFileObjectLatency(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        GUID *a6)
{
  CHAR StackCount; // al
  __int64 v7; // r14
  GUID *Length; // r12
  LARGE_INTEGER v9; // r15
  LARGE_INTEGER ByteOffset; // r13
  __int64 v11; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _QWORD *p_Type; // rbp
  int v15; // ecx
  GUID *v16; // r8

  if ( a2 )
  {
    StackCount = a2->StackCount;
    v7 = a1 - 10496;
    Length = a6;
    v9.QuadPart = 0LL;
    ByteOffset.QuadPart = 0LL;
    v11 = a4;
    a6 = 0LL;
    if ( a2->CurrentLocation <= StackCount )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      p_Type = &CurrentStackLocation->FileObject->Type;
      if ( a4 == 29 )
      {
LABEL_4:
        v15 = _InterlockedIncrement(&dword_1400989E8);
        if ( v7 == -9472 )
        {
LABEL_5:
          _InterlockedDecrement(&dword_1400989E8);
          return;
        }
        if ( !*(_QWORD *)(v7 + 9472) || *(_DWORD *)(v7 + 9512) >= 0x40u || v15 > 64 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 9480));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 9496));
          goto LABEL_5;
        }
        NtfsInitializeIrpContextInternal(a2, 1, 0, &a6);
        if ( a6 )
        {
          NtfsSetIrpContextVcb((__int64)a6, v7);
          if ( CurrentStackLocation->MajorFunction == 2 )
          {
            ByteOffset = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
          }
          else if ( p_Type && p_Type[3] )
          {
            ObfReferenceObject(p_Type);
            v16 = a6;
            goto LABEL_15;
          }
          p_Type = 0LL;
LABEL_15:
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 284));
          *(_QWORD *)&v16[7].Data1 = p_Type;
          *(_QWORD *)&v16[10].Data1 = 0LL;
          *(_QWORD *)v16[10].Data4 = NtfsIoPerfLogFileObjectInfo;
          *(_QWORD *)&v16[11].Data1 = v16;
          *(_QWORD *)v16[9].Data4 = 0LL;
          *(_QWORD *)v16[36].Data4 = a5;
          *(_QWORD *)v16[39].Data4 = a3;
          *(LARGE_INTEGER *)&v16[36].Data1 = v9;
          *(_QWORD *)&v16[37].Data1 = Length;
          *(_QWORD *)v16[37].Data4 = 1LL;
          *(_QWORD *)&v16[38].Data1 = v11;
          v16[40].Data1 = 0;
          *(LARGE_INTEGER *)v16[38].Data4 = ByteOffset;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)v16[9].Data4, DelayedWorkQueue);
        }
      }
      else
      {
        switch ( CurrentStackLocation->MajorFunction )
        {
          case 0u:
          case 2u:
          case 9u:
          case 0x12u:
            Length = 0LL;
            goto LABEL_4;
          case 3u:
          case 4u:
            v9 = CurrentStackLocation->Parameters.Read.ByteOffset;
            if ( !Length )
            {
              Length = (GUID *)CurrentStackLocation->Parameters.Read.Length;
            }
            goto LABEL_4;
          default:
            __int2c();
            break;
        }
      }
    }
  }
}
