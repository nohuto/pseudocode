/*
 * XREFs of ndisStackExpansionDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisStackExpansionDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        _KEVENT *SystemArgument2)
{
  unsigned int v6; // eax

  v6 = KeGetPcr()->Prcb.Number << 12;
  IoGetStackLimits((PULONG_PTR)(qword_140125010 + v6), (PULONG_PTR)(v6 + qword_140125008));
  if ( SystemArgument1 && _InterlockedExchangeAdd((volatile signed __int32 *)SystemArgument1, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(SystemArgument1, '  DN');
  }
  if ( SystemArgument2 )
  {
    KeSetEvent(SystemArgument2, 0, 0);
  }
}
