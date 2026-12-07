/*
 * XREFs of PnprQuiesceDevices
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprQuiesceWorker
 * Callees:
 *     memset_0
 *     PnprGetMillisecondCounter
 *     PoBlockConsoleSwitch
 *     PoBroadcastSystemState
 *     PoInitializeBroadcast
 *     PoStartPartitionReplace
 *     PoStartPowerStateTasks
 */

__int64 __fastcall PnprQuiesceDevices(int *a1)
{
  __int64 v1; // rbx
  int started; // esi
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx

  v1 = PnprContext;
  *(_DWORD *)(v1 + 33328) = PnprGetMillisecondCounter(0);
  memset_0(a1, 0, 0x50uLL);
  a1[15] = 2;
  *a1 = -2013265920;
  a1[17] = -2013265920;
  a1[16] = 5;
  a1[8] = PoBlockConsoleSwitch((__int64)(a1 + 10));
  started = PoStartPowerStateTasks((__int64)(a1 + 10));
  if ( started >= 0 )
  {
    PoStartPartitionReplace((__int64)(a1 + 10), a1[8]);
    a1[2] = 5;
    a1[4] = 1;
    a1[1] = 1;
    a1[6] = *a1;
    a1[3] = 5;
    a1[5] = 2;
    started = PoInitializeBroadcast(0);
    if ( started >= 0 )
    {
      *((_BYTE *)a1 + 30) = 3;
      PoBroadcastSystemState((__int64)(a1 + 1), v7, v8, v9);
      *((_BYTE *)a1 + 30) = 2;
      started = PoBroadcastSystemState((__int64)(a1 + 1), v11, v12, v13);
      if ( started >= 0 )
      {
        goto LABEL_16;
      }
      v10 = 1839;
    }
    else
    {
      v10 = 1821;
    }
    v14 = PnprContext;
    v15 = *(_DWORD *)(PnprContext + 33288);
    if ( !v15 )
    {
      v15 = v10;
    }
    *(_DWORD *)(PnprContext + 33288) = v15;
    v16 = *(_DWORD *)(v14 + 33292);
    if ( !v16 )
    {
      v16 = 7;
    }
    *(_DWORD *)(v14 + 33292) = v16;
  }
  else
  {
    v4 = PnprContext;
    v5 = *(_DWORD *)(PnprContext + 33288);
    if ( !v5 )
    {
      v5 = 1798;
    }
    v6 = *(_DWORD *)(PnprContext + 33292);
    *(_DWORD *)(PnprContext + 33288) = v5;
    if ( !v6 )
    {
      v6 = 7;
    }
    *(_DWORD *)(v4 + 33292) = v6;
  }
LABEL_16:
  v17 = PnprContext;
  *(_DWORD *)(v17 + 33332) = PnprGetMillisecondCounter(0);
  return (unsigned int)started;
}
