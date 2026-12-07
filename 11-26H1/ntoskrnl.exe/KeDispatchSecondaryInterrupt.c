/*
 * XREFs of KeDispatchSecondaryInterrupt
 * Callers:
 *     HalpInvokeIsrForGsiv
 * Callees:
 *     KiInsertSecondarySignalList
 *     KiInterruptDispatchCommon
 */

bool __fastcall KeDispatchSecondaryInterrupt(unsigned int a1, int a2, int *a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int128 *v4; // rdi
  bool v5; // si
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[1] = v7;
  v7[0] = v7;
  CurrentIrql = KeGetCurrentIrql();
  v4 = (__int128 *)v7;
  if ( !CurrentIrql )
  {
    v4 = 0LL;
  }
  v5 = KiInterruptDispatchCommon(1, a1, (a2 & 0x100000) != 0, v4, a3);
  if ( CurrentIrql )
  {
    KiInsertSecondarySignalList((_QWORD **)v4);
  }
  return v5;
}
