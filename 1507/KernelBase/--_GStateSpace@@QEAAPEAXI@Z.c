/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x18003B284
 * Callers:
 *     CloseState @ 0x180037D40 (CloseState.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800381B8 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x18003AE2C (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
