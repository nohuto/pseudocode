/*
 * XREFs of _PnpGetObjectProperty
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmGetContainerBooleanPropertyCallback
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegPropWorker
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedPropertyFromComposite
 *     _CmGetInterfaceClassMappedPropertyFromComposite
 *     _CmGetParentDeviceContainerId
 *     _CmIsDeviceSafeRemovalRequired
 *     _CmMatchLastKnownParentCallback
 *     _CmQueryDevicePanelPldProperty
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     IoGetDeviceInterfaceAlias
 *     IopDeviceObjectFromSymbolicName
 *     IopGetDeviceInterfaces
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiAuditDeviceOperation
 *     PiAuditDeviceStart
 *     PiCMUnregisterDeviceInterface
 *     PiDcContainerRequiresConfiguration
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 *     PiDcHandleDeviceEvent
 *     PiDcHandleInterfaceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDevCfgConfigureDevice
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgGetDeviceClassConfigFlags
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDmListInitEnumCallback
 *     PiDqPnPGetObjectProperty
 *     PiDrvDbGetNodeSystemRoot
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiDrvDbRegisterNode
 *     PiDrvDbSetupNodes
 *     PipCallDriverAddDevice
 *     PipGetDeviceObjectLocation
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlServiceFilterCallback
 *     PiPnpRtlSetObjectProperty
 *     PipSetDevNodeProblem
 *     PiRebalanceOptOut
 *     PiUEventCacheObjectProperties
 *     PiUEventDeviceNeedsInstall
 *     PiUEventProcessBroadcastNotifications
 *     PnpAssignResourcesToDevices
 *     PnpCallDriverQueryServiceHelper
 *     PnpGetDeviceInstancePropertyData
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDevicePropertyData
 *     PnpLogDeviceRequiresReboot
 *     PnpUpdateRebootRequiredReason
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpOpenObjectRegKey
 *     _PnpValidatePropertyData
 *     _RegRtlOpenKeyTransacted
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectProperty(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        void *a8,
        ULONG a9,
        __int64 a10,
        int a11)
{
  __int64 v12; // rdi
  __int64 v13; // r12
  __int64 v14; // r13
  int v15; // eax
  int v17; // ecx
  void *v18; // rdx
  _DWORD *v19; // r8
  __int64 v20; // r10
  HANDLE v21; // r9
  _DWORD *v22; // rsi
  __int64 v23; // r14
  ULONG v24; // r11d
  int v25; // ebx
  int v26; // eax
  _WORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  wchar_t *v30; // rax
  __int64 *v31; // rdi
  wchar_t *Pool2; // rdi
  unsigned int v33; // ebx
  __int64 v34; // rax
  int *v35; // r14
  ULONG *v36; // rsi
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  ULONG dwFlags[2]; // [rsp+20h] [rbp-F0h]
  __int64 v41; // [rsp+90h] [rbp-80h] BYREF
  int *v42; // [rsp+98h] [rbp-78h]
  ULONG *v43; // [rsp+A0h] [rbp-70h]
  ULONG v44; // [rsp+A8h] [rbp-68h] BYREF
  ULONG v45; // [rsp+ACh] [rbp-64h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B0h] [rbp-60h]
  int v47; // [rsp+B8h] [rbp-58h] BYREF
  HANDLE v48; // [rsp+C0h] [rbp-50h] BYREF
  HANDLE v49; // [rsp+C8h] [rbp-48h]
  HANDLE Handle; // [rsp+D0h] [rbp-40h] BYREF
  _DWORD *v51; // [rsp+D8h] [rbp-38h]
  _WORD *v52; // [rsp+E0h] [rbp-30h]
  __int64 v53; // [rsp+E8h] [rbp-28h]
  _QWORD v54[2]; // [rsp+F0h] [rbp-20h] BYREF
  HANDLE v55; // [rsp+100h] [rbp-10h]
  __int64 v56; // [rsp+108h] [rbp-8h]
  __int64 v57; // [rsp+110h] [rbp+0h]
  _DWORD *v58; // [rsp+118h] [rbp+8h]
  void *v59; // [rsp+120h] [rbp+10h]
  ULONG v60; // [rsp+128h] [rbp+18h]
  int v61; // [rsp+12Ch] [rbp+1Ch]
  __int64 v62; // [rsp+130h] [rbp+20h]
  int v63; // [rsp+138h] [rbp+28h]
  int v64; // [rsp+13Ch] [rbp+2Ch]
  wchar_t pszDest[4]; // [rsp+140h] [rbp+30h] BYREF
  __int64 v66; // [rsp+148h] [rbp+38h]
  __int64 v67; // [rsp+150h] [rbp+40h]
  _DWORD *v68; // [rsp+158h] [rbp+48h]
  void *v69; // [rsp+160h] [rbp+50h]
  ULONG v70; // [rsp+168h] [rbp+58h]
  int v71; // [rsp+16Ch] [rbp+5Ch]
  _DWORD *v72; // [rsp+170h] [rbp+60h]
  int v73; // [rsp+178h] [rbp+68h]
  int v74; // [rsp+17Ch] [rbp+6Ch]
  wchar_t P[64]; // [rsp+1A0h] [rbp+90h] BYREF

  v56 = a5;
  v12 = a2;
  v13 = *(_QWORD *)(a1 + 488);
  v14 = (int)a3;
  v53 = a2;
  v60 = a9;
  v54[0] = 0LL;
  v54[1] = 0LL;
  v61 = 0;
  v64 = 0;
  v55 = a4;
  v57 = a6;
  v58 = a7;
  v59 = a8;
  v62 = a10;
  v63 = a11;
  if ( v13 )
  {
    v15 = guard_dispatch_icall_no_overrides(a1, a2, a3, 8LL, 1, v54);
    if ( v15 == -1073741822 )
    {
      v13 = 0LL;
    }
    else
    {
      if ( v15 == -1073741536 )
      {
        return LODWORD(v54[0]);
      }
      if ( v15 )
      {
        return 3221225701LL;
      }
    }
  }
  v17 = v63;
  Handle = 0LL;
  if ( !(_WORD)v63 )
  {
    v18 = v59;
    v19 = v58;
    v20 = v56;
    v21 = v55;
    v22 = (_DWORD *)v62;
    v23 = v57;
    v51 = (_DWORD *)v57;
    v43 = (ULONG *)v62;
    SecurityDescriptor = v59;
    v42 = v58;
    v52 = (_WORD *)v56;
    v49 = v55;
    if ( v59 )
    {
      v24 = v60;
      v45 = v60;
      if ( !v60 )
      {
        v18 = 0LL;
      }
      SecurityDescriptor = v18;
    }
    else
    {
      v24 = 0;
      v45 = 0;
    }
    *v58 = 0;
    *v22 = 0;
    v71 = 0;
    v74 = 0;
    if ( (unsigned int)(v14 - 1) > 0xA )
    {
LABEL_27:
      v25 = -1073741811;
      goto LABEL_14;
    }
    if ( !*(_QWORD *)(a1 + 8 * v14 + 296) )
    {
      v25 = -1073741822;
      goto LABEL_14;
    }
    v73 = v17;
    *(_QWORD *)pszDest = v21;
    v68 = v19;
    v69 = v18;
    v66 = v20;
    v67 = v23;
    v70 = v24;
    v72 = v22;
    v25 = guard_dispatch_icall_no_overrides(a1, v12, (unsigned int)v14, 8LL, pszDest);
    if ( v25 != -1073741802 )
    {
LABEL_14:
      if ( Handle )
      {
        ZwClose(Handle);
      }
      v12 = v53;
      goto LABEL_17;
    }
    if ( !v49 )
    {
      v25 = PnpOpenObjectRegKey(a1, v12, v14, 33554433, 0, (__int64)&Handle);
      if ( v25 < 0 )
      {
        goto LABEL_14;
      }
      v49 = Handle;
    }
    v48 = 0LL;
    v47 = 0;
    v44 = 0;
    *v42 = 0;
    v27 = v52;
    LOBYTE(v41) = 0;
    *v22 = 0;
    if ( v27 )
    {
      v28 = 85LL;
      while ( *v27 )
      {
        ++v27;
        if ( !--v28 )
        {
          goto LABEL_27;
        }
      }
    }
    v25 = RtlStringCchPrintfExW(
            pszDest,
            0x30uLL,
            0LL,
            0LL,
            0x800u,
            L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}\\%04lX",
            *v51,
            *(unsigned __int16 *)(v23 + 4),
            *(unsigned __int16 *)(v23 + 6),
            *(unsigned __int8 *)(v23 + 8),
            *(unsigned __int8 *)(v23 + 9),
            *(unsigned __int8 *)(v23 + 10),
            *(unsigned __int8 *)(v23 + 11),
            *(unsigned __int8 *)(v23 + 12),
            *(unsigned __int8 *)(v23 + 13),
            *(unsigned __int8 *)(v23 + 14),
            *(unsigned __int8 *)(v23 + 15),
            v51[4],
            v41);
    if ( v25 >= 0 )
    {
      v48 = 0LL;
      v29 = 512LL;
      v30 = pszDest;
      while ( *v30 )
      {
        ++v30;
        if ( !--v29 )
        {
          v25 = -1073741811;
          goto LABEL_33;
        }
      }
      if ( (unsigned __int64)(512 - v29) < 0x30 )
      {
        Pool2 = P;
        v33 = 59;
LABEL_36:
        v25 = RtlStringCchPrintfExW(Pool2, v33, 0LL, 0LL, 0x800u, L"%s\\%s", L"Properties", pszDest);
        if ( v25 >= 0 )
        {
          v34 = *(_QWORD *)(a1 + 224);
          if ( v34 )
          {
            v34 = *(_QWORD *)(v34 + 8);
          }
          v25 = RegRtlOpenKeyTransacted((__int64)v49, Pool2, 0, 1u, &v48, v34);
          if ( v25 == -1073741444 )
          {
            v25 = -1073741772;
          }
        }
        if ( Pool2 && Pool2 != P )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        v31 = (__int64 *)SecurityDescriptor;
        if ( v25 == -1073741772 )
        {
          goto LABEL_43;
        }
        if ( v25 < 0 )
        {
          goto LABEL_44;
        }
        v44 = v45;
        v37 = guard_dispatch_icall_no_overrides(a1, v48, v52, &v47, SecurityDescriptor, &v44, &v41);
        v38 = v37;
        if ( v37 == -1073741772 || v37 == -1073741444 )
        {
LABEL_43:
          v25 = -1073741275;
        }
        else
        {
          if ( !v37 || v37 == -1073741789 )
          {
            v39 = (unsigned __int16)v47;
            v35 = v42;
            *v42 = (unsigned __int16)v47;
            if ( v39 != 1 )
            {
              v36 = v43;
              *v43 = v44;
              if ( v38 || !v45 )
              {
                v25 = -1073741789;
              }
              goto LABEL_46;
            }
LABEL_45:
            v36 = v43;
LABEL_46:
            if ( v48 )
            {
              ZwClose(v48);
            }
            if ( v25 >= 0 )
            {
              v25 = PnpValidatePropertyData(v31, *v36, *v35);
            }
            goto LABEL_14;
          }
          v25 = v37;
        }
LABEL_44:
        v35 = v42;
        goto LABEL_45;
      }
      v33 = 512 - v29 + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v33, 'RPNP');
      if ( Pool2 )
      {
        goto LABEL_36;
      }
      v25 = -1073741801;
    }
LABEL_33:
    v31 = (__int64 *)SecurityDescriptor;
    goto LABEL_44;
  }
  v25 = -1073741811;
LABEL_17:
  if ( v13 )
  {
    LODWORD(v54[0]) = v25;
    dwFlags[0] = 2;
    v26 = guard_dispatch_icall_no_overrides(a1, v12, (unsigned int)v14, 8LL, *(_QWORD *)dwFlags, v54);
    if ( v26 != -1073741822 )
    {
      if ( v26 == -1073741536 )
      {
        return LODWORD(v54[0]);
      }
      if ( v26 )
      {
        return 3221225701LL;
      }
    }
  }
  return (unsigned int)v25;
}
