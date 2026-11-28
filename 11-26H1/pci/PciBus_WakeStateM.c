/*
 * XREFs of PciBus_WakeStateM @ 0x14000BB00
 * Callers:
 *     PciBus_DisarmForWake @ 0x14000B60C (PciBus_DisarmForWake.c)
 *     PciBus_CancelWWPassive @ 0x14000B970 (PciBus_CancelWWPassive.c)
 *     PciBus_ArmForWake @ 0x14000BA7C (PciBus_ArmForWake.c)
 *     PciBus_PassWakeEvent @ 0x140011210 (PciBus_PassWakeEvent.c)
 *     PciBus_SendWWPassive @ 0x140019E00 (PciBus_SendWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x14001B660 (PciBus_CompleteWWPassive.c)
 * Callees:
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciBus_PowerStateM @ 0x1400129A4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_DLL @ 0x140012B68 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x140012C74 (WPP_RECORDER_SF_DL.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  _DWORD *v6; // r15
  int v7; // r14d
  KSPIN_LOCK *v8; // r12
  int v9; // r8d
  KIRQL v10; // r13
  __int64 v11; // rdx
  int v12; // edi
  int v13; // r9d
  int v14; // esi
  int v15; // eax
  int v16; // eax
  int v17; // r9d
  int v18; // r9d
  KIRQL v19; // [rsp+78h] [rbp+10h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 1256), a2, a3, 32);
  }
  if ( *(_DWORD *)(a1 + 320) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 168) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0)
    && *(_QWORD *)(a1 + 176) )
  {
    v5 = 1;
    v6 = &PciExpressWakeStates;
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = &PciConventionalWakeStates;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 912);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 912));
  v19 = v10;
  v11 = v3 + 9LL * *(unsigned int *)(a1 + 976);
  v12 = v6[v11];
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      goto LABEL_9;
    }
    v13 = 33;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      goto LABEL_9;
    }
    v13 = 34;
  }
  WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 1256), v11, v9, v13);
LABEL_9:
  if ( v12 == v7 )
  {
    if ( v5 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_12;
      }
      v18 = 35;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_12;
      }
      v18 = 36;
    }
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 1256), v11, v9, v18);
    goto LABEL_12;
  }
  while ( 2 )
  {
    *(_DWORD *)(a1 + 976) = v12;
    v14 = v6[9 * v12 + 7];
    v12 = v6[9 * v12 + 8];
    if ( !v14 )
      goto LABEL_20;
    while ( 1 )
    {
      v15 = v14 & -v14;
      if ( v15 == 8 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x8000000uLL);
        if ( !*(_QWORD *)(a1 + 136) )
          goto LABEL_16;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 1256LL),
            v11,
            5,
            37,
            (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
            a1);
        }
        if ( PciBus_PowerReference(*(_QWORD *)(a1 + 136), 7) )
        {
LABEL_16:
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFF7FFFFFFuLL);
          PciRootPmeEventDispatcherRegisterEvent(a1, 1LL);
        }
        v16 = -9;
        goto LABEL_18;
      }
      if ( v15 != 32 )
        break;
      PciBus_PowerStateM(a1, 5LL);
      v16 = -33;
LABEL_18:
      v14 &= v16;
      if ( !v14 )
        goto LABEL_19;
    }
    switch ( v15 )
    {
      case 2:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x4000uLL);
        v16 = -3;
        goto LABEL_18;
      case 16:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x4000000uLL);
        if ( !*(_QWORD *)(a1 + 136) )
          goto LABEL_56;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(*(_QWORD *)(a1 + 136) + 1256LL),
            v11,
            5,
            38,
            (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
            a1);
        }
        if ( PciBus_PowerReference(*(_QWORD *)(a1 + 136), 7) )
        {
LABEL_56:
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFBFFFFFFuLL);
          PciRootPmeEventDispatcherRegisterEvent(a1, 3LL);
        }
        v16 = -17;
        goto LABEL_18;
      case 4:
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFBFFFuLL);
        v16 = -5;
        goto LABEL_18;
      case 64:
        if ( (*(_DWORD *)(a1 + 1112) & 0x8000LL) != 0 )
          KeSetEvent((PRKEVENT)(a1 + 944), 0, 0);
        v16 = -65;
        goto LABEL_18;
    }
LABEL_19:
    v10 = v19;
    v8 = (KSPIN_LOCK *)(a1 + 912);
LABEL_20:
    if ( v12 != v7 )
    {
      if ( v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v17 = 39;
LABEL_25:
          WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 1256), v11, v9, v17);
          continue;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v17 = 40;
        goto LABEL_25;
      }
      continue;
    }
    break;
  }
LABEL_12:
  KeReleaseSpinLock(v8, v10);
}
