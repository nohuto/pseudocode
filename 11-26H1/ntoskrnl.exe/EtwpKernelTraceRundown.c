/*
 * XREFs of EtwpKernelTraceRundown
 * Callers:
 *     EtwKernelMemoryRundown
 *     EtwpLogKernelTraceRundown
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     CmEtwRunDown
 *     EtwpClockSourceRunDown
 *     EtwpCloseLogger
 *     EtwpExecutiveResourceConfigRunDown
 *     EtwpLogMemInfoRundown
 *     EtwpLogRefSetAutoMark
 *     EtwpObjectTypeRundown
 *     EtwpOpenLogger
 *     EtwpPoolRunDown
 *     EtwpProcessorRundown
 *     EtwpProcessThreadImageRundown
 *     EtwpSampledProfileRunDown
 *     EtwpSpinLockConfigRunDown
 *     IoSetThreadHardErrorMode
 *     KeEtwRundown
 *     MmIdentifyPhysicalMemory
 *     MmLogQueryCombineStats
 *     MmLogSystemShareablePfnInfo
 *     PopExecuteOnTargetProcessors
 *     PsPerfLogSessionRundown
 *     WmiTraceRundownNotify
 */

BOOLEAN __fastcall EtwpKernelTraceRundown(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int8 a4,
        unsigned int **a5,
        unsigned int a6)
{
  int v7; // r14d
  int v8; // r15d
  BOOLEAN v10; // r13
  __int64 v11; // rbp
  char v12; // r9
  __int64 v13; // rdi
  _DWORD *v14; // rsi
  _DWORD *v15; // rdi
  _DWORD *v16; // rsi
  _DWORD *v17; // rdi
  __int16 v18; // r8
  int v19; // r9d
  __int64 v20; // rdi
  char v22[88]; // [rsp+30h] [rbp-58h] BYREF
  int v23; // [rsp+A0h] [rbp+18h] BYREF

  v23 = a3;
  v7 = a4;
  v22[0] = 0;
  v8 = a3;
  v10 = IoSetThreadHardErrorMode(0);
  v11 = EtwpOpenLogger(v8, a2, 0, v22);
  if ( v11 )
  {
    if ( !a1 )
    {
      v13 = 4LL;
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 && !(_BYTE)v7 )
    {
      EtwpLogRefSetAutoMark(0, v11);
    }
    if ( (*(_DWORD *)a1 & 0xC004) != 0
      || (*(_DWORD *)(a1 + 16) & 0x40) != 0
      || (*(_DWORD *)a1 & 1) != 0
      || (*(_DWORD *)a1 & 2) != 0
      || (*(_DWORD *)(a1 + 4) & 0x8000000) != 0 )
    {
      EtwpProcessThreadImageRundown(a1, v11, v7, a5, a6);
    }
    if ( _bittest((const signed __int32 *)a1, 0x11u) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x1000000) == 0 )
      {
        v12 = 0;
        goto LABEL_18;
      }
    }
    else if ( (*(_DWORD *)(a1 + 8) & 0x1000000) == 0 )
    {
LABEL_19:
      v13 = a1 + 4;
      if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
      {
        EtwpSampledProfileRunDown((int *)v11, v7, 1);
LABEL_23:
        if ( (*(_DWORD *)v13 & 0x400) != 0 )
        {
          EtwpSampledProfileRunDown((int *)v11, v7, 0);
          v14 = (_DWORD *)(a1 + 4);
LABEL_26:
          if ( (*(_DWORD *)v13 & 0x10000) != 0 )
          {
            EtwpSpinLockConfigRunDown((int *)v11, v7);
            v15 = (_DWORD *)(a1 + 4);
LABEL_29:
            if ( (*v14 & 0x20000) != 0 )
            {
              EtwpExecutiveResourceConfigRunDown((int *)v11, v7);
              v16 = (_DWORD *)(a1 + 4);
LABEL_32:
              if ( (*v15 & 0x400008) != 0 )
              {
                PsPerfLogSessionRundown(a2, v8, v7);
              }
              if ( (*v16 & 0x8000049) != 0 )
              {
                EtwpPoolRunDown((int *)v11, v7);
              }
              if ( (*(_DWORD *)(a1 + 8) & 0x100000) != 0 )
              {
                EtwpClockSourceRunDown((int *)v11, v7);
              }
LABEL_38:
              KeEtwRundown(a2, v8, v7, a1);
              if ( (_BYTE)v7 )
              {
                if ( a1 )
                {
                  if ( (*(_DWORD *)(a1 + 4) & 0x8000000) != 0 )
                  {
                    MmIdentifyPhysicalMemory(a2, v8, 645, 1);
                    MmLogSystemShareablePfnInfo(a2, v8);
                  }
                  if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
                  {
                    EtwpLogRefSetAutoMark(v7, v11);
                  }
                }
                goto LABEL_66;
              }
              v17 = (_DWORD *)(a1 + 4);
              if ( a1 )
              {
                if ( (*v17 & 0x8000000) != 0 )
                {
                  MmLogSystemShareablePfnInfo(a2, v8);
                  MmIdentifyPhysicalMemory(a2, v8, 645, 1);
                }
                if ( (*v17 & 9) != 0 || (*(_DWORD *)(a1 + 20) & 0x40) != 0 )
                {
                  EtwpLogMemInfoRundown(v11);
                  if ( (*(_DWORD *)(a1 + 20) & 0x40) != 0 )
                  {
                    v18 = 650;
                    v19 = 2;
                  }
                  else
                  {
                    v18 = 547;
                    v19 = 0;
                  }
                  MmIdentifyPhysicalMemory(a2, v8, v18, v19);
                }
                if ( (*(_DWORD *)(a1 + 4) & 0x80000) != 0 )
                {
                  MmLogQueryCombineStats(a2, &v23, 0LL);
                  v8 = v23;
                }
                if ( (*(_DWORD *)a1 & 0x200) != 0 )
                {
                  WmiTraceRundownNotify(**(_QWORD **)(v11 + 1360), v8);
                }
                v20 = a1 + 16;
                if ( (*(_DWORD *)(a1 + 16) & 0x8000) != 0 )
                {
                  PopExecuteOnTargetProcessors((__int64)&KeActiveProcessors, (__int64)PpmTracePerfIdleRundown, 0LL, 0LL);
                  goto LABEL_56;
                }
              }
              else
              {
                v20 = 16LL;
              }
              if ( !a1 )
              {
LABEL_66:
                EtwpCloseLogger(v8, a2, v22[0]);
                return IoSetThreadHardErrorMode(v10);
              }
LABEL_56:
              if ( (*(_DWORD *)v20 & 0x40) != 0 || (*(_DWORD *)v20 & 0x80u) != 0 )
              {
                EtwpObjectTypeRundown((int *)v11, 0);
              }
              if ( (*(_DWORD *)(a1 + 8) & 0x10000) != 0 )
              {
                EtwpProcessorRundown((int *)v11);
              }
              goto LABEL_66;
            }
LABEL_31:
            v16 = v15;
            if ( !a1 )
            {
              goto LABEL_38;
            }
            goto LABEL_32;
          }
LABEL_28:
          v15 = v14;
          if ( !a1 )
          {
            goto LABEL_31;
          }
          goto LABEL_29;
        }
LABEL_25:
        v14 = (_DWORD *)v13;
        if ( !a1 )
        {
          goto LABEL_28;
        }
        goto LABEL_26;
      }
LABEL_22:
      if ( !a1 )
      {
        goto LABEL_25;
      }
      goto LABEL_23;
    }
    v12 = 1;
LABEL_18:
    CmEtwRunDown(a2, v8, _bittest((const signed __int32 *)a1, 0x11u), v12, v7);
    goto LABEL_19;
  }
  return IoSetThreadHardErrorMode(v10);
}
