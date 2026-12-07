/*
 * XREFs of PciLogDeviceBeginDStateTransition
 * Callers:
 *     PciBridgeLogDStateTransition
 *     PciDevice_SetPower
 * Callees:
 *     PciEtwLogDevicePowerTransition
 *     WPP_RECORDER_SF_qDDDsLi
 */

char __fastcall PciLogDeviceBeginDStateTransition(__int64 a1, int a2)
{
  unsigned __int64 v4; // rsi
  ULONG64 v5; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-68h]
  unsigned __int64 v13; // [rsp+90h] [rbp+8h] BYREF

  v13 = 0LL;
  v4 = 0LL;
  v5 = KeQueryInterruptTimePrecise(&v13);
  v6 = v5;
  if ( !a1 )
  {
    return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 1, v4, v6, a2, 0LL, 0, 0);
  }
  switch ( *(_DWORD *)a1 )
  {
    case 0x44696350:
      v7 = a1;
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 1664) = v5;
        v8 = 1672LL;
      }
      else
      {
        *(_QWORD *)(a1 + 1680) = v5;
        v8 = 1656LL;
      }
      v4 = *(_QWORD *)(v8 + a1);
LABEL_13:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_qDDDsLi(
          *(PVOID *)(*(_QWORD *)(v7 + 144) + 1248LL),
          *(_DWORD *)(v7 + 36) & 0x1F,
          v7,
          0x38u,
          v12,
          v7,
          *(_DWORD *)(v7 + 32),
          *(_DWORD *)(v7 + 36) & 0x1F);
      }
      return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 1, v4, v6, a2, 0LL, 0, 0);
    case 0x42696350:
      v9 = *(_QWORD *)(a1 + 312);
      if ( v9 && *(_QWORD *)(a1 + 176) )
      {
        v7 = *(_QWORD *)(v9 + 64);
      }
      else
      {
        v7 = 0LL;
      }
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 992) = v5;
        v10 = 1000LL;
      }
      else
      {
        *(_QWORD *)(a1 + 1008) = v5;
        v10 = 984LL;
      }
      break;
    case 0x52696350:
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 )
      {
        v7 = *(_QWORD *)(v7 + 64);
      }
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 2376) = v5;
        v10 = 2384LL;
      }
      else
      {
        *(_QWORD *)(a1 + 2392) = v5;
        v10 = 2368LL;
      }
      break;
    default:
      return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 1, v4, v6, a2, 0LL, 0, 0);
  }
  v4 = *(_QWORD *)(v10 + a1);
  if ( v7 )
  {
    goto LABEL_13;
  }
  return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 1, v4, v6, a2, 0LL, 0, 0);
}
