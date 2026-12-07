/*
 * XREFs of IppInsertReassembly
 * Callers:
 *     IppCreateInReassemblySet
 *     IppFindOrCreateGroupForFragment
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     RtlRestructureHashTable
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r8
  unsigned __int64 v5; // rdi
  __int64 v6; // r9
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  int v8; // ecx
  unsigned int v9; // ebx
  __int64 v10; // r14

  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v4, 0LL);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  }
  else
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 48), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v4, 0LL);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  }
  RtlRestructureHashTable(v7, 110, 90, v6, 0x80u);
  v8 = *(_DWORD *)(a2 + 40);
  v9 = v5 + 120;
  v10 = *(_QWORD *)(a1 + 88);
  if ( (_DWORD)v5 == -120 )
  {
    v9 = 1;
  }
  *(_DWORD *)(a2 + 44) = v9;
  if ( !v8 || (int)(v9 - v8) < 0 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10) )
    {
      RtlResumeTimerWheel(v10, (unsigned int)v5);
    }
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v10, a2 + 24) && v9 )
    {
      IppTimerUpdateNextExpirationTick(v5, v9);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
