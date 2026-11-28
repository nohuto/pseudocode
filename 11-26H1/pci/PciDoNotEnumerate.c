/*
 * XREFs of PciDoNotEnumerate @ 0x1400256B0
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciDoNotEnumerateHeadlessSerialDevice @ 0x14001CF1C (PciDoNotEnumerateHeadlessSerialDevice.c)
 *     PciGetHardwarePowerState @ 0x14001DA14 (PciGetHardwarePowerState.c)
 *     WPP_RECORDER_SF_DDDDDDDL @ 0x140030EDC (WPP_RECORDER_SF_DDDDDDDL.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1400A6AA0 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 v3; // rax
  unsigned int v4; // ecx

  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc && *(_QWORD *)(a1 + 144) == *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) )
  {
    if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->TargetInfoAsUlong == 1413563479 )
    {
      v2 = *(_DWORD *)(a1 + 32);
      if ( (_BYTE)v2 != BYTE2(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->SystemArgument1)
        || (unsigned __int16)(v2 >> 8) != LOWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->SystemArgument1)
        || (*(_BYTE *)(a1 + 36) & 0x1F) != BYTE3(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->SystemArgument1)
        || (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5 != BYTE4(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->SystemArgument1) )
      {
        goto LABEL_8;
      }
LABEL_16:
      PciEtwLogWrite(0, 0, (int *)a1, (unsigned __int64)L"Watchdog timer device is ignored", 33);
      return 1;
    }
    if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->TargetInfoAsUlong == 1414677591 )
    {
      v4 = *(_DWORD *)(a1 + 32);
      if ( (_BYTE)v4 == WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc[1].Type
        && (unsigned __int16)(v4 >> 8) == HIBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc[1].Number)
        && __PAIR32__(*(_WORD *)(a1 + 40), *(_WORD *)(a1 + 42)) == HIDWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->DpcData)
        && (*(_BYTE *)(a1 + 36) & 0x1F) == WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc[1].Importance
        && (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5 == LOBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc[1].Number) )
      {
        goto LABEL_16;
      }
    }
  }
LABEL_8:
  v3 = *(_QWORD *)(a1 + 1744);
  if ( (v3 & 8) != 0 )
  {
    PciEtwLogWrite(0, 0, (int *)a1, (unsigned __int64)L"Device is marked as do not enumerate", 37);
    return 1;
  }
  if ( (v3 & 0x1000) != 0 && (*(_DWORD *)(a1 + 36) & 0x1Fu) >= 0x10 )
  {
    PciEtwLogWrite(0, 0, (int *)a1, (unsigned __int64)L"Device does not support its current device number", 50);
    return 1;
  }
  if ( *(_WORD *)(a1 + 40) == 0x8086 && *(_WORD *)(a1 + 42) == 8 && *(_BYTE *)(a1 + 45) == 0xFF )
  {
    PciEtwLogWrite(0, 0, (int *)a1, (unsigned __int64)L"This is a known problematic device, will be ignored", 52);
    return 1;
  }
  if ( *(_BYTE *)(a1 + 52) > 2u )
  {
    PciEtwLogWrite(0, 0, (int *)a1, (unsigned __int64)L"This is a device with unknown header type, will be ignored", 59);
    return 1;
  }
  if ( PciDoNotEnumerateHeadlessSerialDevice(a1) )
  {
    PciEtwLogWrite(
      0,
      0,
      (int *)a1,
      (unsigned __int64)L"This is a device in use by the headless system, will be ignored",
      64);
    return 1;
  }
  if ( (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) )
  {
    PciEtwLogWrite(
      0,
      0,
      (int *)a1,
      (unsigned __int64)L"This is a bridge that has no child device and is not hotplug capable, will be ignored",
      86);
    return 1;
  }
  if ( PciKsrBoot
    && !LOBYTE(WPP_MAIN_CB.AlignmentRequirement)
    && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x200LL) == 0
    && *(_BYTE *)(a1 + 55)
    && (unsigned int)PciGetHardwarePowerState(a1) != 1 )
  {
    if ( *(_BYTE *)(a1 + 45) == 12 && *(_BYTE *)(a1 + 46) == 3 )
    {
      if ( (*(_QWORD *)(a1 + 1744) & 0x100000000000000LL) != 0 )
        return 0;
    }
    else if ( !_bittest64((const signed __int64 *)(a1 + 1744), 0x37u) )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDDDDDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        *(unsigned __int8 *)(a1 + 45),
        *(unsigned __int16 *)(a1 + 42),
        *(unsigned __int16 *)(a1 + 40));
    }
    PciEtwLogWrite(
      0,
      0,
      (int *)a1,
      (unsigned __int64)L"This is a device found in D3 on Kernel Soft Reboot, will be ignored for the first enumeration an"
                         "d show up in subsequent bus scans",
      130);
    return 1;
  }
  return 0;
}
