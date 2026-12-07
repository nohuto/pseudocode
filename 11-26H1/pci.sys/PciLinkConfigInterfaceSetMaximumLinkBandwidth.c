/*
 * XREFs of PciLinkConfigInterfaceSetMaximumLinkBandwidth
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeWaitOnLinkRetrain
 *     PciLinkConfigComputeLinkSpeed
 *     PciReadSlotConfig
 *     PciSetMinRequestedLinkSpeed
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qI
 */

__int64 __fastcall PciLinkConfigInterfaceSetMaximumLinkBandwidth(
        __int64 a1,
        unsigned int a2,
        char a3,
        _BYTE *a4,
        _DWORD *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  int v10; // eax
  unsigned int v11; // r14d
  int v13; // edx
  unsigned int v14; // ebp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  KIRQL v18; // bl
  int MessageGuid; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+80h] [rbp+8h] BYREF
  char v21; // [rsp+90h] [rbp+18h]

  v21 = a3;
  v20 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL) + 1008LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2520));
  v10 = PciLinkConfigComputeLinkSpeed(a2, v8, &v20);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = v20;
    *(_DWORD *)(v8 + 2564) = v20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        6u,
        0xBu,
        (LPGUID)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
        v13);
    }
    v14 = PciSetMinRequestedLinkSpeed(v8, *(_QWORD *)(a1 + 144), a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2520), v9);
    if ( v21 )
    {
      if ( !ExpressBridgeWaitOnLinkRetrain(v8) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(**(_QWORD **)(v8 + 8) + 1248LL),
            2u,
            6u,
            0xCu,
            (LPGUID)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
            v8);
        }
        v14 = -1073741823;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_qI(*(PVOID *)(**(_QWORD **)(v8 + 8) + 1248LL), v15, v16, v17, MessageGuid);
      }
    }
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2520));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2512),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2512) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2520), v18);
    return v14;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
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
