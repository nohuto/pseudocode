/*
 * XREFs of IoValidateDeviceIoControlAccess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoValidateDeviceIoControlAccess(PIRP Irp, ULONG RequiredAccess)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx

  if ( (RequiredAccess & 3) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned __int8)(CurrentStackLocation->MajorFunction - 13) > 1u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Irp->RequestorMode )
  {
    return RequiredAccess != ((unsigned __int8)RequiredAccess & (CurrentStackLocation->Flags & 1 | ((CurrentStackLocation->Flags & 4) != 0
                                                                                                  ? 2
                                                                                                  : 0)))
         ? 0xC0000022
         : 0;
  }
  return 0;
}
