/*
 * XREFs of ExpressProcessExtendedPortCapabilities
 * Callers:
 *     ExpressProcessNewPort
 * Callees:
 *     __security_check_cookie
 *     ExpressInitErrorSourceInfo
 *     ExpressProcessAerCapability
 *     ExpressProcessAriCapability
 *     ExpressProcessDvsecCapability
 *     ExpressProcessSriovCapability
 *     ExpressSaveExtendedPortCapabilityPointers
 *     PciDoeLockInstances
 *     PciDoeUnlockInstances
 *     PciEtwLogDeviceAcsCapability
 *     PciIsDeviceFeatureEnabled
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1, RTL_BITMAP *a2)
{
  int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  PIO_WORKITEM WorkItem; // rax
  signed __int64 v9; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = ExpressSaveExtendedPortCapabilityPointers(a1, a2);
  if ( v3 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 )
    {
      v4 = *(unsigned __int16 *)(a1 + 100);
      if ( (_WORD)v4 )
      {
        v11[0] = 0LL;
        LODWORD(v11[1]) = 0;
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)v11, v4, 0xCu);
        v5 = *(_QWORD *)((char *)v11 + 4);
        v6 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 104) = *(_QWORD *)((char *)v11 + 4);
        if ( !*(_QWORD *)(v6 + 232) )
        {
          *(_QWORD *)(v6 + 232) = v5;
        }
      }
    }
    v7 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112)
      && ((*(_BYTE *)(*(_QWORD *)(v7 + 136) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || (TestOscOverride[0] & 8) != 0)
      && !_bittest64((const signed __int64 *)(v7 + 1744), 0x2Cu) )
    {
      ExpressInitErrorSourceInfo((int *)a1);
      PshedGetErrorSourceInfo(4LL, a1 + 1550);
      if ( (*(_BYTE *)(a1 + 1586) & 1) == 0
        || (PciSystemWideHackFlags & 0x80u) != 0LL
        || PciAcpiMajorVersion != 6
        || PciAcpiMinorVersion >= 3u )
      {
        ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 260) )
    {
      ExpressProcessAriCapability(a1);
    }
    if ( *(_WORD *)(a1 + 400) )
    {
      ExpressProcessSriovCapability(a1);
    }
    if ( *(_WORD *)(a1 + 268) )
    {
      if ( *(_BYTE *)(v7 + 52) == 1
        && (*(_DWORD *)a1 == 4 || (unsigned int)(*(_DWORD *)a1 - 5) <= 1)
        && (unsigned int)PciIsDeviceFeatureEnabled(v7, L"DoNotUseAcs") == 2 )
      {
        *(_WORD *)(a1 + 268) = 0;
      }
      else
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 270), *(unsigned __int16 *)(a1 + 268) + 4, 2u);
        PciEtwLogDeviceAcsCapability((int *)v7, (_WORD *)(a1 + 270));
      }
    }
    if ( *(_WORD *)(a1 + 274) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 280));
    }
    if ( *(_WORD *)(a1 + 2656) )
    {
      ExpressProcessDvsecCapability(a1);
    }
    if ( *(_WORD *)(a1 + 2628) )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2632), *(unsigned __int16 *)(a1 + 2628), 0xCu);
    }
    PciDoeLockInstances(a1);
    if ( *(_QWORD *)(a1 + 2800) != a1 + 2800 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 8) + 128LL));
      *(_QWORD *)(a1 + 2840) = WorkItem;
      if ( !WorkItem )
      {
        v3 = -1073741670;
        PciDoeUnlockInstances(a1);
        return (unsigned int)v3;
      }
      v9 = _InterlockedIncrement64(&DoeNextSessionId);
      *(_QWORD *)(a1 + 2872) = v9;
      *(_QWORD *)(a1 + 2848) = v9 + 1;
    }
    PciDoeUnlockInstances(a1);
    return 0;
  }
  return (unsigned int)v3;
}
