/*
 * XREFs of KiAllocateProcessorNumber
 * Callers:
 *     KiAllocateProcessorStateInitializationParameters
 *     KiConfigureInitialNodes
 * Callees:
 *     KiAdjustGroupConfiguration
 *     KiAllocateProcessorNumberFromGroup
 *     KiAllocateSchedulerSubNode
 *     KiCommitGroupSubNodeAssignments
 *     KiUncommitGroupSubNodeAssignments
 */

__int64 __fastcall KiAllocateProcessorNumber(int a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdi
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rdx
  _WORD *SchedulerSubNode; // rax
  unsigned int v10; // r11d

  v2 = 0;
  v3 = 0LL;
  v5 = -1;
  v6 = 0;
  v7 = KeNodeBlock[a1];
  while ( v6 < (unsigned __int16)KiSubNodeCount )
  {
    v8 = KiSubNodeConfigBlock + 24LL * v6;
    if ( *(unsigned __int16 *)(v8 + 2) == a1
      && (unsigned int)__popcnt(*(_QWORD *)(v8 + 16)) < *(unsigned __int8 *)(v8 + 4) )
    {
      v3 = KiSubNodeConfigBlock + 24LL * v6;
      v5 = v6;
      break;
    }
    ++v6;
  }
  if ( (*(_BYTE *)(v3 + 5) & 2) == 0 )
  {
    KiAdjustGroupConfiguration(v3);
    if ( (*(_BYTE *)(v3 + 5) & 2) == 0 )
    {
      KiCommitGroupSubNodeAssignments(*(_WORD *)(v3 + 6));
      v2 = 1;
    }
  }
  if ( *(_QWORD *)(KiSubNodes + 8LL * v5) )
  {
    goto LABEL_15;
  }
  SchedulerSubNode = KiAllocateSchedulerSubNode((_WORD *)v3);
  if ( SchedulerSubNode )
  {
    *(_QWORD *)(KiSubNodes + 8LL * v5) = SchedulerSubNode;
    SchedulerSubNode[71] = *(_WORD *)(v7 + 44);
    *(_QWORD *)(*(_QWORD *)(v7 + 32) + 8LL * (unsigned int)(*(_DWORD *)(v7 + 44))++) = SchedulerSubNode;
LABEL_15:
    KiAllocateProcessorNumberFromGroup(*(_WORD *)(v3 + 6), (unsigned int *)a2);
    *(_QWORD *)(v3 + 16) |= 1LL << *(_BYTE *)(a2 + 2);
    return 0;
  }
  v10 = -1073741670;
  if ( v2 )
  {
    KiUncommitGroupSubNodeAssignments(*(_WORD *)(v3 + 6), 0LL);
  }
  return v10;
}
