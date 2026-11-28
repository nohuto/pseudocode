/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x18003D22C
 * Callers:
 *     CloseStateAtom @ 0x18003EF70 (CloseStateAtom.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003F2FC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall StateAtom::`scalar deleting destructor'(PVOID *P)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[2]);
  P[2] = 0LL;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
