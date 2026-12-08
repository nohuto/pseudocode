/*
 * XREFs of PciBus_WakeStateM
 * Callers:
 *     PciBus_ArmForWake
 *     PciBus_CancelWWPassive
 *     PciBus_CompleteWWPassive
 *     PciBus_DisarmForWake
 *     PciBus_PassWakeEvent
 *     PciBus_SendWWPassive
 * Callees:
 *     PciBus_PowerReference
 *     PciBus_PowerStateM
 *     PciRootPmeEventDispatcherRegisterEvent
 *     WPP_RECORDER_SF_DL
 *     WPP_RECORDER_SF_DLL
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciBus_WakeStateM(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v5; // bp
  _DWORD *v6; // r15
  int v7; // r14d
  KSPIN_LOCK *v8; // r12
  __int64 v9; // r8
  KIRQL v10; // r13
  __int64 v11; // rdx
  int v12; // edi
  USHORT v13; // r9
  int v14; // esi
  int v15; // eax
  int v16; // eax
  USHORT v17; // r9
  USHORT v18; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  KIRQL v20; // [rsp+78h] [rbp+10h]

  v3 = (int)a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DL(*(PVOID *)(a1 + 1256), a2, a3, 0x20u, MessageGuid);
  }
  if ( *(_DWORD *)(a1 + 320) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 168) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || (TestOscOverride[0] & 4) != 0)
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
  v20 = v10;
  v11 = v3 + 9LL * *(unsigned int *)(a1 + 976);
  v12 = v6[v11];
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
    {
      goto LABEL_9;
    }
    v13 = 33;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
    {
      goto LABEL_9;
    }
    v13 = 34;
  }
  WPP_RECORDER_SF_DLL(*(PVOID *)(a1 + 1256), v11, v9, v13, MessageGuid);
LABEL_9:
  if ( v12 == v7 )
  {
    if ( v5 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_12;
      }
      v18 = 35;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_12;
      }
      v18 = 36;
    }
    WPP_RECORDER_SF_DL(*(PVOID *)(a1 + 1256), v11, v9, v18, MessageGuid);
    goto LABEL_12;
  }
  while ( 2 )
  {
    *(_DWORD *)(a1 + 976) = v12;
    v14 = v6[9 * v12 + 7];
    v12 = v6[9 * v12 + 8];
    if ( !v14 )
    {
      goto LABEL_20;
    }
    while ( 1 )
    {
      v15 = v14 & -v14;
      if ( v15 == 8 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x8000000uLL);
        if ( !*(_QWORD *)(a1 + 136) )
        {
          goto LABEL_16;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(*(_QWORD *)(a1 + 136) + 1256LL),
            4u,
            5u,
            0x25u,
            (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
            a1);
        }
        if ( PciBus_PowerReference(*(_QWORD *)(a1 + 136), 7) )
        {
LABEL_16:
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFF7FFFFFFuLL);
          PciRootPmeEventDispatcherRegisterEvent(a1, 1, 0LL);
        }
        v16 = -9;
        goto LABEL_18;
      }
      if ( v15 != 32 )
      {
        break;
      }
      PciBus_PowerStateM(a1, 5LL, v9);
      v16 = -33;
LABEL_18:
      v14 &= v16;
      if ( !v14 )
      {
        goto LABEL_19;
      }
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
        {
          goto LABEL_56;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(*(_QWORD *)(a1 + 136) + 1256LL),
            4u,
            5u,
            0x26u,
            (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
            a1);
        }
        if ( PciBus_PowerReference(*(_QWORD *)(a1 + 136), 7) )
        {
LABEL_56:
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFBFFFFFFuLL);
          PciRootPmeEventDispatcherRegisterEvent(a1, 3, 0LL);
        }
        v16 = -17;
        goto LABEL_18;
      case 4:
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFBFFFuLL);
        v16 = -5;
        goto LABEL_18;
      case 64:
        if ( (*(_DWORD *)(a1 + 1112) & 0x8000LL) != 0 )
        {
          KeSetEvent((PRKEVENT)(a1 + 944), 0, 0);
        }
        v16 = -65;
        goto LABEL_18;
    }
LABEL_19:
    v10 = v20;
    v8 = (KSPIN_LOCK *)(a1 + 912);
LABEL_20:
    if ( v12 != v7 )
    {
      if ( v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v17 = 39;
LABEL_25:
          WPP_RECORDER_SF_DLL(*(PVOID *)(a1 + 1256), v11, v9, v17, MessageGuid);
          continue;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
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
