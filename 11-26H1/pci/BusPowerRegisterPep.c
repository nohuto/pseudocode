/*
 * XREFs of BusPowerRegisterPep @ 0x140075B64
 * Callers:
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  unsigned int v2; // r8d
  char *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[20]; // [rsp+48h] [rbp-C0h] BYREF
  char v14; // [rsp+E8h] [rbp-20h] BYREF
  char v15; // [rsp+F0h] [rbp-18h] BYREF

  v12 = 0LL;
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
  memset(v13, 0, sizeof(v13));
  LODWORD(v13[0]) = 3;
  LODWORD(v13[12]) = 1;
  PciGetDriverProxyWrappedEndpoint(&v13[2], (__int64)PciBus_PoFxActive);
  PciGetDriverProxyWrappedEndpoint(&v13[3], (__int64)PciBus_PoFxIdle);
  PciGetDriverProxyWrappedEndpoint(&v13[4], (__int64)PciBus_PoFxIdleState);
  PciGetDriverProxyWrappedEndpoint(&v13[5], (__int64)PciBusDevicePowerRequired);
  PciGetDriverProxyWrappedEndpoint(&v13[6], (__int64)PciBusDevicePowerNotRequired);
  v5 = *(_QWORD *)(a1 + 312);
  v6 = (_QWORD *)(a1 + 1232);
  v13[11] = a1;
  v13[1] = 32LL;
  *(_OWORD *)&v13[13] = PciPoFxComponent;
  v13[17] = &v14;
  v13[16] = 0x200000001LL;
  v7 = PoFxRegisterDevice(v5, v13, a1 + 1232);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 1112);
    if ( (v8 & 0x2000000) != 0
      || (v8 & 0x10000000) != 0 && (v9 = *(_QWORD *)(a1 + 176)) != 0 && (*(_DWORD *)(v9 + 920) & 0x800000) == 0 )
    {
      PoFxSetDeviceIdleTimeout(*v6, PciBusIdleTimeout);
      PciEtwLogWriteEx(
        0,
        1u,
        (int *)a1,
        (const wchar_t *)L"Bus idle timeout: %d microsecond(s)",
        PciBusIdleTimeout / 0xAuLL);
    }
    else
    {
      PoFxSetDeviceIdleTimeout(*v6, -1LL);
      PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Bus idle timeout is set to infinity", 36);
    }
    PoFxActivateComponent(*v6, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 428) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0);
    if ( !*(_QWORD *)(a1 + 176) || (v10 = *(_QWORD *)(a1 + 136)) != 0 && !*(_QWORD *)(v10 + 176) )
    {
      PciGetDriverProxyWrappedEndpoint(&v12, (__int64)PciBus_PoFxDripsWatchdogCallback);
      PoFxRegisterDripsWatchdogCallback(*(_QWORD *)(a1 + 1232), v12, 0LL, *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8LL));
    }
  }
  return (unsigned int)v7;
}
