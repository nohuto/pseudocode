/*
 * XREFs of HidpPdoStartDevice @ 0x180043324
 * Callers:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 * Callees:
 *     HidpSetMaxReportSize @ 0x180009568 (HidpSetMaxReportSize.c)
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     HidpCheckRemoteWakeEnabled @ 0x180018D54 (HidpCheckRemoteWakeEnabled.c)
 *     AllCollectionPDOsInitialized @ 0x180022358 (AllCollectionPDOsInitialized.c)
 *     StartPollingLoop @ 0x180025004 (StartPollingLoop.c)
 *     HidpCreateRemoteWakeIrp @ 0x180038B44 (HidpCreateRemoteWakeIrp.c)
 *     AnyClientPDOsInitialized @ 0x18003F340 (AnyClientPDOsInitialized.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 *     HidpGetSessionSecurityState @ 0x1800404D8 (HidpGetSessionSecurityState.c)
 *     HidpGetRemoteWakeEnableState @ 0x180040F20 (HidpGetRemoteWakeEnableState.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x180041954 (HidpGetWinRtInterfaceRestrictionLevel.c)
 */

__int64 __fastcall HidpPdoStartDevice(__int64 a1, __int64 a2)
{
  int v2; // eax
  char *HidclassCollection; // rax
  char *v6; // rsi
  int v7; // esi
  unsigned int v8; // ebp
  __int64 v9; // rsi
  __int64 Pool2; // rax
  int v11; // eax
  _DEVICE_OBJECT *v12; // rcx
  __int64 v13; // rax

  v2 = *(_DWORD *)(a2 + 4);
  if ( v2 == 1 || v2 == 7 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(unsigned int *)(a2 + 8));
  v6 = HidclassCollection;
  if ( HidclassCollection )
  {
    HidpGetSessionSecurityState(a2, (__int64)HidclassCollection);
    HidpGetWinRtInterfaceRestrictionLevel(a2);
    if ( !AnyClientPDOsInitialized(a1) )
      goto LABEL_15;
    if ( !v6[292] )
      goto LABEL_15;
    if ( !(unsigned int)HidpSetMaxReportSize(a1) )
      goto LABEL_15;
    v8 = 0;
    if ( !*(_DWORD *)(a1 + 168) )
      goto LABEL_15;
    do
    {
      v9 = *(_QWORD *)(a1 + 152) + 424LL * v8;
      *(_DWORD *)(v9 + 80) = 5;
      Pool2 = ExAllocatePool2(64LL, (unsigned int)(*(_DWORD *)(a1 + 228) + 1), 1130654024LL);
      *(_QWORD *)(v9 + 240) = Pool2;
      if ( Pool2 )
      {
        *(_BYTE *)(v9 + 252) = 1;
        StartPollingLoop(a1, v9, 1);
        v7 = 0;
      }
      else
      {
        v7 = -1073741670;
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 168) );
    if ( v7 >= 0 )
    {
LABEL_15:
      *(_DWORD *)(a2 + 4) = 3;
      v11 = HidpPdoRegisterDeviceInterface(a2);
      v7 = 0;
      if ( v11 >= 0 )
        v7 = v11;
      if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
      {
        *(_DWORD *)(a2 + 272) = 1;
        HidpGetRemoteWakeEnableState(a2);
        v12 = *(_DEVICE_OBJECT **)(a2 + 48);
        *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
        *(_QWORD *)(a2 + 320) = 0LL;
        *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
        *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
        *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
        *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
        *(_QWORD *)(a2 + 328) = 0LL;
        IoWMIRegistrationControl(v12, 1u);
        if ( !*(_BYTE *)(a2 + 256) )
        {
          v13 = *(_QWORD *)(a2 + 64);
          if ( *(int *)(v13 + 376) > 1
            && *(int *)(v13 + 372) > 1
            && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
            && HidpCheckRemoteWakeEnabled(a2) )
          {
            HidpCreateRemoteWakeIrp(a2);
          }
        }
      }
      if ( AllCollectionPDOsInitialized(a1) )
        HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v7;
}
