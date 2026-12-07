/*
 * XREFs of IoSetIoPriorityHint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoSetIoPriorityHint(PIRP Irp, IO_PRIORITY_HINT PriorityHint)
{
  if ( (unsigned int)PriorityHint >= MaxIoPriorityTypes )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Irp->Flags = ((PriorityHint << 17) + 0x20000) | Irp->Flags & 0xFFF1FFFF;
  return 0;
}
