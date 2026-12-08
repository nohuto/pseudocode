/*
 * XREFs of IopInitializeDeviceInstanceKey
 * Callers:
 *     IopGetRootDevices
 * Callees:
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoDeleteDevice
 *     IopCreateRootEnumeratedDeviceObject
 *     IopGetRegistryValue
 *     IopIsRootEnumeratedDeviceObjectActive
 *     memmove
 *     ObfDereferenceObject
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PipAllocateDeviceNode
 *     PipClearDevNodeProblem
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpIsDeviceInstanceEnabled
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PpDevCfgProcessDevice
 *     PpDevCfgProcessDeviceOperations
 *     PpDeviceRegistration
 *     PpDevNodeInsertIntoTree
 *     PsReferenceSiloContext
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopInitializeDeviceInstanceKey(HANDLE KeyHandle, PCUNICODE_STRING SourceString, __int64 a3)
{
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  void *v9; // rcx
  PVOID Pool2; // rax
  PVOID v12; // rsi
  int v13; // ebx
  int RootEnumeratedDeviceObject; // esi
  struct _DEVICE_OBJECT *v15; // r14
  struct _DEVICE_OBJECT *v16; // rcx
  char *v17; // rbx
  int DeviceRegProp; // eax
  __int16 v19; // ax
  int FailedInstallProblemStatus; // r8d
  int v21; // edx
  PVOID v22; // r15
  int v23; // r15d
  int v24; // eax
  PVOID v25; // r15
  int v26; // [rsp+40h] [rbp-20h] BYREF
  PVOID SiloContext; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+50h] [rbp-10h] BYREF
  PVOID v29; // [rsp+58h] [rbp-8h] BYREF
  int v30; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+58h] BYREF

  v30 = 0;
  P = 0LL;
  v26 = 0;
  v31 = 0;
  v29 = 0LL;
  if ( IopGetRegistryValue(KeyHandle, L"Phantom", 0, &P) >= 0 )
  {
    v13 = *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u ? *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) : 0;
    ExFreePoolWithTag(P, 0);
    if ( v13 )
    {
      return 1LL;
    }
  }
  v6 = *(_DWORD *)(a3 + 4);
  if ( *(_DWORD *)(a3 + 8) == v6 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * v6 + 1024), 'ddpP');
    v12 = Pool2;
    if ( !Pool2 )
    {
      *(_DWORD *)a3 = -1073741670;
      return 0LL;
    }
    memmove(Pool2, *(const void **)(a3 + 16), 8LL * *(unsigned int *)(a3 + 8));
    ExFreePoolWithTag(*(PVOID *)(a3 + 16), 0);
    *(_QWORD *)(a3 + 16) = v12;
    *(_DWORD *)(a3 + 4) = (v6 + 128) & 0x1FFFFFFF;
  }
  v7 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)SourceString, 0x746C6644u);
  SiloContext = v7;
  if ( !v7 )
  {
    RootEnumeratedDeviceObject = IopCreateRootEnumeratedDeviceObject((PDEVICE_OBJECT *)&SiloContext);
    if ( RootEnumeratedDeviceObject >= 0 )
    {
      v15 = (struct _DEVICE_OBJECT *)SiloContext;
      v16 = (struct _DEVICE_OBJECT *)SiloContext;
      *((_DWORD *)SiloContext + 12) |= 0x1000u;
      v16->DeviceObjectExtension->ExtensionFlags |= 0x10u;
      if ( (unsigned int)PipAllocateDeviceNode(v16, (__int64)&v29) == -1073740946 || (v17 = (char *)v29) == 0LL )
      {
        IoDeleteDevice(v15);
        RootEnumeratedDeviceObject = -1073741670;
      }
      else
      {
        RootEnumeratedDeviceObject = PnpAllocateDeviceInstancePath((__int64)v29, (unsigned int)SourceString->Length + 2);
        if ( RootEnumeratedDeviceObject >= 0 )
        {
          LODWORD(SiloContext) = 0;
          RtlCopyUnicodeString((PUNICODE_STRING)(v17 + 40), SourceString);
          PipSetDevNodeFlags((__int64)v17, 0x11u);
          PipSetDevNodeState((__int64)v17, 772);
          PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, (__int64)v17);
          PsReferenceSiloContext(v15);
          v30 = 0;
          v31 = 4;
          DeviceRegProp = CmGetDeviceRegProp(
                            *(__int64 *)&PiPnpRtlCtx,
                            *((const wchar_t **)v17 + 6),
                            KeyHandle,
                            11,
                            &v26,
                            (wchar_t *)&v30,
                            &v31,
                            0);
          if ( DeviceRegProp < 0 )
          {
            FailedInstallProblemStatus = -1073741275;
            if ( DeviceRegProp == -1073741275 )
            {
              v21 = 1;
              goto LABEL_36;
            }
          }
          else
          {
            if ( v26 == 4 && v31 == 4 )
            {
              v19 = v30;
            }
            else
            {
              v19 = 0;
              v30 = 0;
            }
            if ( (v19 & 0x20) != 0 )
            {
              FailedInstallProblemStatus = 0;
              v21 = 18;
LABEL_36:
              PipSetDevNodeProblem((__int64)v17, v21, FailedInstallProblemStatus);
              goto LABEL_37;
            }
            if ( (v19 & 0x2000) != 0 )
            {
              FailedInstallProblemStatus = 0;
              v21 = 16;
              goto LABEL_36;
            }
            if ( (v19 & 0x40) != 0 )
            {
              FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(*((_QWORD *)v17 + 6), KeyHandle);
              v21 = 28;
              goto LABEL_36;
            }
          }
LABEL_37:
          if ( IopGetRegistryValue(KeyHandle, L"NoResourceAtInitTime", 0, &P) >= 0 )
          {
            v22 = P;
            if ( *((_DWORD *)P + 1) == 4
              && *((_DWORD *)P + 3) >= 4u
              && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
            {
              PipSetDevNodeFlags((__int64)v17, 0x100u);
            }
            ExFreePoolWithTag(v22, 0);
          }
          PnpQueryAndSaveDeviceNodeCapabilities((__int64)v17);
          if ( (*((_DWORD *)v17 + 140) & 0x4000) != 0
            && ((*((_DWORD *)v17 + 99) & 0x2000) == 0 || *((_DWORD *)v17 + 101) != 1) )
          {
            PipClearDevNodeProblem((__int64)v17);
            PipSetDevNodeProblem((__int64)v17, 29, 0);
          }
          v23 = *((_DWORD *)v17 + 99);
          if ( PnpBootMode )
          {
            *((_DWORD *)v17 + 176) |= 0x1000u;
            LODWORD(SiloContext) = 2;
          }
          PnpClearDeviceTemporaryProperties(*((const wchar_t **)v17 + 6), (__int64)KeyHandle);
          if ( (*((_DWORD *)v17 + 140) & 0x4000) == 0 && (v30 & 1) == 0 )
          {
            if ( (v23 & 0x6000) != 0 )
            {
              PpDevCfgProcessDevice((__int64)v17, KeyHandle, (char)SiloContext);
            }
            else
            {
              PpDevCfgProcessDeviceOperations((__int64)v17, KeyHandle);
            }
          }
          if ( (*((_DWORD *)v17 + 99) & 0x2000) == 0 || (v24 = *((_DWORD *)v17 + 101), v24 != 22) && v24 != 29 )
          {
            if ( !(unsigned int)PnpIsDeviceInstanceEnabled(KeyHandle, (unsigned __int16 *)v17 + 20, 1) )
            {
              PipClearDevNodeProblem((__int64)v17);
              PipSetDevNodeProblem((__int64)v17, 22, 0);
            }
          }
          PpDeviceRegistration((unsigned __int16 *)v17 + 20, 1, (UNICODE_STRING *)(v17 + 56), 0);
          PnpMapDeviceObjectToDeviceInstance(*((_QWORD *)v17 + 4), (__int64)(v17 + 40));
          v29 = 0LL;
          if ( (int)PnpGetDeviceResourcesFromRegistry(v15, 0, 4, &v29, &SiloContext) >= 0 )
          {
            v25 = v29;
            if ( v29 )
            {
              if ( (int)guard_dispatch_icall_no_overrides(4LL, *((_QWORD *)v17 + 4), v29) >= 0 )
              {
                PipSetDevNodeFlags((__int64)v17, 0x40u);
              }
              ExFreePoolWithTag(v25, 0);
            }
          }
          PsReferenceSiloContext(v15);
          *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL * *(unsigned int *)(a3 + 8)) = v15;
          goto LABEL_6;
        }
        IoDeleteDevice(v15);
      }
    }
    *(_DWORD *)a3 = RootEnumeratedDeviceObject;
    return 0LL;
  }
  if ( IopIsRootEnumeratedDeviceObjectActive((__int64)v7) )
  {
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL * *(unsigned int *)(a3 + 8)) = v8;
LABEL_6:
    ++*(_DWORD *)(a3 + 8);
    return 1LL;
  }
  ObfDereferenceObject(v9);
  return 1LL;
}
