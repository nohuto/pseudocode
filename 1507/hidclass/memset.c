/*
 * XREFs of memset @ 0x1C0007C80
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorCreate @ 0x1C0003390 (HidpIrpMajorCreate.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005F70 (HidpFdoRegisterWithPoFx.c)
 *     MemDup @ 0x1C0006BB0 (MemDup.c)
 *     HidpRestrictAccess @ 0x1C0006C10 (HidpRestrictAccess.c)
 *     HidpGetDeviceFlags @ 0x1C00073A8 (HidpGetDeviceFlags.c)
 *     HidpRemoteWakeComplete @ 0x1C000C5B0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWake @ 0x1C000C7B8 (HidpToggleRemoteWake.c)
 *     McGenControlCallbackV2 @ 0x1C000CBC0 (McGenControlCallbackV2.c)
 *     GetImageBase @ 0x1C000F088 (GetImageBase.c)
 *     ReadPolledDevice @ 0x1C0011108 (ReadPolledDevice.c)
 *     HidpInitializePingPongIrps @ 0x1C001F06C (HidpInitializePingPongIrps.c)
 *     AllocCollectionResources @ 0x1C001F260 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C001F3C0 (InitializeCollection.c)
 *     HidpQueryDeviceCapabilities @ 0x1C001F480 (HidpQueryDeviceCapabilities.c)
 *     AllocDeviceResources @ 0x1C001F6A4 (AllocDeviceResources.c)
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 *     HidpGetDeviceResetSettings @ 0x1C001FB20 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C001FC40 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     GetHIDRawReportDescriptor @ 0x1C001FD1C (GetHIDRawReportDescriptor.c)
 *     HidpCreateClientPDOs @ 0x1C0020520 (HidpCreateClientPDOs.c)
 *     MakeClientPDOName @ 0x1C0020880 (MakeClientPDOName.c)
 *     BuildCompatibleID @ 0x1C0020960 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0020EE0 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C00212A0 (SubstituteBusNames.c)
 *     HidpStartCollectionPDO @ 0x1C0021610 (HidpStartCollectionPDO.c)
 *     HidpGetSessionSecurityState @ 0x1C0021A80 (HidpGetSessionSecurityState.c)
 *     HidRegisterMinidriver @ 0x1C0021DF0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C0022128 (HidpGetFastResumeDisableState.c)
 *     WppTraceCallback @ 0x1C0025990 (WppTraceCallback.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0025BDC (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C00263A0 (SetPnpFailureDescription.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0007D3D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
