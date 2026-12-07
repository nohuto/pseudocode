/*
 * XREFs of IoRetrievePriorityInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoRetrievePriorityInfo(
        PIRP Irp,
        PFILE_OBJECT FileObject,
        PETHREAD Thread,
        PIO_PRIORITY_INFO PriorityInfo)
{
  _IO_PRIORITY_HINT v4; // r11d
  _DWORD *FileObjectExtension; // rax
  _IO_PRIORITY_HINT v6; // ecx
  unsigned __int64 v7; // rax
  _IO_PRIORITY_HINT v8; // eax
  ULONG Flags; // r10d
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  unsigned int v13; // ecx
  int v14; // eax
  unsigned __int64 v15; // rax
  _IO_PRIORITY_HINT v16; // eax
  PETHREAD v17; // rax

  v4 = IoPriorityNormal;
  PriorityInfo->IoPriority = IoPriorityNormal;
  if ( !Irp || (Flags = Irp->Flags, (Flags & 0xE0000) == 0) )
  {
    if ( FileObject )
    {
      FileObjectExtension = FileObject->FileObjectExtension;
      if ( FileObjectExtension )
      {
        v14 = FileObjectExtension[22];
        if ( v14 )
        {
          PriorityInfo->IoPriority = v14 - 1;
          goto LABEL_14;
        }
      }
      if ( !Thread )
      {
LABEL_39:
        *(_QWORD *)&PriorityInfo->ThreadPriority = -1LL;
        return 0;
      }
      v6 = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7;
      v7 = Thread->Process[1].Padding[3];
      if ( v7 )
      {
        v8 = *(_DWORD *)(v7 + 1084);
        if ( v6 >= v8 )
        {
          v6 = v8;
        }
      }
      if ( v6 < IoPriorityNormal && Thread == KeGetCurrentThread() && LODWORD(Thread[1].Timer.TimerListEntry.Flink) )
      {
        v6 = IoPriorityNormal;
      }
    }
    else
    {
      if ( !Thread )
      {
        goto LABEL_39;
      }
      v6 = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7;
      v15 = Thread->Process[1].Padding[3];
      if ( v15 )
      {
        v16 = *(_DWORD *)(v15 + 1084);
        if ( v6 >= v16 )
        {
          v6 = v16;
        }
      }
      if ( v6 < IoPriorityNormal && Thread == KeGetCurrentThread() )
      {
        if ( LODWORD(Thread[1].Timer.TimerListEntry.Flink) )
        {
          v6 = IoPriorityNormal;
        }
        PriorityInfo->IoPriority = v6;
        goto LABEL_15;
      }
    }
    PriorityInfo->IoPriority = v6;
    goto LABEL_15;
  }
  if ( (Flags & 0xE0000) >= 0x60000
    || (v17 = Irp->Tail.Overlay.Thread) == 0LL
    || !LODWORD(v17[1].Timer.TimerListEntry.Flink) )
  {
    v4 = ((Flags >> 17) & 7) - 1;
  }
  PriorityInfo->IoPriority = v4;
LABEL_14:
  if ( !Thread )
  {
    goto LABEL_39;
  }
LABEL_15:
  PriorityInfo->ThreadPriority = Thread->BasePriority;
  v10 = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 12) & 7;
  v11 = Thread->Process[1].Padding[3];
  if ( v11 )
  {
    v13 = *(_DWORD *)(v11 + 1092);
    if ( v10 >= v13 )
    {
      v10 = v13;
    }
  }
  PriorityInfo->PagePriority = v10;
  return 0;
}
