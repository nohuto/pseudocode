/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x14007F2A4
 * Callers:
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciEtwLogDeviceAcsCapability @ 0x14002CFDC (PciEtwLogDeviceAcsCapability.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 *     ExpressProcessAerCapability @ 0x14007EEE8 (ExpressProcessAerCapability.c)
 *     ExpressProcessAriCapability @ 0x14007F0F8 (ExpressProcessAriCapability.c)
 *     ExpressProcessDvsecCapability @ 0x14007F180 (ExpressProcessDvsecCapability.c)
 *     ExpressProcessSriovCapability @ 0x14007F7EC (ExpressProcessSriovCapability.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 *     ExpressInitErrorSourceInfo @ 0x1400A9318 (ExpressInitErrorSourceInfo.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  PIO_WORKITEM WorkItem; // rax
  signed __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = ExpressSaveExtendedPortCapabilityPointers();
  if ( v2 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 100);
      if ( (_WORD)v3 )
      {
        v10[0] = 0LL;
        LODWORD(v10[1]) = 0;
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)v10, v3, 0xCu);
        v4 = *(_QWORD *)((char *)v10 + 4);
        v5 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 104) = *(_QWORD *)((char *)v10 + 4);
        if ( !*(_QWORD *)(v5 + 232) )
          *(_QWORD *)(v5 + 232) = v4;
      }
    }
    v6 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112)
      && ((*(_BYTE *)(*(_QWORD *)(v6 + 136) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
      && !_bittest64((const signed __int64 *)(v6 + 1744), 0x2Cu) )
    {
      ExpressInitErrorSourceInfo(a1);
      PshedGetErrorSourceInfo(4LL, a1 + 1550);
      if ( (*(_BYTE *)(a1 + 1586) & 1) == 0
        || (PciSystemWideHackFlags & 0x80u) != 0LL
        || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
        || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
      {
        ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 260) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 400) )
      ExpressProcessSriovCapability(a1);
    if ( *(_WORD *)(a1 + 268) )
    {
      if ( *(_BYTE *)(v6 + 52) == 1
        && (*(_DWORD *)a1 == 4 || (unsigned int)(*(_DWORD *)a1 - 5) <= 1)
        && (unsigned int)PciIsDeviceFeatureEnabled(v6, L"DoNotUseAcs") == 2 )
      {
        *(_WORD *)(a1 + 268) = 0;
      }
      else
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 270), *(unsigned __int16 *)(a1 + 268) + 4, 2u);
        PciEtwLogDeviceAcsCapability((int *)v6, (_WORD *)(a1 + 270));
      }
    }
    if ( *(_WORD *)(a1 + 274) )
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 280));
    if ( *(_WORD *)(a1 + 2656) )
      ExpressProcessDvsecCapability(a1);
    if ( *(_WORD *)(a1 + 2628) )
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2632), *(unsigned __int16 *)(a1 + 2628), 0xCu);
    PciDoeLockInstances(a1);
    if ( *(_QWORD *)(a1 + 2800) != a1 + 2800 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 8) + 128LL));
      *(_QWORD *)(a1 + 2840) = WorkItem;
      if ( !WorkItem )
      {
        v2 = -1073741670;
        PciDoeUnlockInstances(a1);
        return (unsigned int)v2;
      }
      v8 = _InterlockedIncrement64(&DoeNextSessionId);
      *(_QWORD *)(a1 + 2872) = v8;
      *(_QWORD *)(a1 + 2848) = v8 + 1;
    }
    PciDoeUnlockInstances(a1);
    return 0;
  }
  return (unsigned int)v2;
}
