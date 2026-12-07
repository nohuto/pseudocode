/*
 * XREFs of PiCMUnregisterDeviceInterface
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmDeleteDeviceInterface
 *     _PnpGetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMUnregisterDeviceInterface(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r15
  int v9; // ebx
  int ObjectProperty; // ebx
  const WCHAR *v11; // rdi
  char v12; // al
  struct _KTHREAD *CurrentThread; // rax
  int v15; // [rsp+60h] [rbp-19h] BYREF
  int v16; // [rsp+64h] [rbp-15h] BYREF
  __int128 v17; // [rsp+68h] [rbp-11h] BYREF
  __int128 v18; // [rsp+78h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+Fh]

  v6 = a6;
  v19 = 0LL;
  LOBYTE(a6) = 0;
  v15 = 0;
  *v6 = 0;
  v17 = 0LL;
  v16 = 0;
  v18 = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v17);
  if ( v9 >= 0 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      v11 = (const WCHAR *)v18;
      if ( (_QWORD)v18 && *(_QWORD *)((char *)&v17 + 4) == 0x400000000LL && !HIDWORD(v18) && a3 && a4 >= 8 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           v18,
                           3u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_DeviceInterface_Enabled,
                           &v15,
                           &a6,
                           1u,
                           (__int64)&v16,
                           0);
        if ( ObjectProperty >= 0 )
        {
          if ( v15 == 17 && v16 == 1 )
          {
            v12 = (char)a6;
          }
          else
          {
            v12 = 0;
            LOBYTE(a6) = 0;
          }
          if ( v12 == -1 )
          {
            ObjectProperty = -1073740024;
          }
          else
          {
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
            ObjectProperty = CmDeleteDeviceInterface(*(_QWORD **)&PiPnpRtlCtx, v11, 0);
            ExReleaseResourceLite(&PnpRegistryDeviceResource);
            KeLeaveCriticalRegion();
          }
        }
      }
      else
      {
        ObjectProperty = -1073741811;
      }
    }
    else
    {
      ObjectProperty = -1073741790;
    }
    v9 = PiCMReturnBasicResultData(ObjectProperty, v19, a3, a4, v6);
  }
  if ( (_QWORD)v18 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v18);
  }
  return (unsigned int)v9;
}
