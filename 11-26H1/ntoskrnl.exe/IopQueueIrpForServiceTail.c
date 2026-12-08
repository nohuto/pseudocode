/*
 * XREFs of IopQueueIrpForServiceTail
 * Callers:
 *     IopQueuePairedCopyWriteIrp
 *     IopSynchronousServiceTail
 * Callees:
 *     IopIsIosbInLockedRange
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 */

char __fastcall IopQueueIrpForServiceTail(PIRP a1, struct _FILE_OBJECT *a2, char a3)
{
  ULONG Flags; // edx
  int v6; // ecx
  char v7; // r8
  char result; // al

  Flags = a1->Flags;
  v6 = Flags & 0x200000;
  if ( (a3 || a1->Overlay.AllocationSize.QuadPart) && !v6 )
  {
    if ( (a2->Flags & 2) != 0 )
    {
      a1->AllocationFlags |= 2u;
    }
    return IopQueueThreadIrp(a1);
  }
  if ( v6 )
  {
    v7 = 0;
LABEL_6:
    result = IopQueueIrpToFileObject(a1, a2, v7);
    goto LABEL_15;
  }
  if ( a1->Overlay.AsynchronousParameters.UserApcContext && !a1->UserEvent && a2->CompletionContext )
  {
    v7 = 1;
    goto LABEL_6;
  }
  if ( (Flags & 0x10) != 0 || a2->CompletionContext || !a2->FileObjectExtension )
  {
    return IopQueueThreadIrp(a1);
  }
  result = IopIsIosbInLockedRange(a2, a1);
LABEL_15:
  if ( !result )
  {
    return IopQueueThreadIrp(a1);
  }
  return result;
}
