/*
 * XREFs of EtwpAdjustTraceBuffers
 * Callers:
 *     <none>
 * Callees:
 *     EtwpAdjustLastBranchLookasideBuffers
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAdjustStackLookasideBuffers
 *     PsGetCurrentServerSiloGlobals
 *     PspGetNextSilo
 */

void EtwpAdjustTraceBuffers()
{
  __int64 *v0; // rcx
  __int64 *NextSilo; // rax
  __int64 *v2; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  struct _LIST_ENTRY *Blink; // rdi
  __int64 v5; // rcx

  if ( EtwpHostSiloState && !*(_DWORD *)(EtwpHostSiloState + 4340) )
  {
    EtwpAdjustSiloTraceBuffers(EtwpHostSiloState);
    v0 = 0LL;
    while ( 1 )
    {
      NextSilo = PspGetNextSilo(v0, 1);
      v2 = NextSilo;
      if ( !NextSilo )
      {
        break;
      }
      CurrentThread = KeGetCurrentThread();
      Blink = CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
      CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)NextSilo;
      v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
      if ( v5 )
      {
        if ( !*(_DWORD *)(v5 + 4340) )
        {
          EtwpAdjustSiloTraceBuffers(v5);
        }
      }
      v0 = v2;
      KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
    }
    EtwpAdjustStackLookasideBuffers();
    EtwpAdjustLastBranchLookasideBuffers();
    _InterlockedExchange(&EtwpBufferAdjustmentActive, 0);
  }
}
