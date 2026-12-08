/*
 * XREFs of NtfsUpdateReadWriteDiskCounters
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateReadWriteDiskCounters(__int64 a1, PIRP a2, unsigned int a3)
{
  char v3; // al
  ULONG v4; // r14d
  ULONG WriteOperationCount; // esi
  ULONG64 v6; // r15
  ULONG64 v7; // rbp
  _KTHREAD *v10; // rcx
  _KTHREAD *CurrentThread; // rcx
  _KPROCESS *ThreadProcess; // rax
  _KTHREAD *Thread; // rcx
  BOOLEAN IsSystemThread; // al

  v3 = *(_BYTE *)(a1 + 32);
  v4 = 0;
  WriteOperationCount = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( v3 != 3 )
  {
    if ( v3 != 4 )
    {
      return;
    }
    WriteOperationCount = 1;
    v7 = a3;
    if ( a1 != *(_QWORD *)(a1 + 144) || !LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp != (_IRP *)3 )
      {
        return;
      }
      goto LABEL_11;
    }
    Thread = a2->Tail.Overlay.Thread;
    if ( !Thread || IoIsSystemThread(Thread) )
    {
LABEL_11:
      CurrentThread = KeGetCurrentThread();
      goto LABEL_5;
    }
    CurrentThread = a2->Tail.Overlay.Thread;
LABEL_5:
    if ( CurrentThread )
    {
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, v6, v7, v4, WriteOperationCount, 0);
    }
    return;
  }
  v10 = a2->Tail.Overlay.Thread;
  v4 = 1;
  v6 = a3;
  if ( v10 && !IoIsSystemThread(v10) )
  {
    CurrentThread = a2->Tail.Overlay.Thread;
    goto LABEL_5;
  }
  IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
  CurrentThread = KeGetCurrentThread();
  if ( !IsSystemThread )
  {
    goto LABEL_5;
  }
  if ( IoIsSystemThread(CurrentThread) && a1 == *(_QWORD *)(a1 + 144) && LOBYTE(IoGetTopLevelIrp()->Type) )
  {
    goto LABEL_11;
  }
}
