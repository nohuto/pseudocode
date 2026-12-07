/*
 * XREFs of PiControlGetPropertyData
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoGetDeviceProperty
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PiControlGetDevicePowerData
 *     PiControlGetDeviceStack
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceDependencyList
 *     PpHotSwapGetDevnodeRemovalPolicy
 */

__int64 __fastcall PiControlGetPropertyData(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4)
{
  SIZE_T v4; // rbx
  volatile void *v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *Pool2; // rdi
  __int64 v10; // rdx
  struct _DEVICE_OBJECT *v11; // r13
  __int64 DeviceNode; // rbx
  _DWORD *v13; // rsi
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // eax
  DEVICE_REGISTRY_PROPERTY v17; // edx
  int DeviceStack; // eax
  int DevicePowerData; // ebx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  PVOID v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  volatile void *v29; // rcx
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  int v35; // edx
  int DeviceDependencyList; // eax
  int DeviceRegProp; // eax
  PVOID P[2]; // [rsp+40h] [rbp-18h] BYREF
  int v39; // [rsp+A8h] [rbp+50h] BYREF

  v4 = *a2;
  v39 = 0;
  *(_OWORD *)P = 0LL;
  WORD1(P[0]) = v4;
  LOWORD(P[0]) = v4;
  if ( (unsigned __int16)(v4 - 1) <= 0x18Fu && (v4 & 1) == 0 )
  {
    v7 = (volatile void *)*((_QWORD *)a2 + 1);
    if ( !a4 )
    {
      P[1] = *((PVOID *)a2 + 1);
LABEL_5:
      CurrentThread = KeGetCurrentThread();
      Pool2 = 0LL;
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
      v11 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)P, 0x43706E50u);
      if ( a4 && P[1] )
      {
        ExFreePoolWithTag(P[1], 0);
      }
      if ( !v11 || (DeviceNode = (__int64)v11->DeviceObjectExtension->DeviceNode) == 0 )
      {
        DevicePowerData = -1073741810;
        goto LABEL_19;
      }
      if ( (unsigned int)(*(_DWORD *)(DeviceNode + 300) - 789) <= 1 )
      {
        DevicePowerData = -1073741738;
        goto LABEL_19;
      }
      v13 = a2 + 16;
      v14 = *((_DWORD *)a2 + 8);
      if ( v14 )
      {
        if ( a4 )
        {
          Pool2 = (unsigned int *)ExAllocatePool2(
                                    POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                    *((unsigned int *)a2 + 8),
                                    '  pP');
          if ( !Pool2 )
          {
            DevicePowerData = -1073741670;
            goto LABEL_19;
          }
        }
        else
        {
          Pool2 = (unsigned int *)*((_QWORD *)a2 + 3);
        }
      }
      v15 = *((_DWORD *)a2 + 4);
      if ( v15 > 8 )
      {
        v21 = v15 - 10;
        if ( !v21 )
        {
          if ( v14 < 4 )
          {
            DevicePowerData = -1073741789;
          }
          else
          {
            PpHotSwapGetDevnodeRemovalPolicy(DeviceNode, 0, Pool2);
            DevicePowerData = 0;
          }
          *v13 = 4;
          goto LABEL_18;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v17 = DevicePropertyInstallState;
          goto LABEL_16;
        }
        v23 = v22 - 2;
        if ( v23 )
        {
          v33 = v23 - 1;
          if ( !v33 )
          {
            DeviceStack = PiControlGetDeviceStack(DeviceNode, v14, Pool2, (_DWORD *)a2 + 8);
            goto LABEL_17;
          }
          v34 = v33 - 1;
          if ( v34 )
          {
            if ( v34 != 1 )
            {
              goto LABEL_81;
            }
            v35 = 1;
          }
          else
          {
            v35 = 0;
          }
          DeviceDependencyList = PnpGetDeviceDependencyList(
                                   DeviceNode,
                                   v35,
                                   (wchar_t *)Pool2,
                                   v14 >> 1,
                                   (unsigned int *)a2 + 8);
          *v13 *= 2;
          DevicePowerData = DeviceDependencyList;
          if ( (int)(DeviceDependencyList + 0x80000000) >= 0 && DeviceDependencyList != -1073741789 )
          {
            goto LABEL_19;
          }
          if ( *v13 <= 2u )
          {
            *v13 = 0;
            goto LABEL_80;
          }
LABEL_18:
          if ( DevicePowerData < 0 )
          {
LABEL_19:
            ExReleaseResourceLite(&IopDeviceTreeLock);
            KeLeaveCriticalRegion();
            if ( v11 )
            {
              ObfDereferenceObjectWithTag(v11, 'CpnP');
            }
            if ( a4 )
            {
              if ( Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
            }
            return (unsigned int)DevicePowerData;
          }
LABEL_28:
          if ( a4 )
          {
            if ( v14 )
            {
              v29 = (volatile void *)*((_QWORD *)a2 + 3);
              if ( v29 )
              {
                v30 = PiControlCopyUserModeCallersBuffer(v29, Pool2, v14, 1, a4, 0);
                if ( v30 < 0 )
                {
                  DevicePowerData = v30;
                }
              }
            }
            else
            {
              *((_QWORD *)a2 + 3) = 0LL;
            }
          }
          else
          {
            *((_QWORD *)a2 + 3) = Pool2;
          }
          goto LABEL_19;
        }
        *v13 = 4;
        if ( v14 >= 4 )
        {
          v24 = *(_DWORD *)(DeviceNode + 684);
          DevicePowerData = 0;
          *Pool2 = v24;
          goto LABEL_28;
        }
      }
      else
      {
        if ( v15 == 8 )
        {
          v17 = DevicePropertyAddress;
          goto LABEL_16;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v17 = DevicePropertyPhysicalDeviceObjectName;
LABEL_16:
          DeviceStack = IoGetDeviceProperty(v11, v17, v14, Pool2, (PULONG)a2 + 8);
LABEL_17:
          DevicePowerData = DeviceStack;
          goto LABEL_18;
        }
        v26 = v16 - 1;
        if ( !v26 )
        {
          v17 = DevicePropertyBusTypeGuid;
          goto LABEL_16;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          v17 = DevicePropertyLegacyBusType;
          goto LABEL_16;
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
          v17 = DevicePropertyBusNumber;
          goto LABEL_16;
        }
        v31 = v28 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( !v32 )
          {
            v17 = DevicePropertyRemovalPolicy;
            goto LABEL_16;
          }
          if ( v32 == 1 )
          {
            DeviceRegProp = CmGetDeviceRegProp(
                              *(__int64 *)&PiPnpRtlCtx,
                              *(const wchar_t **)(DeviceNode + 48),
                              0LL,
                              34,
                              &v39,
                              (wchar_t *)Pool2,
                              (unsigned int *)a2 + 8,
                              0,
                              P[0]);
            DevicePowerData = DeviceRegProp;
            if ( DeviceRegProp >= 0 )
            {
              if ( v39 != 4 )
              {
                DevicePowerData = -1073741584;
                goto LABEL_19;
              }
              goto LABEL_28;
            }
            if ( DeviceRegProp == -1073741275 )
            {
LABEL_80:
              DevicePowerData = -1073741772;
              goto LABEL_19;
            }
            goto LABEL_18;
          }
LABEL_81:
          DevicePowerData = -1073741811;
          goto LABEL_19;
        }
        DevicePowerData = PiControlGetDevicePowerData(DeviceNode, v10, v14, Pool2, (_DWORD *)a2 + 8);
        if ( DevicePowerData != -2147483643 )
        {
          goto LABEL_18;
        }
      }
      DevicePowerData = -1073741789;
      goto LABEL_19;
    }
    v25 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
    P[1] = v25;
    if ( v25 )
    {
      DevicePowerData = PiControlCopyUserModeCallersBuffer(v25, v7, v4, 2, a4, 1);
      if ( DevicePowerData >= 0 )
      {
        goto LABEL_5;
      }
      ExFreePoolWithTag(P[1], 0);
      P[1] = 0LL;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
    return (unsigned int)DevicePowerData;
  }
  return 3221225485LL;
}
