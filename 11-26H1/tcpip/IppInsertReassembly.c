/*
 * XREFs of IppInsertReassembly @ 0x140019AC4
 * Callers:
 *     IppCreateInReassemblySet @ 0x14001986C (IppCreateInReassemblySet.c)
 *     IppFindOrCreateGroupForFragment @ 0x140198814 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r8
  unsigned __int64 v5; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  int v7; // ecx
  unsigned int v8; // ebx
  __int64 v9; // r14

  v4 = *(_QWORD *)(a2 + 16);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v4, 0LL);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  }
  else
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 48), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v4, 0LL);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  }
  RtlRestructureHashTable(v6, 128);
  v7 = *(_DWORD *)(a2 + 40);
  v8 = v5 + 120;
  v9 = *(_QWORD *)(a1 + 88);
  if ( (_DWORD)v5 == -120 )
    v8 = 1;
  *(_DWORD *)(a2 + 44) = v8;
  if ( !v7 || (int)(v8 - v7) < 0 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v9) )
      RtlResumeTimerWheel(v9, (unsigned int)v5);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v9, a2 + 24) && v8 )
      IppTimerUpdateNextExpirationTick((unsigned int)v5, v8);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
