/*
 * XREFs of IppStartProtocolManager @ 0x140187BD0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6ReloadRegistryConfig @ 0x14012E0BC (Ipv6ReloadRegistryConfig.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     PplCreateLookasideList @ 0x14015CC8C (PplCreateLookasideList.c)
 *     IppCleanupProtocolManager @ 0x1401876A0 (IppCleanupProtocolManager.c)
 *     IppInitializeLockedList @ 0x140187804 (IppInitializeLockedList.c)
 *     IppInitializeProtocolSettings @ 0x140187840 (IppInitializeProtocolSettings.c)
 *     IppStopProtocolManager @ 0x140187EF0 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x140188910 (IppWaitProtocolManager.c)
 *     IppInitializeLockedHashTable @ 0x1401907A0 (IppInitializeLockedHashTable.c)
 *     Ipv4ReloadRegistryConfig @ 0x1401A2AEC (Ipv4ReloadRegistryConfig.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IppRegQueryDwordValue @ 0x140265F10 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x14028F4A8 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  __int64 v5; // r8
  char v6[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v6[0] = -1;
  dword_1402225F0 = 1;
  dword_140228FF0 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_14021D9C0, 6LL, 0LL, 0, 0, v6, 1, 44);
  if ( v6[0] != -1 )
  {
    if ( v6[0] )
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
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
      Ipv4ReloadRegistryConfig();
    started = IppStartModules(off_140222728, (unsigned int)dword_140222730, &dword_140222734, &Ipv4Global);
    if ( started < 0 )
      goto LABEL_16;
    started = IppInitializeProtocolSettings((__int64)&Ipv4Global);
    if ( started < 0 )
      goto LABEL_16;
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
  IppInitializeLockedHashTable(&unk_140222738);
  IppInitializeLockedList((__int64)&qword_140222758);
  IppInitializeLockedList((__int64)&unk_14021DB70);
LABEL_21:
  if ( off_1402243C0 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules(off_140229128, (unsigned int)dword_140229130, &dword_140229134, &Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((__int64)&Ipv6Global);
    if ( started >= 0 )
    {
      IppJoinPathArgsPool = (PVOID)PplCreateLookasideList(
                                     0,
                                     0,
                                     v5,
                                     (POOL_TYPE)512,
                                     0,
                                     0xA0uLL,
                                     0x706A5049u,
                                     0,
                                     0x706A5049u);
      if ( IppJoinPathArgsPool )
      {
        _InterlockedAdd(&IpModuleStatus, 4u);
        return (unsigned int)started;
      }
      started = -1073741670;
    }
  }
LABEL_16:
  IppStopProtocolManager(0LL);
  IppWaitProtocolManager(0LL);
  IppCleanupProtocolManager();
  return (unsigned int)started;
}
