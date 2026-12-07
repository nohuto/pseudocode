/*
 * XREFs of IopLiveDumpCorralProcessors
 * Callers:
 *     IopLiveDumpEnterCorralledState
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpInitiateCorralStateChange
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceCorralProcessorsDuration
 *     IopLiveDumpTraceNoArgs
 *     KeEnumerateNextProcessor
 *     KeSetSystemGroupAffinityThread
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall IopLiveDumpCorralProcessors(__int64 a1)
{
  __int64 v1; // rdi
  __int64 MillisecondCounter; // r13
  _GROUP_AFFINITY *v4; // rdx
  __int64 v5; // r14
  __int64 v6; // r12
  unsigned int v7; // ecx
  int v8; // edx
  __int64 *v9; // rcx
  unsigned __int8 CurrentIrql; // si
  int v11; // esi
  __int64 v12; // r9
  __int64 v13; // r9
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v18[2]; // [rsp+48h] [rbp-20h] BYREF
  __int16 v19; // [rsp+58h] [rbp-10h]
  int v20; // [rsp+5Ah] [rbp-Eh]
  __int16 v21; // [rsp+5Eh] [rbp-Ah]
  int v22; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+60h] BYREF

  v1 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  MillisecondCounter = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  v4 = (_GROUP_AFFINITY *)(a1 + 96);
  v5 = 0LL;
  Affinity = 0LL;
  v20 = 0;
  v6 = 0LL;
  v21 = 0;
  v7 = *(_DWORD *)KiGlobalState;
  Affinity.Reserved[1] = 0;
  Affinity.Reserved[2] = 0;
  *(_DWORD *)&Affinity.Group = (unsigned __int16)(v7 >> 6);
  Affinity.Mask = 1LL << v7;
  v22 = 0;
  v24 = 0LL;
  v16 = 0LL;
  v25 = 0LL;
  KeSetSystemGroupAffinityThread(&Affinity, v4);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 12) = 1;
  if ( IopLiveDumpIsTracingEnabled() )
  {
    v9 = LIVEDUMP_EVENT_SIZING_WORKFLOW_SYSTEM_QUIESCE_START;
    if ( (*(_DWORD *)(v1 + 80) & 1) == 0 )
    {
      v9 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_SYSTEM_QUIESCE_START;
    }
    IopLiveDumpTraceNoArgs((__int64)v9);
  }
  if ( (*(_DWORD *)(v1 + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
  }
  *(_BYTE *)(a1 + 88) = CurrentIrql;
  *(_QWORD *)(a1 + 48) = IopLiveDumpCorralDpc;
  v19 = 0;
  *(_DWORD *)(a1 + 24) = 531;
  *(_QWORD *)(a1 + 56) = a1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v18[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
  v18[0] = (unsigned __int16 *)&KeActiveProcessors;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v22, v18) )
  {
    if ( v22 == *(_DWORD *)(a1 + 112) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 16);
      if ( !*(_QWORD *)(a1 + 80) )
      {
        *(_WORD *)(a1 + 26) = v22 + 2048;
      }
      KiInsertQueueDpc(a1 + 24, 0LL, 0LL, 0LL, 0);
      v23 = 0;
      while ( v11 == *(_DWORD *)(a1 + 16) )
      {
        KeYieldProcessorEx(&v23);
      }
    }
  }
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v1 + 80) & 0x80u) != 0 )
  {
    v5 = IopLiveDumpGetMillisecondCounter(0) - MillisecondCounter;
  }
  if ( (*(_DWORD *)(v1 + 80) & 0x100) == 0 )
  {
    IopLiveDumpInitiateCorralStateChange(a1, 2, &v24, v12);
    v6 = v24;
  }
  PoAllProcIntrDisabled = 1;
  IopLiveDumpInitiateCorralStateChange(a1, 7, &v16, v12);
  IopLiveDumpInitiateCorralStateChange(a1, 3, &v25, v13);
  *(_DWORD *)(a1 + 8) |= 1u;
  v14 = *(_DWORD *)(v1 + 80);
  if ( (v14 & 0x80u) != 0 )
  {
    LOBYTE(v14) = IopLiveDumpTraceCorralProcessorsDuration(*(_QWORD *)a1, v5, v6, v16, v25);
  }
  return v14;
}
