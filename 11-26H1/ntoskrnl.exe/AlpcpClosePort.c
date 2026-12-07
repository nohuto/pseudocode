/*
 * XREFs of AlpcpClosePort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDoPortCleanup
 *     AlpcpSendCloseMessage
 *     KeLeaveCriticalRegion
 */

void __fastcall AlpcpClosePort(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( a3 == 1 )
  {
    if ( (*(_DWORD *)(a2 + 256) & 0x100000) != 0 )
    {
      goto LABEL_6;
    }
    v6 = 0LL;
    if ( (*(_QWORD *)(a2 + 24) & 1) == 0 )
    {
      v6 = *(_QWORD *)(a2 + 24);
    }
    if ( v6 == a1 )
    {
LABEL_6:
      AlpcpDoPortCleanup(a2, a1, 1LL, a4);
      if ( (*(_DWORD *)(a2 + 256) & 0x1000) == 0 )
      {
        AlpcpSendCloseMessage(a2);
      }
    }
  }
  KeLeaveCriticalRegion();
}
