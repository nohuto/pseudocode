/*
 * XREFs of IppStartProtocolManager
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppCleanupProtocolManager
 *     IppInitializeLockedHashTable
 *     IppInitializeLockedList
 *     IppInitializeProtocolSettings
 *     IppRegQueryDwordValue
 *     IppStartModules
 *     IppStopProtocolManager
 *     IppWaitProtocolManager
 *     Ipv4ReloadRegistryConfig
 *     Ipv6ReloadRegistryConfig
 *     memset
 *     PplCreateLookasideList
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-98h]
  SIZE_T v7; // [rsp+28h] [rbp-90h]
  __int64 v8; // [rsp+38h] [rbp-80h]
  __int64 v9; // [rsp+40h] [rbp-78h]
  char v10[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v10[0] = -1;
  dword_1402225F0 = 1;
  dword_140228FF0 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  }
  else
  {
    v0 = 0x40000;
  }
  LODWORD(v9) = 44;
  LODWORD(v8) = 1;
  IppDefaultMemoryLimitOfBuffers = v0;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  NsiGetParameter(0LL, (__int64)off_14021D9C0, 6LL, 0LL, v6, v7, (__int64)v10, v8, v9);
  if ( v10[0] != -1 )
  {
    if ( v10[0] )
    {
      LOBYTE(Ipv4Global) = 1;
      goto LABEL_9;
    }
    LOBYTE(Ipv4Global) = 0;
  }
  if ( (_BYTE)Ipv4Global )
  {
LABEL_9:
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      Ipv4ReloadRegistryConfig();
    }
    started = IppStartModules((__int64)off_140222728, dword_140222730, &dword_140222734, (__int64)&Ipv4Global);
    if ( started < 0 )
    {
      goto LABEL_16;
    }
    started = IppInitializeProtocolSettings((__int64)&Ipv4Global);
    if ( started < 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_21;
  }
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeLockedList((__int64)&unk_140222558);
  qword_140222588 = (__int64)&qword_140222580;
  qword_140222580 = (__int64)&qword_140222580;
  IppInitializeLockedHashTable((__int64)&unk_140222738);
  IppInitializeLockedList((__int64)qword_140222758);
  IppInitializeLockedList((__int64)&unk_14021DB70);
LABEL_21:
  if ( off_1402243C0 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents",
      &byte_1402243A4);
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules((__int64)off_140229128, dword_140229130, &dword_140229134, (__int64)&Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((__int64)&Ipv6Global);
    if ( started >= 0 )
    {
      IppJoinPathArgsPool = PplCreateLookasideList(0LL, 0LL, v5, NonPagedPoolNx, 0, 0xA0uLL, 0x706A5049u, 0, 'pjPI');
      if ( IppJoinPathArgsPool )
      {
        _InterlockedAdd(&IpModuleStatus, 4u);
        return (unsigned int)started;
      }
      started = -1073741670;
    }
  }
LABEL_16:
  IppStopProtocolManager();
  IppWaitProtocolManager();
  IppCleanupProtocolManager(0LL);
  return (unsigned int)started;
}
