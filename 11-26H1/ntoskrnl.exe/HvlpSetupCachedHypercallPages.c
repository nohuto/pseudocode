/*
 * XREFs of HvlpSetupCachedHypercallPages
 * Callers:
 *     HvlInitializeProcessor
 *     HvlPhase1Initialize
 * Callees:
 *     InitializeSListHead
 *     InterlockedPushListSList
 *     MmGetPhysicalAddress
 */

PSLIST_ENTRY __fastcall HvlpSetupCachedHypercallPages(_SLIST_HEADER *a1)
{
  unsigned __int64 Alignment; // rdi
  _SLIST_HEADER *v2; // r14
  unsigned __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v5; // r15
  __int64 v6; // rbx

  Alignment = a1[2252].Alignment;
  v2 = a1 + 2248;
  v3 = Alignment + 0x2000;
  InitializeSListHead(a1 + 2248);
  v4 = 0;
  v5 = 0LL;
  do
  {
    v6 = v5 << 12;
    *(PHYSICAL_ADDRESS *)(Alignment + v6 + 8208) = MmGetPhysicalAddress((PVOID)((v5 << 12) + v3));
    ++v4;
    ++v5;
    *(_QWORD *)(Alignment + v6 + 0x2000) = v3 + ((unsigned __int64)v4 << 12);
  }
  while ( v4 < 3 );
  *(PHYSICAL_ADDRESS *)(Alignment + 20496) = MmGetPhysicalAddress((PVOID)(Alignment + 20480));
  *(_QWORD *)(Alignment + 20480) = 0LL;
  return InterlockedPushListSList(v2, (PSLIST_ENTRY)(Alignment + 0x2000), (PSLIST_ENTRY)(Alignment + 20480), 4u);
}
