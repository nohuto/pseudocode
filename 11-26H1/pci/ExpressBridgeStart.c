/*
 * XREFs of ExpressBridgeStart @ 0x14007D978
 * Callers:
 *     PciBridgeStart @ 0x140072654 (PciBridgeStart.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x14000FC60 (ExpressRootPortEnableInterrupts.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x14001A424 (ExpressBridgeRestoreLinkControlRegisters.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     ExpressRootPortEnableCrsSoftwareVisibility @ 0x140020F08 (ExpressRootPortEnableCrsSoftwareVisibility.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     PciStartHotPlugController @ 0x140034504 (PciStartHotPlugController.c)
 *     ExpressBridgeConnectInterrupt @ 0x1400856B0 (ExpressBridgeConnectInterrupt.c)
 *     ExpressRootPortConnectInterrupt @ 0x1400ABD6C (ExpressRootPortConnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v7; // edi
  int v8; // r9d
  __int64 v9; // rdx
  __int16 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_DWORD *)a1;
  v11 = 0;
  v7 = 0;
  if ( v3 == 4 )
  {
    ExpressRootPortEnableCrsSoftwareVisibility(a1);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2932),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
      2u);
    v9 = *(_QWORD *)(a1 + 8);
    v11 = v11 & 0xFF1F | (32 * (*(_WORD *)(a1 + 2928) & 7));
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v9 + 136LL),
      *(_DWORD *)(v9 + 8),
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(v9 + 929) + 8,
      2u);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    ExpressRootPortEnableInterrupts(a1);
    goto LABEL_15;
  }
  if ( v3 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 2568)
      || WPP_MAIN_CB.DeviceLock.Header.LockNV
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
      && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || SLOBYTE(WPP_MAIN_CB.Dpc.DeferredContext) < 0) )
    {
      v12 = 0LL;
      PciGetDriverProxyWrappedEndpoint(&v12, (__int64)ExpressDownstreamSwitchPortInterruptRoutine);
      v7 = ExpressBridgeConnectInterrupt(a1, a2, a3, v8, v12, a1 + 2944, a1 + 2636);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 2632) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
LABEL_15:
        if ( (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1) != 0 )
        {
          if ( *(_BYTE *)(a1 + 2568) )
            return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 2576));
        }
      }
    }
  }
  return (unsigned int)v7;
}
