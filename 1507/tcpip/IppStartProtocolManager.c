/*
 * XREFs of IppStartProtocolManager @ 0x1C007E3A0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C007E518 (IppInitializeProtocolSettings.c)
 *     IppRegQueryDwordValue @ 0x1C007EBD4 (IppRegQueryDwordValue.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppCleanupProtocolManager @ 0x1C0154C10 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C0154D2C (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C0154DA0 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C0154FF0 (IppWaitProtocolManager.c)
 *     IppStartModules @ 0x1C02149E0 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  _BYTE SystemInformation[8]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v5; // [rsp+68h] [rbp-50h]
  int v6; // [rsp+6Ch] [rbp-4Ch]

  dword_1C01BE2D0 = 1;
  dword_1C01B8F90 = 1;
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    v0 = 0x40000;
  else
    v0 = v6 * (v5 >> 7);
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01B9360, 6LL);
  if ( (_BYTE)Ipv4Global )
  {
    started = IppStartModules(off_1C01BD798, (unsigned int)dword_1C01BD7A0, &dword_1C01BD7A4, &Ipv4Global);
    if ( started < 0 || (started = IppInitializeProtocolSettings(&Ipv4Global), started < 0) )
    {
LABEL_15:
      IppStopProtocolManager(0LL);
      IppWaitProtocolManager(0LL);
      IppCleanupProtocolManager(0LL);
      return (unsigned int)started;
    }
  }
  else
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      ErrorLogEntry[3] = 1073746027;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    IppInitializeProtocolGlobals(&Ipv4Global);
  }
  if ( off_1C01B4020 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
  started = IppStartModules(off_1C01B8458, (unsigned int)dword_1C01B8460, &dword_1C01B8464, &Ipv6Global);
  if ( started < 0 )
    goto LABEL_15;
  IppInitializeProtocolSettings(&Ipv6Global);
  _InterlockedExchangeAdd(&IpModuleStatus, 4u);
  return (unsigned int)started;
}
