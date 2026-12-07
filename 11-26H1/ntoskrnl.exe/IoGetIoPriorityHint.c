/*
 * XREFs of IoGetIoPriorityHint
 * Callers:
 *     IopSynchronousServiceTail
 * Callees:
 *     <none>
 */

IO_PRIORITY_HINT __stdcall IoGetIoPriorityHint(PIRP Irp)
{
  ULONG Flags; // edx
  IO_PRIORITY_HINT result; // eax
  PETHREAD Thread; // rdx

  Flags = Irp->Flags;
  if ( (Flags & 0xE0000) == 0 )
  {
    return 2;
  }
  result = ((Flags >> 17) & 7) - 1;
  if ( (Flags & 0xE0000) < 0x60000 )
  {
    Thread = Irp->Tail.Overlay.Thread;
    if ( Thread )
    {
      if ( LODWORD(Thread[1].Timer.TimerListEntry.Flink) )
      {
        return 2;
      }
    }
  }
  return result;
}
