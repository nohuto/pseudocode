/*
 * XREFs of BusPowerRegisterPep
 * Callers:
 *     PciBus_Start
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciBus_PowerReference
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciGetDriverProxyWrappedEndpoint
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  unsigned int v2; // r8d
  char *v3; // rdx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  POHANDLE *v6; // rdi
  NTSTATUS v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  PPO_FX_DRIPS_WATCHDOG_CALLBACK Callback[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE Device[160]; // [rsp+48h] [rbp-C0h] BYREF
  char v14; // [rsp+E8h] [rbp-20h] BYREF
  char v15; // [rsp+F0h] [rbp-18h] BYREF

  Callback[0] = 0LL;
  v2 = 0;
  v3 = &v15;
  do
  {
    v4 = 1000000 * v2++;
    *(_QWORD *)v3 = 0LL;
    *((_DWORD *)v3 + 2) = -1;
    v3 += 24;
    *((_QWORD *)v3 - 4) = v4;
  }
  while ( v2 < 2 );
  memset(Device, 0, sizeof(Device));
  *(_DWORD *)Device = 3;
  *(_DWORD *)&Device[96] = 1;
  PciGetDriverProxyWrappedEndpoint(&Device[16], (__int64)PciBus_PoFxActive);
  PciGetDriverProxyWrappedEndpoint(&Device[24], (__int64)PciBus_PoFxIdle);
  PciGetDriverProxyWrappedEndpoint(&Device[32], (__int64)PciBus_PoFxIdleState);
  PciGetDriverProxyWrappedEndpoint(&Device[40], (__int64)PciBusDevicePowerRequired);
  PciGetDriverProxyWrappedEndpoint(&Device[48], (__int64)PciBusDevicePowerNotRequired);
  v5 = *(_DEVICE_OBJECT **)(a1 + 312);
  v6 = (POHANDLE *)(a1 + 1232);
  *(_QWORD *)&Device[88] = a1;
  *(_QWORD *)&Device[8] = 32LL;
  *(_DWORD *)&Device[132] = 2;
  *(_OWORD *)&Device[104] = PciPoFxComponent;
  *(_QWORD *)&Device[136] = &v14;
  *(_DWORD *)&Device[128] = 1;
  v7 = PoFxRegisterDevice(v5, (PPO_FX_DEVICE)Device, (POHANDLE *)(a1 + 1232));
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 1112);
    if ( (v8 & 0x2000000) != 0
      || (v8 & 0x10000000) != 0 && (v9 = *(_QWORD *)(a1 + 176)) != 0 && (*(_DWORD *)(v9 + 920) & 0x800000) == 0 )
    {
      PoFxSetDeviceIdleTimeout(*v6, PciBusIdleTimeout);
      PciEtwLogWriteEx(
        0,
        1,
        (int *)a1,
        (const wchar_t *)L"Bus idle timeout: %d microsecond(s)",
        PciBusIdleTimeout / 0xA);
    }
    else
    {
      PoFxSetDeviceIdleTimeout(*v6, 0xFFFFFFFFFFFFFFFFuLL);
      PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Bus idle timeout is set to infinity", 36);
    }
    PoFxActivateComponent(*v6, 0, 2u);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 428) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
    {
      PciBus_PowerReference(a1, 0);
    }
    if ( !*(_QWORD *)(a1 + 176) || (v10 = *(_QWORD *)(a1 + 136)) != 0 && !*(_QWORD *)(v10 + 176) )
    {
      PciGetDriverProxyWrappedEndpoint(Callback, (__int64)PciBus_PoFxDripsWatchdogCallback);
      PoFxRegisterDripsWatchdogCallback(
        *(POHANDLE *)(a1 + 1232),
        Callback[0],
        0,
        *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 296) + 8LL));
    }
  }
  return (unsigned int)v7;
}
