/*
 * XREFs of PciBus_WakeStateM @ 0x1C00010A0
 * Callers:
 *     PciBus_ArmForWake @ 0x1C0001020 (PciBus_ArmForWake.c)
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 *     PciBus_CompleteWWPassive @ 0x1C000DE6C (PciBus_CompleteWWPassive.c)
 *     PciBus_DisarmForWake @ 0x1C000E02C (PciBus_DisarmForWake.c)
 *     PciBus_SendWWPassive @ 0x1C000EAAC (PciBus_SendWWPassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C00011E8 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C0001280 (WPP_RECORDER_SF_DL.c)
 *     PciBus_PowerStateM @ 0x1C000E2B4 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  _DWORD *v6; // r15
  int v7; // r14d
  int v8; // r8d
  KIRQL v9; // r13
  __int64 v10; // rdx
  int v11; // esi
  int v12; // r9d
  int v13; // edx
  int v14; // r8d
  int v15; // edi
  int v16; // eax
  int v17; // r9d
  int v18; // r9d

  v3 = a2;
  WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 720), a2, a3, 31);
  if ( *(_DWORD *)(a1 + 240) == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) & 4) != 0 && *(_QWORD *)(a1 + 96) )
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
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  v10 = v3 + 9LL * *(unsigned int *)(a1 + 536);
  v11 = v6[v10];
  if ( v5 )
    v12 = 32;
  else
    v12 = 33;
  WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 720), v10, v8, v12);
  if ( v11 == v7 )
  {
    v18 = 34;
    if ( !v5 )
      v18 = 35;
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 720), v13, v14, v18);
  }
  else
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 536) = v11;
      v15 = v6[9 * v11 + 7];
      v11 = v6[9 * v11 + 8];
      while ( v15 )
      {
        v16 = v15 & ~(v15 - 1);
        switch ( v16 )
        {
          case 2:
            _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x4000u);
            v15 &= ~2u;
            break;
          case 4:
            _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFBFFF);
            v15 &= ~4u;
            break;
          case 8:
            ExInterlockedInsertTailList(
              (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1120LL),
              (PLIST_ENTRY)(a1 + 416),
              (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1224LL));
            KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1256LL), 0, 0);
            v15 &= ~8u;
            break;
          case 16:
            ExInterlockedInsertTailList(
              (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1152LL),
              (PLIST_ENTRY)(a1 + 448),
              (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1224LL));
            KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1304LL), 0, 0);
            v15 &= ~0x10u;
            break;
          case 32:
            PciBus_PowerStateM(a1, 5LL);
            v15 &= ~0x20u;
            break;
          case 64:
            if ( (*(_DWORD *)(a1 + 608) & 0x8000) != 0 )
              KeSetEvent((PRKEVENT)(a1 + 504), 0, 0);
            v15 &= ~0x40u;
            break;
          default:
            goto LABEL_12;
        }
      }
LABEL_12:
      if ( v11 == v7 )
        break;
      v17 = 36;
      if ( !v5 )
        v17 = 37;
      WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 720), v13, v14, v17);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 488), v9);
}
