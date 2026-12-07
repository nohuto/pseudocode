/*
 * XREFs of MiCreateUserPhysicalViewCharges
 * Callers:
 *     MiReserveUserMemoryFinishVad
 * Callees:
 *     MiChargeResident
 *     MiGetAweViewPageSize
 *     MiGetProcessPartition
 *     MiLocateLockedVadEvent
 *     MiPageChainCount
 *     MiPageSizeToPteLevel
 *     MiResidentPagesForSpan
 */

__int64 __fastcall MiCreateUserPhysicalViewCharges(__int64 a1)
{
  _KPROCESS *Process; // rsi
  _QWORD *LockedVadEvent; // rbx
  unsigned __int64 AweViewPageSize; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // r9
  unsigned __int64 v9; // rdi
  ULONG_PTR *ProcessPartition; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  LockedVadEvent = (_QWORD *)MiLocateLockedVadEvent(a1, 0x100u);
  AweViewPageSize = 1LL;
  v4 = LockedVadEvent[9];
  v5 = *(unsigned int *)(v4 + 8);
  if ( (v5 & 1) == 0 )
  {
    AweViewPageSize = MiGetAweViewPageSize((__int64)(LockedVadEvent + 3), v5, v4, LockedVadEvent[8]);
    if ( !AweViewPageSize )
    {
      AweViewPageSize = MiPageChainCount(v6);
    }
  }
  v7 = MiPageSizeToPteLevel(AweViewPageSize);
  v9 = MiResidentPagesForSpan(
         (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32)) << 12,
         ((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) << 12) | 0xFFF,
         v7,
         v8);
  ProcessPartition = (ULONG_PTR *)MiGetProcessPartition((__int64)Process);
  if ( !(unsigned int)MiChargeResident(ProcessPartition, v9, 128LL) )
  {
    return 3221225626LL;
  }
  LockedVadEvent[11] = v9;
  return 0LL;
}
