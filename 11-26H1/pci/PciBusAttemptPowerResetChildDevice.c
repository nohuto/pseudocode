/*
 * XREFs of PciBusAttemptPowerResetChildDevice @ 0x140073E50
 * Callers:
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     PciDevice_GetDelayTime @ 0x140003D38 (PciDevice_GetDelayTime.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciEnableDisableLink @ 0x14002A0E8 (PciEnableDisableLink.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciBusCanHandlePowerResetForChild @ 0x1400743B4 (PciBusCanHandlePowerResetForChild.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciBusAttemptPowerResetChildDevice(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  __int64 v4; // rbx
  volatile signed __int64 *v5; // rsi
  NTSTATUS v6; // r15d
  unsigned __int64 v7; // rcx
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG RemlockSize[2]; // [rsp+20h] [rbp-18h]
  char v16; // [rsp+80h] [rbp+48h]
  __int16 v17; // [rsp+90h] [rbp+58h] BYREF
  __int64 v18; // [rsp+98h] [rbp+60h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v18 = 0LL;
  v17 = 0;
  v16 = 0;
  v3 = 0LL;
  v4 = 0LL;
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin Power Controller Reset (PCR)", 35);
  v5 = (volatile signed __int64 *)(a1 + 1720);
  if ( (unsigned __int8)PciBusCanHandlePowerResetForChild(v1) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL) + 2576LL);
    v4 = *(_QWORD *)(v3 + 184);
    v7 = *v5 ^ (v4 ^ *v5) & 0xFFFFFFFFFFFFFFFEuLL;
    *(_QWORD *)(v3 + 184) = v7;
    *(_QWORD *)(v3 + 184) = *v5 ^ (*v5 ^ v7) & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !(unsigned __int8)PciBusCanHandlePowerResetForChild(v1) )
    {
      PciEtwLogWrite(2, 5, (int *)a1, (unsigned __int64)L"PCR failed: PCR is not supported by the slot", 45);
      return 3221225659LL;
    }
    PciBus_PowerReference(v1, 4);
    v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v1 + 32), (PVOID)0x20747352, File, 1u, 0x20u);
    if ( v6 >= 0 )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: disable slot hotplug interrupts before PCR", 48);
      PciEnableDisableHotPlugInterrupts(v3, 0);
      v16 = 1;
      if ( *(_DWORD *)(a1 + 1368) == 1 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: put device to D3 before PCR", 33);
        PciSetHardwarePowerStatePassive(a1, 4LL);
        v9 = 1;
      }
      else
      {
        v9 = 0;
      }
      if ( (*(_BYTE *)v5 & 4) != 0 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: link disabled", 19);
        PciEnableDisableLink(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL), 1);
      }
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL) + 8LL);
      PciReadSlotConfig(
        *(_QWORD *)(*(_QWORD *)v10 + 136LL),
        *(_DWORD *)(v10 + 8),
        (unsigned __int8 *)&v17,
        *(unsigned __int8 *)(v10 + 929) + 24,
        2u);
      v17 |= 0x400u;
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL) + 8LL);
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v11 + 136LL),
        *(_DWORD *)(v11 + 8),
        (unsigned __int8 *)&v17,
        *(unsigned __int8 *)(v11 + 929) + 24,
        2u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: slot power controller turned off", 38);
      v18 = 1000000LL;
      if ( (int)PciDevice_GetDelayTime(a1, 8u, &v18) < 0 )
        v18 = v12;
      PciEtwLogWriteEx(0, 5u, (int *)a1, (const wchar_t *)L"PCR: begin wait after %ws", L"controller turned off");
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v1 + 176) + 1024LL))(
        *(_QWORD *)(*(_QWORD *)(v1 + 176) + 1040LL),
        &v18);
      PciEtwLogWriteEx(0, 5u, (int *)a1, (const wchar_t *)L"PCR: end wait after power %ws", L"controller turned off");
      if ( (*(_BYTE *)v5 & 4) != 0 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: link enabled", 18);
        PciEnableDisableLink(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL), 0);
      }
      v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL) + 8LL);
      PciReadSlotConfig(
        *(_QWORD *)(*(_QWORD *)v13 + 136LL),
        *(_DWORD *)(v13 + 8),
        (unsigned __int8 *)&v17,
        *(unsigned __int8 *)(v13 + 929) + 24,
        2u);
      v17 &= ~0x400u;
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL) + 8LL);
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v14 + 136LL),
        *(_DWORD *)(v14 + 8),
        (unsigned __int8 *)&v17,
        *(unsigned __int8 *)(v14 + 929) + 24,
        2u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: slot power controller turned back on", 42);
      v18 = 1000000LL;
      PciEtwLogWriteEx(0, 5u, (int *)a1, (const wchar_t *)L"PCR: begin wait after %ws", L"controller turned on");
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v1 + 176) + 1024LL))(
        *(_QWORD *)(*(_QWORD *)(v1 + 176) + 1040LL),
        &v18);
      PciEtwLogWriteEx(0, 5u, (int *)a1, (const wchar_t *)L"PCR: end wait after power %ws", L"controller turned on");
      if ( v9 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: put device back to D0 after PCR", 37);
        PciSetHardwarePowerStatePassive(a1, 1LL);
        PciEtwLogWriteEx(0, 5u, (int *)a1, (const wchar_t *)L"PCR: begin wait after %ws", L"D0");
        PciDevice_Delay(a1, 3LL);
        PciEtwLogWriteEx(0, 5u, (int *)a1, (const wchar_t *)L"PCR: end wait after power %ws", L"D0");
      }
      v6 = 0;
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"PCR: enable slot hotplug interrupts after PCR", 46);
      PciEnableDisableHotPlugInterrupts(v3, 1u);
    }
    else
    {
      PciEtwLogWrite(2, 5, (int *)a1, (unsigned __int64)L"PCR failed: device is being removed", 36);
    }
  }
  else
  {
    v6 = -1073741637;
  }
  PciBus_PowerDereference((volatile signed __int32 *)v1, 4);
  if ( v16 )
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v1 + 32), (PVOID)0x20747352, 0x20u);
  RemlockSize[0] = v6;
  PciEtwLogWriteEx(
    0,
    5u,
    (int *)a1,
    (const wchar_t *)L"End Power Controller Reset (PCR) with status 0x%x",
    *(_QWORD *)RemlockSize);
  if ( v3 )
    *(_QWORD *)(v3 + 184) = v4;
  _InterlockedAnd64(v5, 0xFFFFFFFFFFFFFFFEuLL);
  _InterlockedAnd64(v5, 0xFFFFFFFFFFFFFFFDuLL);
  _InterlockedAnd64(v5, 0xFFFFFFFFFFFFFFFBuLL);
  return (unsigned int)v6;
}
