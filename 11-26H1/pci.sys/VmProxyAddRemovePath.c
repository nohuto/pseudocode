/*
 * XREFs of VmProxyAddRemovePath
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     VmProxyAddPath
 *     VmProxyRemovePath
 *     VmProxyValidatePrefix
 *     VmProxyWriteDevicePathsToRegistry
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, _IRP *a2, char a3, char a4)
{
  unsigned int *MasterIrp; // r10
  unsigned int Options; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // eax
  const wchar_t *v11; // rdi
  unsigned int v12; // r9d
  __int64 v13; // rdx
  unsigned __int16 *v14; // rbp
  unsigned int v15; // eax
  int v16; // ebx
  USHORT v17; // di
  RECORDER_LOG Default; // rax

  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    return (unsigned int)-1073741811;
  }
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( a3 )
  {
    v13 = 5LL;
    if ( Options >= 0x14 )
    {
      v10 = MasterIrp[4];
      v11 = (const wchar_t *)(MasterIrp + 1);
      v12 = *MasterIrp;
      v9 = 20;
      goto LABEL_7;
    }
    return (unsigned int)-1073741811;
  }
  v9 = 4;
  if ( Options < 4 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = *MasterIrp;
  v11 = 0LL;
  v12 = 0;
  v13 = 1LL;
LABEL_7:
  v14 = (unsigned __int16 *)&MasterIrp[v13];
  if ( v10 + v9 < v9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( Options < v10 + v9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v10 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v15 = v10 >> 1;
  if ( v15 < 5 || v14[v15 - 1] )
  {
    return (unsigned int)-1073741811;
  }
  if ( !v11 || (v16 = VmProxyValidatePrefix((__int64)v11, v12), v16 >= 0) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a4 )
    {
      v16 = VmProxyAddPath(a1, v14, v11);
      if ( v16 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
        {
          goto LABEL_28;
        }
        v17 = 14;
LABEL_27:
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_d(Default, 2u, 1u, v17, (LPGUID)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, v16);
LABEL_28:
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return (unsigned int)v16;
      }
    }
    else
    {
      v16 = VmProxyRemovePath(a1, (__int64)v14, v11);
      if ( v16 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
        {
          goto LABEL_28;
        }
        v17 = 15;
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
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
    {
      goto LABEL_28;
    }
    v17 = 16;
    goto LABEL_27;
  }
  return (unsigned int)v16;
}
