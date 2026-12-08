/*
 * XREFs of IopSetIrpPriorityHintFromFileObject
 * Callers:
 *     IopSynchronousServiceTail
 * Callees:
 *     <none>
 */

__int64 __fastcall IopSetIrpPriorityHintFromFileObject(struct _FILE_OBJECT *a1, PIRP a2)
{
  _DWORD *FileObjectExtension; // rax
  struct _KTHREAD *CurrentThread; // r8
  int v4; // eax
  unsigned __int64 v5; // rcx
  int v6; // ecx
  __int64 result; // rax
  int v8; // ecx

  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension && (v8 = FileObjectExtension[22]) != 0 )
  {
    result = (v8 << 17) | a2->Flags & 0xFFF1FFFF;
    a2->Flags = result;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v4 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v5 = CurrentThread->Process[1].Padding[3];
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 1084);
      if ( v4 >= v6 )
      {
        v4 = v6;
      }
    }
    if ( v4 < 2 && CurrentThread == KeGetCurrentThread() )
    {
      if ( LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
      {
        v4 = 2;
      }
    }
    result = a2->Flags & 0xFFF1FFFF | ((v4 << 17) + 0x20000);
    a2->Flags = result;
  }
  return result;
}
