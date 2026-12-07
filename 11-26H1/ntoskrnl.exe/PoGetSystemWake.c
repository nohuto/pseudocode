/*
 * XREFs of PoGetSystemWake
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall PoGetSystemWake(PIRP Irp)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)&Irp->Tail.CompletionKey + 9 * Irp->StackCount + 10);
  if ( *(_BYTE *)(v1 + 184) )
  {
    return 0;
  }
  else
  {
    return *(_BYTE *)(v1 + 240);
  }
}
