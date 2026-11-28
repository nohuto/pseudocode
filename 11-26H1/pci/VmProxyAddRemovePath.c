/*
 * XREFs of VmProxyAddRemovePath @ 0x14006DE68
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     VmProxyAddPath @ 0x14008C5D0 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x14008CC90 (VmProxyRemovePath.c)
 *     VmProxyValidatePrefix @ 0x14008CE1C (VmProxyValidatePrefix.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x14008CE4C (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int *v4; // r10
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // eax
  _DWORD *v11; // rdi
  unsigned int v12; // r9d
  __int64 v13; // rdx
  unsigned int *v14; // rbp
  unsigned int v15; // eax
  int v16; // ebx
  __int64 v17; // rdx
  unsigned __int16 v18; // di
  int Default; // eax
  int v20; // edx

  v4 = *(unsigned int **)(a2 + 24);
  if ( !v4 )
    return (unsigned int)-1073741811;
  v8 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( a3 )
  {
    v13 = 5LL;
    if ( v8 >= 0x14 )
    {
      v10 = v4[4];
      v11 = v4 + 1;
      v12 = *v4;
      v9 = 20;
      goto LABEL_7;
    }
    return (unsigned int)-1073741811;
  }
  v9 = 4;
  if ( v8 < 4 )
    return (unsigned int)-1073741811;
  v10 = *v4;
  v11 = 0LL;
  v12 = 0;
  v13 = 1LL;
LABEL_7:
  v14 = &v4[v13];
  if ( v10 + v9 < v9 )
    return (unsigned int)-1073741811;
  if ( v8 < v10 + v9 )
    return (unsigned int)-1073741811;
  if ( (v10 & 1) != 0 )
    return (unsigned int)-1073741811;
  v15 = v10 >> 1;
  if ( v15 < 5 || *((_WORD *)v14 + v15 - 1) )
    return (unsigned int)-1073741811;
  if ( !v11 || (v16 = VmProxyValidatePrefix(v11, v12), v16 >= 0) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a4 )
    {
      v16 = VmProxyAddPath(a1, v14, v11);
      if ( v16 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          goto LABEL_28;
        }
        v18 = 14;
LABEL_27:
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v17);
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_d(Default, v20, 1, v18, (__int64)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, v16);
LABEL_28:
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return (unsigned int)v16;
      }
    }
    else
    {
      v16 = VmProxyRemovePath(a1, v14, v11);
      if ( v16 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          goto LABEL_28;
        }
        v18 = 15;
        goto LABEL_27;
      }
    }
    v16 = VmProxyWriteDevicePathsToRegistry(a1);
    if ( v16 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      goto LABEL_28;
    }
    v18 = 16;
    goto LABEL_27;
  }
  return (unsigned int)v16;
}
