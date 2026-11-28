/*
 * XREFs of IppInitializeLockedList @ 0x140187804
 * Callers:
 *     IppStartFlc @ 0x140187B20 (IppStartFlc.c)
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 *     IppStartInterfaceManager @ 0x14018A090 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 *     IppStartNlp @ 0x140196720 (IppStartNlp.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInitializeLockedList(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
