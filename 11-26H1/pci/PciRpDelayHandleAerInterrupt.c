/*
 * XREFs of PciRpDelayHandleAerInterrupt @ 0x14003D2A4
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x14000FE28 (ExpressRootPortEnableAerInterrupt.c)
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 */

char __fastcall PciRpDelayHandleAerInterrupt(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rbx
  char result; // al
  unsigned int *v5; // rdx
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rax
  _OWORD *v9; // rdx
  __int128 v10; // xmm1

  v2 = a2;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2600), 0, 0) & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 1248LL),
        (_DWORD)a2,
        2,
        14,
        (__int64)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 1248LL),
        v7,
        2,
        15,
        (__int64)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 324LL));
    }
    ExpressRootPortEnableAerInterrupt(a1);
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 2600), 4u);
  v8 = 2LL;
  v9 = (_OWORD *)(a1 + 3120);
  do
  {
    *v9 = *v2;
    v9[1] = v2[1];
    v9[2] = v2[2];
    v9[3] = v2[3];
    v9[4] = v2[4];
    v9[5] = v2[5];
    v9[6] = v2[6];
    v9 += 8;
    v10 = v2[7];
    v2 += 8;
    *(v9 - 1) = v10;
    --v8;
  }
  while ( v8 );
  result = 1;
  *v9 = *v2;
  v9[1] = v2[1];
  v9[2] = v2[2];
  *((_QWORD *)v9 + 6) = *((_QWORD *)v2 + 6);
  return result;
}
