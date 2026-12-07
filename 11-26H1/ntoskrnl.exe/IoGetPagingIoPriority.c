/*
 * XREFs of IoGetPagingIoPriority
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IO_PAGING_PRIORITY __stdcall IoGetPagingIoPriority(PIRP Irp)
{
  ULONG Flags; // eax

  Flags = Irp->Flags;
  if ( (Flags & 2) == 0 )
  {
    return 0;
  }
  if ( (Flags & 0xE0000) != 0 )
  {
    return ((Flags & 0xE0000) == 655360) + 1;
  }
  return 1;
}
