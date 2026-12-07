/*
 * XREFs of PciLogDevicePendDStateTransition
 * Callers:
 *     PciDevice_SetPower
 * Callees:
 *     PciEtwLogDevicePowerTransition
 *     WPP_RECORDER_SF_qDDDsLi
 */

char __fastcall PciLogDevicePendDStateTransition(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v5; // r8
  __int64 v6; // r8
  int v7; // [rsp+20h] [rbp-58h]
  unsigned __int64 v8; // [rsp+80h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  KeQueryInterruptTimePrecise(&v8);
  if ( !a1 )
  {
    return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 5, v2, v3, 1, 0LL, 0, 0);
  }
  switch ( *(_DWORD *)a1 )
  {
    case 0x44696350:
      v3 = *(_QWORD *)(a1 + 1664);
      v5 = a1;
      v2 = *(_QWORD *)(a1 + 1672);
LABEL_6:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_qDDDsLi(
          *(PVOID *)(*(_QWORD *)(v5 + 144) + 1248LL),
          *(_DWORD *)(v5 + 36) & 0x1F,
          v5,
          0x39u,
          v7,
          v5,
          *(_DWORD *)(v5 + 32),
          *(_DWORD *)(v5 + 36) & 0x1F);
      }
      return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 5, v2, v3, 1, 0LL, 0, 0);
    case 0x42696350:
      v6 = *(_QWORD *)(a1 + 312);
      if ( v6 && *(_QWORD *)(a1 + 176) )
      {
        v5 = *(_QWORD *)(v6 + 64);
      }
      else
      {
        v5 = 0LL;
      }
      v3 = *(_QWORD *)(a1 + 992);
      v2 = *(_QWORD *)(a1 + 1000);
      break;
    case 0x52696350:
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 )
      {
        v5 = *(_QWORD *)(v5 + 64);
      }
      v2 = *(_QWORD *)(a1 + 2384);
      v3 = *(_QWORD *)(a1 + 2376);
      break;
    default:
      return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 5, v2, v3, 1, 0LL, 0, 0);
  }
  if ( v5 )
  {
    goto LABEL_6;
  }
  return PciEtwLogDevicePowerTransition(a1, 0LL, 0LL, 5, v2, v3, 1, 0LL, 0, 0);
}
