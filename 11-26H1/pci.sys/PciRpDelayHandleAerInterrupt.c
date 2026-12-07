/*
 * XREFs of PciRpDelayHandleAerInterrupt
 * Callers:
 *     ExpressRootPortAerInterruptRoutine
 * Callees:
 *     ExpressRootPortEnableAerInterrupt
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_D
 */

char __fastcall PciRpDelayHandleAerInterrupt(__int64 a1, _OWORD *a2)
{
  char result; // al
  unsigned int *v5; // rdx
  int v6; // r9d
  __int64 v7; // rax
  _OWORD *v8; // rdx
  __int128 v9; // xmm1

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2600), 0, 0) & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
        2u,
        2u,
        0xEu,
        (LPGUID)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 324LL));
    }
    return 0;
  }
  v5 = *(unsigned int **)(a1 + 8);
  v6 = *(unsigned __int16 *)(a1 + 82);
  *(_DWORD *)(a1 + 3064) = 0;
  PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 136LL), v5[2], (unsigned __int8 *)(a1 + 3064), v6 + 44, 4u);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 3112), 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
        2u,
        2u,
        0xFu,
        (LPGUID)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 324LL));
    }
    ExpressRootPortEnableAerInterrupt(a1);
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 2600), 4u);
  v7 = 2LL;
  v8 = (_OWORD *)(a1 + 3120);
  do
  {
    *v8 = *a2;
    v8[1] = a2[1];
    v8[2] = a2[2];
    v8[3] = a2[3];
    v8[4] = a2[4];
    v8[5] = a2[5];
    v8[6] = a2[6];
    v8 += 8;
    v9 = a2[7];
    a2 += 8;
    *(v8 - 1) = v9;
    --v7;
  }
  while ( v7 );
  result = 1;
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  *((_QWORD *)v8 + 6) = *((_QWORD *)a2 + 6);
  return result;
}
