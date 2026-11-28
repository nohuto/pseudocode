/*
 * XREFs of PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x140038740
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x14001CA50 (ExpressBridgeWaitOnLinkRetrain.c)
 *     WPP_RECORDER_SF_dd @ 0x140029A0C (WPP_RECORDER_SF_dd_ea_140029A0C.c)
 *     PciLinkConfigComputeLinkSpeed @ 0x140038550 (PciLinkConfigComputeLinkSpeed.c)
 *     PciSetMinRequestedLinkSpeed @ 0x140038A10 (PciSetMinRequestedLinkSpeed.c)
 *     WPP_RECORDER_SF_qI @ 0x140038B48 (WPP_RECORDER_SF_qI.c)
 */

__int64 __fastcall PciLinkConfigInterfaceSetMaximumLinkBandwidth(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  int v10; // eax
  unsigned int v11; // r14d
  int v13; // edx
  char v14; // r14
  unsigned int v15; // ebp
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  KIRQL v19; // bl
  int v20; // [rsp+20h] [rbp-58h]
  char v21; // [rsp+28h] [rbp-50h]
  int v22; // [rsp+80h] [rbp+8h] BYREF
  char v23; // [rsp+90h] [rbp+18h]

  v23 = a3;
  v22 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL) + 1008LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2520));
  v10 = PciLinkConfigComputeLinkSpeed(a2, v8, &v22);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = v22;
    *(_DWORD *)(v8 + 2564) = v22;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v21 = v13;
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v13,
        6,
        11,
        (__int64)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
        v21);
    }
    v14 = MEMORY[0xFFFFF78000000008];
    v15 = PciSetMinRequestedLinkSpeed(v8, *(_QWORD *)(a1 + 144), a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2520), v9);
    if ( v23 )
    {
      if ( !ExpressBridgeWaitOnLinkRetrain(v8) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(**(_QWORD **)(v8 + 8) + 1248LL),
            v16,
            6,
            12,
            (__int64)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
            v8);
        }
        v15 = -1073741823;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_qI(
          *(_QWORD *)(**(_QWORD **)(v8 + 8) + 1248LL),
          v16,
          v17,
          v18,
          v20,
          v8,
          MEMORY[0xFFFFF78000000008] - v14);
      }
    }
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2520));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2512),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2512) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2520), v19);
    return v15;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        6u,
        0xAu,
        (__int64)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
        a2,
        v10);
    }
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2512),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2512) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2520), v9);
    return v11;
  }
}
