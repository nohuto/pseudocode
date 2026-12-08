/*
 * XREFs of PiPnpRtlSetObjectProperty
 * Callers:
 *     PiCMSetObjectProperty
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetObjectProperty
 *     PiDqIrpPropertySet
 *     PiSwPropertySet
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetDevicePropertyData
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmSplitDevicePanelId
 *     _CmUpdateDevicePanelInterface
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memcmp
 *     PiAuditDeviceEnableDisableRequest
 *     PiAuditDeviceOperation
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall PiPnpRtlSetObjectProperty(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3,
        void *a4,
        __int64 a5,
        const DEVPROPKEY *Buf1,
        int a7,
        const wchar_t *pszSrc,
        ULONG a9,
        int a10)
{
  int v10; // r15d
  unsigned int j; // edx
  unsigned int v16; // ecx
  __int64 v17; // r8
  bool v18; // zf
  int v19; // esi
  char v20; // r14
  int v21; // eax
  int v22; // ebx
  unsigned int v23; // r12d
  unsigned int v24; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int i; // edx
  unsigned int pid; // ecx
  __int64 *v30; // r8
  bool v31; // zf
  int v32; // eax
  __int64 v33; // rcx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v35; // rax
  struct _KTHREAD *v36; // rax
  char v37; // [rsp+60h] [rbp-71h]
  unsigned int v38; // [rsp+64h] [rbp-6Dh] BYREF
  int v39; // [rsp+68h] [rbp-69h] BYREF
  int v40; // [rsp+6Ch] [rbp-65h] BYREF
  int v41; // [rsp+70h] [rbp-61h] BYREF
  int v42; // [rsp+74h] [rbp-5Dh] BYREF
  void *v43; // [rsp+78h] [rbp-59h]
  int v44[2]; // [rsp+80h] [rbp-51h]
  unsigned int v45; // [rsp+88h] [rbp-49h] BYREF
  unsigned int v46; // [rsp+8Ch] [rbp-45h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-41h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-31h]
  GUID Buf2; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v50; // [rsp+B8h] [rbp-19h] BYREF

  LOBYTE(v10) = 0;
  *(_QWORD *)v44 = a1;
  v48 = a5;
  v43 = a4;
  v46 = 0;
  v45 = 0;
  v38 = 0;
  v42 = 0;
  v40 = 0;
  v39 = 0;
  v41 = 0;
  v37 = 0;
  DestinationString = 0LL;
  Buf2 = 0LL;
  v50 = 0LL;
  if ( a3 != 1 )
  {
    if ( a3 != 3 )
    {
      if ( a3 != 5 )
      {
        goto LABEL_13;
      }
      for ( i = 0; ; ++i )
      {
        pid = Buf1->pid;
        if ( i >= 5 )
        {
          break;
        }
        v30 = (__int64 *)PiPnpRtlContainerReadOnlyProps[i];
        if ( pid == *((_DWORD *)v30 + 4) )
        {
          v33 = *(_QWORD *)&Buf1->fmtid.Data1 - *v30;
          if ( *(_QWORD *)&Buf1->fmtid.Data1 == *v30 )
          {
            v33 = *(_QWORD *)Buf1->fmtid.Data4 - v30[1];
          }
          if ( !v33 )
          {
            return (unsigned int)-1073741790;
          }
        }
      }
      if ( pid != 105 || memcmp(Buf1, &DEVPKEY_DeviceContainer_ConfigFlags, 0x10uLL) )
      {
        goto LABEL_13;
      }
      v31 = a7 == 7;
      goto LABEL_47;
    }
    if ( Buf1->pid != 256 )
    {
      goto LABEL_13;
    }
    v18 = memcmp(Buf1, &DEVPKEY_Device_InstanceId, 0x10uLL) == 0;
LABEL_33:
    if ( v18 )
    {
      return (unsigned int)-1073741790;
    }
LABEL_13:
    v19 = 0;
    v20 = 0;
    if ( a3 != 1 )
    {
      goto LABEL_14;
    }
    goto LABEL_26;
  }
  for ( j = 0; ; ++j )
  {
    v16 = Buf1->pid;
    if ( j >= 0x11 )
    {
      break;
    }
    v17 = *((_QWORD *)&PiPnpRtlDeviceReadOnlyProps + j);
    if ( v16 == *(_DWORD *)(v17 + 16) )
    {
      v27 = *(_QWORD *)&Buf1->fmtid.Data1 - *(_QWORD *)v17;
      if ( *(_QWORD *)&Buf1->fmtid.Data1 == *(_QWORD *)v17 )
      {
        v27 = *(_QWORD *)Buf1->fmtid.Data4 - *(_QWORD *)(v17 + 8);
      }
      if ( !v27 )
      {
        return (unsigned int)-1073741790;
      }
    }
  }
  if ( v16 == 12 )
  {
    if ( memcmp(Buf1, &DEVPKEY_Device_ConfigFlags, 0x10uLL) )
    {
      goto LABEL_13;
    }
    if ( !pszSrc )
    {
      return (unsigned int)-1073741811;
    }
    v31 = a9 == 4;
LABEL_47:
    if ( !v31 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_13;
  }
  if ( v16 != 3 )
  {
    if ( v16 != 4 )
    {
      if ( v16 != 2 || memcmp(Buf1, &DEVPKEY_Device_PanelId, 0x10uLL) )
      {
        goto LABEL_13;
      }
      if ( !pszSrc
        || a9 < 2
        || a7 != 18
        || pszSrc[((unsigned __int64)a9 >> 1) - 1]
        || (int)CmSplitDevicePanelId(pszSrc, &Buf2, &v46, &v45) < 0
        || (int)PnpGetObjectProperty(
                  a1,
                  (__int64)a2,
                  1u,
                  a4,
                  0LL,
                  (__int64)&DEVPKEY_Device_ContainerId,
                  &v39,
                  &v50,
                  0x10u,
                  (__int64)&v38,
                  0) < 0
        || v39 != 13
        || v38 != 16 )
      {
        return (unsigned int)-1073741811;
      }
      v31 = memcmp(&v50, &Buf2, 0x10uLL) == 0;
      goto LABEL_47;
    }
    if ( memcmp(Buf1, &DEVPKEY_Device_CompatibleIds, 0x10uLL) )
    {
      goto LABEL_13;
    }
    goto LABEL_32;
  }
  if ( !memcmp(Buf1, &DEVPKEY_Device_HardwareIds, 0x10uLL) )
  {
LABEL_32:
    v18 = CmIsRootEnumeratedDevice(a2) == 0;
    goto LABEL_33;
  }
  v19 = 0;
  v20 = 0;
LABEL_26:
  v26 = Buf1->pid;
  if ( v26 == 10 )
  {
    if ( !memcmp(Buf1, &DEVPKEY_Device_ClassGuid, 0x10uLL) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v37 = 1;
    }
  }
  else if ( v26 == 12 )
  {
    if ( !memcmp(Buf1, &DEVPKEY_Device_ConfigFlags, 0x10uLL) )
    {
      v35 = KeGetCurrentThread();
      --v35->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v37 = 1;
      if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
      {
        v38 = 4;
        if ( (int)CmGetDeviceRegProp(*(__int64 *)v44, a2, v43, 11, &v42, (wchar_t *)&v40, &v38, 0) < 0
          || v38 != 4
          || v42 != 4 )
        {
          v40 = 0;
        }
        v10 = *(_DWORD *)pszSrc;
        v20 = 1;
      }
    }
  }
  else if ( v26 == 5 && !memcmp(Buf1, DEVPKEY_Device_InstallError, 0x10uLL) )
  {
    v36 = KeGetCurrentThread();
    --v36->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    v37 = 1;
    if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
    {
      v19 = 0;
      v20 = 1;
      v38 = 4;
      if ( (int)PnpGetObjectProperty(
                  *(__int64 *)v44,
                  (__int64)a2,
                  1u,
                  v43,
                  0LL,
                  (__int64)DEVPKEY_Device_InstallError,
                  &v39,
                  &v41,
                  4u,
                  (__int64)&v38,
                  0) < 0
        || v38 != 4
        || v39 != 23 )
      {
        v41 = 0;
      }
      if ( a9 == 4 && a7 == 23 )
      {
        v19 = *(_DWORD *)pszSrc;
      }
    }
  }
LABEL_14:
  v21 = PnpSetObjectProperty(*(__int64 *)v44, a2, a3, (__int64)v43, v48, (__int64)Buf1, a7, (__int64)pszSrc, a9, a10);
  v22 = v21;
  v23 = a3 - 1;
  if ( v23 )
  {
    if ( v23 == 2 && v21 >= 0 && Buf1->pid == 9 && !memcmp(Buf1, &DEVPKEY_Device_PhysicalDeviceLocation, 0x10uLL) )
    {
      CmUpdateDevicePanelInterface(*(__int64 *)v44, a2, v43);
    }
    goto LABEL_22;
  }
  v24 = Buf1->pid;
  if ( v24 == 12 )
  {
    if ( !memcmp(Buf1, &DEVPKEY_Device_ConfigFlags, 0x10uLL) && v20 && SeAuditingWithTokenForSubcategory(138, 0LL) )
    {
      RtlInitUnicodeString(&DestinationString, a2);
      PiAuditDeviceEnableDisableRequest((__int64)&DestinationString, v40, v10, v22 >= 0);
    }
    goto LABEL_22;
  }
  if ( v24 == 5
    && !memcmp(Buf1, DEVPKEY_Device_InstallError, 0x10uLL)
    && v20
    && SeAuditingWithTokenForSubcategory(138, 0LL) )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    if ( v41 == -536870328 )
    {
      if ( v19 == -536870328 )
      {
        goto LABEL_22;
      }
      v32 = 6;
    }
    else
    {
      if ( v19 != -536870328 )
      {
        goto LABEL_22;
      }
      v32 = 5;
    }
    PiAuditDeviceOperation(&DestinationString, v32, v22 >= 0);
  }
LABEL_22:
  if ( v37 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v22;
}
