/*
 * XREFs of KiScanInterruptObjectList
 * Callers:
 *     KiChainedDispatch
 * Callees:
 *     EtwGetKernelTraceTimestamp
 *     KiCallInterruptServiceRoutine
 *     KiDispatchPassiveInterrupts
 *     KiStartInterruptCycleAccumulation
 *     KzSetIrqlUnsafe
 *     PerfInfoLogInterrupt
 */

void __fastcall KiScanInterruptObjectList()
{
  __int64 v0; // rbp
  __int64 v1; // rsi
  unsigned __int64 v2; // rcx
  unsigned __int8 CurrentIrql; // al
  __int64 v4; // r12
  bool v5; // zf
  int v6; // edi
  __int64 v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int v10; // edx
  unsigned __int8 v11; // [rsp+20h] [rbp-48h]
  unsigned __int64 v12[8]; // [rsp+28h] [rbp-40h] BYREF

  v2 = *(unsigned __int8 *)(v1 + 92);
  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(v2);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v2);
  }
  *(_BYTE *)(v0 - 87) = CurrentIrql;
  KiStartInterruptCycleAccumulation((__int64)KeGetCurrentPrcb(), 1);
  _enable();
  v4 = v1 + 8;
  v5 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) == 0;
  *(_BYTE *)(v0 + 243) = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
  if ( !v5 )
  {
    EtwGetKernelTraceTimestamp(v12, 0x20004000u);
  }
  while ( 2 )
  {
    v6 = 0;
    do
    {
      v7 = v4 - 8;
      if ( (*(_DWORD *)(v7 + 104) & 1) != 0 )
      {
        v11 = 0;
      }
      else
      {
        v8 = *(unsigned __int8 *)(v7 + 93);
        if ( !(_BYTE)v8 )
        {
          KiDispatchPassiveInterrupts(v7);
          *(_BYTE *)(v0 + 243) = 0;
          goto LABEL_20;
        }
        if ( (_BYTE)v8 != *(_BYTE *)(v1 + 92) )
        {
          __writecr8(v8);
        }
        v11 = KiCallInterruptServiceRoutine(v7, 1);
        v9 = *(unsigned __int8 *)(v1 + 92);
        if ( (_BYTE)v9 != *(_BYTE *)(v7 + 93) )
        {
          __writecr8(v9);
        }
      }
      if ( *(_BYTE *)(v0 + 243) )
      {
        *(_BYTE *)(v0 + 243) = 0;
        v10 = v11;
        BYTE1(v10) = *(_BYTE *)(v7 + 88);
        PerfInfoLogInterrupt(v7, v10, (__int64)v12);
        EtwGetKernelTraceTimestamp(v12, 0x20004000u);
      }
      if ( v11 )
      {
        if ( *(_WORD *)(v7 + 108) != 1 )
        {
          goto LABEL_20;
        }
        ++v6;
      }
      v4 = *(_QWORD *)(v7 + 8);
    }
    while ( v4 != v1 + 8 );
    if ( v6 )
    {
      continue;
    }
    break;
  }
LABEL_20:
  _disable();
}
