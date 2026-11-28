/*
 * XREFs of IppInitializeLockedList @ 0x1C00A2C7C
 * Callers:
 *     IppCreateCompartment @ 0x1C008D014 (IppCreateCompartment.c)
 *     IppStartInterfaceManager @ 0x1C00A2990 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00A2BB0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00A2C10 (IppStartFlc.c)
 *     IppInitializeProtocolGlobals @ 0x1C0154D2C (IppInitializeProtocolGlobals.c)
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
