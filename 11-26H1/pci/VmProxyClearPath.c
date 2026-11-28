/*
 * XREFs of VmProxyClearPath @ 0x14008C7DC
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     VmProxyGetPrefix @ 0x14008CB70 (VmProxyGetPrefix.c)
 *     VmProxyValidatePrefix @ 0x14008CE1C (VmProxyValidatePrefix.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x14008CE4C (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyClearPath(__int64 a1, __int64 a2, char a3)
{
  unsigned int *v6; // rsi
  unsigned int *v7; // rdx
  __int64 result; // rax
  int v9; // ebx
  _WORD *v10; // rax
  __int64 v11; // rcx
  __int64 Prefix; // rax
  _WORD *v13; // rcx
  __int64 v14; // rdx
  int Default; // eax
  int v16; // edx

  v6 = 0LL;
  if ( !a3 )
    goto LABEL_5;
  v7 = *(unsigned int **)(a2 + 24);
  if ( !v7 || *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x10u )
    return 3221225485LL;
  v6 = v7 + 1;
  result = VmProxyValidatePrefix(v7 + 1, *v7);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v9 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a3 )
    {
      Prefix = VmProxyGetPrefix(a1, v6, 0LL);
      if ( !Prefix )
      {
        v9 = -1073741811;
        goto LABEL_14;
      }
      v13 = *(_WORD **)(Prefix + 16);
      if ( !v13 )
        goto LABEL_14;
      *v13 = 0;
      *(_DWORD *)(Prefix + 24) = 2;
    }
    else
    {
      v10 = *(_WORD **)(a1 + 56);
      if ( !v10 )
        goto LABEL_14;
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      if ( !v11 )
        goto LABEL_14;
      *v10 = 0;
      *(_DWORD *)(a1 + 48) = 2;
    }
    v9 = VmProxyWriteDevicePathsToRegistry(a1);
    if ( v9 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v14);
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(Default, v16, 1, 17, (__int64)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, v9);
    }
LABEL_14:
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v9;
  }
  return result;
}
