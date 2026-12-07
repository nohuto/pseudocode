/*
 * XREFs of PciBusAttemptPowerResetChildDevice
 * Callers:
 *     PciAttemptPendingResetRequest
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciBusCanHandlePowerResetForChild
 *     PciDevice_Delay
 *     PciDevice_GetDelayTime
 *     PciEnableDisableHotPlugInterrupts
 *     PciEnableDisableLink
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciReadSlotConfig
 *     PciSetHardwarePowerStatePassive
 *     PciWriteSlotConfig
 */

__int64 __fastcall PciBusAttemptPowerResetChildDevice(__int64 a1)
{
  _IO_REMOVE_LOCK *v1; // r14
  __int64 Flink; // r13
  __int64 v4; // rbx
  volatile signed __int64 *v5; // rsi
  NTSTATUS v6; // r15d
  unsigned __int64 v7; // rcx
  char v9; // r15
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v11; // rdx
  __int64 v12; // r9
  _LIST_ENTRY *v13; // rdx
  _LIST_ENTRY *v14; // rdx
  ULONG RemlockSize[2]; // [rsp+20h] [rbp-18h]
  char v16; // [rsp+80h] [rbp+48h]
  __int16 v17; // [rsp+90h] [rbp+58h] BYREF
  __int64 v18; // [rsp+98h] [rbp+60h] BYREF

  v1 = *(_IO_REMOVE_LOCK **)(a1 + 144);
  v18 = 0LL;
  v17 = 0;
  v16 = 0;
  Flink = 0LL;
  v4 = 0LL;
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin Power Controller Reset (PCR)", 35);
  v5 = (volatile signed __int64 *)(a1 + 1720);
  if ( PciBusCanHandlePowerResetForChild((__int64)v1) )
  {
    Flink = (__int64)v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink[161].Flink;
    v4 = *(_QWORD *)(Flink + 184);
    v7 = *v5 ^ (v4 ^ *v5) & 0xFFFFFFFFFFFFFFFEuLL;
    *(_QWORD *)(Flink + 184) = v7;
    *(_QWORD *)(Flink + 184) = *v5 ^ (*v5 ^ v7) & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !PciBusCanHandlePowerResetForChild((__int64)v1) )
    {
      PciEtwLogWrite(2, 5, (int *)a1, (unsigned __int64)L"PCR failed: PCR is not supported by the slot", 45);
      return 3221225659LL;
    }
    PciBus_PowerReference((__int64)v1, 4);
    v6 = IoAcquireRemoveLockEx(v1 + 1, (PVOID)0x20747352, File, 1u, 0x20u);
    if ( v6 >= 0 )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: disable slot hotplug interrupts before PCR", 48);
      PciEnableDisableHotPlugInterrupts(Flink, 0);
      v16 = 1;
      if ( *(_DWORD *)(a1 + 1368) == 1 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: put device to D3 before PCR", 33);
        PciSetHardwarePowerStatePassive(a1, 4);
        v9 = 1;
      }
      else
      {
        v9 = 0;
      }
      if ( (*(_BYTE *)v5 & 4) != 0 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: link disabled", 19);
        PciEnableDisableLink((__int64)v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink, 1);
      }
      Blink = v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
      PciReadSlotConfig(
        (__int64)Blink->Flink[8].Blink,
        (unsigned int)Blink->Blink,
        (unsigned __int8 *)&v17,
        BYTE1(Blink[58].Flink) + 24,
        2u);
      v17 |= 0x400u;
      v11 = v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
      PciWriteSlotConfig(
        (__int64)v11->Flink[8].Blink,
        (unsigned int)v11->Blink,
        (unsigned __int8 *)&v17,
        BYTE1(v11[58].Flink) + 24,
        2u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: slot power controller turned off", 38);
      v18 = 1000000LL;
      if ( (int)PciDevice_GetDelayTime(a1, 8u, &v18) < 0 )
      {
        v18 = v12;
      }
      PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"PCR: begin wait after %ws", L"controller turned off");
      ((void (__fastcall *)(_LIST_ENTRY *, __int64 *))v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[64].Flink)(
        v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[65].Flink,
        &v18);
      PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"PCR: end wait after power %ws", L"controller turned off");
      if ( (*(_BYTE *)v5 & 4) != 0 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: link enabled", 18);
        PciEnableDisableLink((__int64)v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink, 0);
      }
      v13 = v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
      PciReadSlotConfig(
        (__int64)v13->Flink[8].Blink,
        (unsigned int)v13->Blink,
        (unsigned __int8 *)&v17,
        BYTE1(v13[58].Flink) + 24,
        2u);
      v17 &= ~0x400u;
      v14 = v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[63].Flink->Blink;
      PciWriteSlotConfig(
        (__int64)v14->Flink[8].Blink,
        (unsigned int)v14->Blink,
        (unsigned __int8 *)&v17,
        BYTE1(v14[58].Flink) + 24,
        2u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: slot power controller turned back on", 42);
      v18 = 1000000LL;
      PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"PCR: begin wait after %ws", L"controller turned on");
      ((void (__fastcall *)(_LIST_ENTRY *, __int64 *))v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[64].Flink)(
        v1[5].Common.RemoveEvent.Header.WaitListHead.Flink[65].Flink,
        &v18);
      PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"PCR: end wait after power %ws", L"controller turned on");
      if ( v9 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: put device back to D0 after PCR", 37);
        PciSetHardwarePowerStatePassive(a1, 1);
        PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"PCR: begin wait after %ws", L"D0");
        PciDevice_Delay(a1, 3u);
        PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"PCR: end wait after power %ws", L"D0");
      }
      v6 = 0;
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: enable slot hotplug interrupts after PCR", 46);
      PciEnableDisableHotPlugInterrupts(Flink, 1u);
    }
    else
    {
      PciEtwLogWrite(2, 5, (int *)a1, (unsigned __int64)L"PCR failed: device is being removed", 36);
    }
  }
  else
  {
    v6 = STATUS_NOT_SUPPORTED;
  }
  PciBus_PowerDereference((__int64)v1, 4);
  if ( v16 )
  {
    IoReleaseRemoveLockEx(v1 + 1, (PVOID)0x20747352, 0x20u);
  }
  RemlockSize[0] = v6;
  PciEtwLogWriteEx(
    0,
    5,
    (int *)a1,
    (const wchar_t *)L"End Power Controller Reset (PCR) with status 0x%x",
    *(_QWORD *)RemlockSize);
  if ( Flink )
  {
    *(_QWORD *)(Flink + 184) = v4;
  }
  _InterlockedAnd64(v5, 0xFFFFFFFFFFFFFFFEuLL);
  _InterlockedAnd64(v5, 0xFFFFFFFFFFFFFFFDuLL);
  _InterlockedAnd64(v5, 0xFFFFFFFFFFFFFFFBuLL);
  return (unsigned int)v6;
}
