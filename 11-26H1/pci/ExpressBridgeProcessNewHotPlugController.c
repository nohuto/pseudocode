/*
 * XREFs of ExpressBridgeProcessNewHotPlugController @ 0x1400A048C
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14007DD08 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1400A0028 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciCreateHotPlugController @ 0x140082DEC (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x140082F34 (PciInitializeHotPlugEventMap.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1400A733C (ExpressBridgeSetInitialSlotState.c)
 */

__int64 __fastcall ExpressBridgeProcessNewHotPlugController(__int64 a1, __int64 a2, _BYTE *a3, __int64 *a4)
{
  unsigned __int8 v6; // cf
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rdi
  __int64 v12; // r9
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF

  *a4 = 0LL;
  *a3 = 0;
  v6 = _bittest16((const signed __int16 *)(a1 + 80), 8u);
  v14 = 0LL;
  v13 = 0;
  if ( v6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v13,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 20,
      4u);
    if ( (v13 & 0x40) != 0 )
    {
      *a3 = 1;
      result = PciCreateHotPlugController(*(_QWORD *)(a1 + 8), v9, &v14);
      if ( (int)result < 0 )
        return result;
      v11 = v14;
      *(_BYTE *)(v14 + 177) = (*(_DWORD *)(a2 + 12) & 0x100000) != 0;
      *(_BYTE *)(v11 + 178) = (v13 & 0x40000) != 0;
      *(_QWORD *)(v11 + 200) = ExpressBridgeGetDevicePresenceState;
      *(_QWORD *)(v11 + 208) = ExpressBridgeGetLatchState;
      *(_QWORD *)(v11 + 216) = ExpressBridgeGetLinkState;
      *(_QWORD *)(v11 + 224) = ExpressBridgeExecuteHotPlugCommands;
      *(_QWORD *)(v11 + 232) = ExpressBridgeEnableDisableControllerInterrupts;
      *(_DWORD *)(v11 + 248) = v13 >> 19;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x2000LL) != 0 )
      {
        *(_BYTE *)(v11 + 253) = 0;
      }
      else
      {
        *(_BYTE *)(v11 + 253) = 1;
        if ( (v13 & 0x20) != 0 )
          *(_BYTE *)(v11 + 252) = 1;
      }
      *(_BYTE *)(v11 + 456) = v13 & 1;
      *(_BYTE *)(v11 + 457) = (v13 & 2) != 0;
      *(_BYTE *)(v11 + 458) = (v13 & 4) != 0;
      *(_BYTE *)(v11 + 459) = (v13 & 8) != 0;
      *(_BYTE *)(v11 + 460) = (v13 & 0x10) != 0;
      *(_BYTE *)(v11 + 461) = (v13 & 0x20000) != 0;
      PciInitializeHotPlugEventMap(v11 + 248);
      ExpressBridgeSetInitialSlotState(a1, v12);
      *a4 = v11;
    }
  }
  return 0LL;
}
