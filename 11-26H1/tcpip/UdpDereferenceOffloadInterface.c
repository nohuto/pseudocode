/*
 * XREFs of UdpDereferenceOffloadInterface @ 0x14012C1A4
 * Callers:
 *     UdpNlClientCleanupInterface @ 0x14012C180 (UdpNlClientCleanupInterface.c)
 *     UdpOffloadWorkQueueRoutine @ 0x14016BA70 (UdpOffloadWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpDereferenceOffloadInterface(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64(a1 + 3, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
      __fastfail(0xEu);
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
