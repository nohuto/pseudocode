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
  unsigned __int64 LockedVadEvent; // rbx
  unsigned __int64 AweViewPageSize; // rax
  _KPROCESS *v4; // r8
  int v5; // eax
  __int64 v6; // r9
  unsigned __int64 v7; // rdi
  ULONG_PTR *ProcessPartition; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  LockedVadEvent = MiLocateLockedVadEvent(a1, 0x100u);
  AweViewPageSize = 1LL;
  if ( (*(_DWORD *)(*(_QWORD *)(LockedVadEvent + 72) + 8LL) & 1) == 0 )
  {
    AweViewPageSize = MiGetAweViewPageSize(LockedVadEvent + 24);
    if ( !AweViewPageSize )
    {
      AweViewPageSize = MiPageChainCount(v4);
    }
  }
  v5 = MiPageSizeToPteLevel(AweViewPageSize);
  v7 = MiResidentPagesForSpan(
         (*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32)) << 12,
         ((*(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32)) << 12) | 0xFFF,
         v5);
  ProcessPartition = (ULONG_PTR *)MiGetProcessPartition((__int64)Process);
  if ( !(unsigned int)MiChargeResident(ProcessPartition, v7, 128LL) )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(LockedVadEvent + 88) = v7;
  return 0LL;
}
