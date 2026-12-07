/*
 * XREFs of PciLogDeviceEndDStateTransition
 * Callers:
 *     PciBridgeLogDStateTransition
 *     PciPowerDownDevice
 *     PciPowerDownDeviceTimerDpc
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     PciEtwLogDevicePowerTransition
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries
 *     WPP_RECORDER_SF_qDDDsLiD
 */

void __fastcall PciLogDeviceEndDStateTransition(__int64 a1, int a2, int a3, void *a4, int a5)
{
  char v9; // r14
  char v10; // r12
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  ULONG64 v13; // rax
  ULONG64 v14; // r10
  __int64 v15; // r8
  unsigned __int64 *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rdi
  unsigned __int64 *v19; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 *v23; // rcx
  int v24; // [rsp+20h] [rbp-88h]
  unsigned __int64 v25; // [rsp+B0h] [rbp+8h] BYREF

  v25 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = KeQueryInterruptTimePrecise(&v25);
  v14 = v13;
  if ( !a1 )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)a1 != 1147757392 )
  {
    if ( *(_DWORD *)a1 == 1114202960 )
    {
      v22 = *(_QWORD *)(a1 + 312);
      if ( v22 && *(_QWORD *)(a1 + 176) )
      {
        v15 = *(_QWORD *)(v22 + 64);
      }
      else
      {
        v15 = 0LL;
      }
      v23 = (unsigned __int64 *)(a1 + 984);
      v19 = (unsigned __int64 *)(a1 + 1000);
      if ( a2 == 1 )
      {
        *v23 = v14;
        v18 = 992LL;
        goto LABEL_9;
      }
      v18 = 1008LL;
    }
    else
    {
      if ( *(_DWORD *)a1 != 1382638416 )
      {
        goto LABEL_15;
      }
      v15 = *(_QWORD *)(a1 + 48);
      if ( v15 )
      {
        v15 = *(_QWORD *)(v15 + 64);
      }
      v23 = (unsigned __int64 *)(a1 + 2368);
      v10 = 1;
      v19 = (unsigned __int64 *)(a1 + 2384);
      if ( a2 == 1 )
      {
        *v23 = v14;
        v18 = 2376LL;
LABEL_9:
        v11 = *v19;
        v12 = *(_QWORD *)(v18 + a1);
        if ( !v15 )
        {
          goto LABEL_15;
        }
        goto LABEL_10;
      }
      v18 = 2392LL;
    }
    *v19 = v14;
    v19 = v23;
    goto LABEL_9;
  }
  v15 = a1;
  v16 = (unsigned __int64 *)(a1 + 1672);
  v9 = 1;
  if ( a2 == 1 )
  {
    *(_QWORD *)(a1 + 1656) = v13;
    v17 = 1664LL;
  }
  else
  {
    *v16 = v13;
    v17 = 1680LL;
    v16 = (unsigned __int64 *)(a1 + 1656);
  }
  v12 = *(_QWORD *)(v17 + a1);
  v11 = *v16;
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    if ( v9 )
    {
      v20 = "PDO";
    }
    else
    {
      v20 = "RCEC";
      if ( !v10 )
      {
        v20 = "FDO";
      }
    }
    WPP_RECORDER_SF_qDDDsLiD(
      *(PVOID *)(*(_QWORD *)(v15 + 144) + 1248LL),
      *(_DWORD *)(v15 + 36) & 0x1F,
      v15,
      (__int64)v20,
      v24,
      v15,
      *(_DWORD *)(v15 + 32),
      *(_DWORD *)(v15 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v15 + 36) >> 5,
      v20);
  }
LABEL_15:
  PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, ((a3 >> 31) & 4) + 2, v11, v12, a2, a4, a5, a3);
  if ( a3 < 0 )
  {
    PciEtwLogDeviceRecentConfigSpaceAccessEntries(a1, v21, v12);
  }
}
