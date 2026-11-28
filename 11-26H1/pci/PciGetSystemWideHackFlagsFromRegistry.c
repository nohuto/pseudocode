/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry @ 0x1400AEF98
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1400AD094 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     PciGeteDpcHotplugSetting @ 0x14003539C (PciGeteDpcHotplugSetting.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  ULONG ActiveProcessorCount; // ebx
  PVOID v2; // rcx
  __int64 v3; // [rsp+38h] [rbp-19h] BYREF
  PVOID P; // [rsp+40h] [rbp-11h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-9h] BYREF
  PVOID v6; // [rsp+50h] [rbp-1h] BYREF
  __int64 v7; // [rsp+58h] [rbp+7h] BYREF
  _DWORD v8[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+68h] [rbp+17h]
  int v10; // [rsp+70h] [rbp+1Fh]
  int v11; // [rsp+74h] [rbp+23h]
  int v12; // [rsp+78h] [rbp+27h]
  int v13; // [rsp+7Ch] [rbp+2Bh]
  bool v14; // [rsp+80h] [rbp+2Fh]
  bool v15; // [rsp+81h] [rbp+30h]

  P = 0LL;
  LODWORD(v3) = 0;
  v6 = 0LL;
  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v7) )
    return 3221225473LL;
  if ( (int)PciGetRegistryValue(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 )
      PciSystemWideHackFlags = *(unsigned int *)P | (unsigned __int64)PciSystemWideHackFlags;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  if ( (int)PciGetRegistryValue(L"HackFlags2", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 11, &v6, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 8 )
      PciSystemWideHackFlags |= *(_QWORD *)v6;
    ExFreePoolWithTag(v6, 0x42696350u);
  }
  PciSystemWideHackFlags &= ~0x400000uLL;
  if ( (int)PciGetRegistryValue(L"AsyncStartOverride", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 && *(_DWORD *)P )
      PciSystemWideHackFlags &= ~0x400000uLL;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)PciGetRegistryValue(L"WHEARecordCount", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    v2 = P;
    if ( (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P <= ActiveProcessorCount )
      {
        ActiveProcessorCount = *(_DWORD *)P;
        if ( !*(_DWORD *)P )
        {
          *(_DWORD *)P = 1;
          ActiveProcessorCount = 1;
        }
      }
      else
      {
        *(_DWORD *)P = ActiveProcessorCount;
      }
      PciWHEARecordPreallocationCount = ActiveProcessorCount;
    }
    ExFreePoolWithTag(v2, 0x42696350u);
    P = 0LL;
  }
  WPP_MAIN_CB.DeviceLock.Header.LockNV = 1;
  if ( (int)PciGetRegistryValue(L"eDpcDisabled", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( P && (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P )
        WPP_MAIN_CB.DeviceLock.Header.LockNV = 0;
      ExFreePoolWithTag(P, 0x42696350u);
    }
    P = 0LL;
  }
  HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) = 0;
  if ( (int)PciGetRegistryValue(L"eDpcRecovery", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( P && (_DWORD)v3 == 4 )
    {
      HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) = *(_DWORD *)P != 0;
      ExFreePoolWithTag(P, 0x42696350u);
    }
    P = 0LL;
  }
  v8[0] = 1733060695;
  v14 = WPP_MAIN_CB.DeviceLock.Header.LockNV != 0;
  v8[1] = 1;
  v9 = 34LL;
  v15 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) != 0;
  v11 = -2147483599;
  v10 = 541672272;
  v12 = 2;
  v13 = 2;
  WheaLogInternalEvent(v8);
  LODWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 0;
  PciGeteDpcHotplugSetting();
  BYTE4(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 1;
  if ( (int)PciGetRegistryValue(
              L"AerMultiErrorDisabled",
              (const WCHAR *)L"Control\\PnP\\PCI",
              Handle,
              4,
              &P,
              (ULONG *)&v3) >= 0
    && P
    && (_DWORD)v3 == 4 )
  {
    if ( *(_DWORD *)P )
      BYTE4(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 0;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
