/*
 * XREFs of USBPORT_RhIntrEp_PeekNext_TxqIrp @ 0x18003AD10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

_LIST_ENTRY **__fastcall USBPORT_RhIntrEp_PeekNext_TxqIrp(char *Csq, PIRP Irp, _LIST_ENTRY *PeekContext)
{
  char *v3; // rdi
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _LIST_ENTRY **v10; // rdx
  _LIST_ENTRY *Flink; // rax

  v3 = Csq - 4872;
  p_Blink = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(*((_QWORD *)v3 + 2) + 64LL);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1213361008;
    *(_QWORD *)(v8 + v9 + 8) = Irp;
    *(_QWORD *)(v8 + v9 + 16) = PeekContext;
    *(_QWORD *)(v8 + v9 + 24) = 0LL;
  }
  v10 = (_LIST_ENTRY **)(v3 + 4856);
  if ( Irp )
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  else
    Flink = *v10;
  while ( Flink != (_LIST_ENTRY *)v10 )
  {
    p_Blink = &Flink[-11].Blink;
    if ( Flink[1].Flink[3].Flink == PeekContext )
      break;
    Flink = Flink->Flink;
  }
  return p_Blink;
}
