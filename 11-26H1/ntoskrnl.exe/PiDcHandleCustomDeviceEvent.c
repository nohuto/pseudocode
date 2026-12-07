/*
 * XREFs of PiDcHandleCustomDeviceEvent
 * Callers:
 *     PnpProcessCustomDeviceEvent
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceRegProp
 *     _CmIsLocalMachineContainer
 *     _CmMoveBaseContainer
 *     _wcsicmp
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PiDcContainerRequiresConfiguration
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpQueryDeviceRelations
 *     RtlStringCbCopyW
 */

__int64 __fastcall PiDcHandleCustomDeviceEvent(__int64 a1)
{
  int DeviceContainerIdFromBase; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  _DWORD *v6; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rdi
  int v9; // eax
  _DWORD *v10; // rcx
  bool v11; // r14
  __int64 v12; // rax
  __int64 v13; // rsi
  const wchar_t *v14; // rsi
  int DeviceRegProp; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD *v21; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszSrc[40]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Str2[40]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Str1[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v26[40]; // [rsp+150h] [rbp+50h] BYREF

  DeviceContainerIdFromBase = 0;
  v3 = *(_QWORD *)(a1 + 168);
  v21 = 0LL;
  v19 = 0;
  v20 = 0;
  v4 = *(_QWORD *)(v3 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_TRANSPORT_RELATIONS_CHANGED.Data1;
  P = 0LL;
  if ( !v4 )
  {
    v4 = *(_QWORD *)(v3 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_TRANSPORT_RELATIONS_CHANGED.Data4;
  }
  if ( !v4 )
  {
    DeviceContainerIdFromBase = PiPnpRtlBeginOperation((__int64 **)&P);
    if ( DeviceContainerIdFromBase >= 0 )
    {
      DeviceContainerIdFromBase = PnpQueryDeviceRelations(*(_QWORD **)(a1 + 160), 6, 0LL, &v21);
      if ( DeviceContainerIdFromBase >= 0 )
      {
        v6 = v21;
        if ( !v21 )
        {
LABEL_38:
          if ( P )
          {
            PiPnpRtlEndOperation((char *)P);
          }
          return (unsigned int)DeviceContainerIdFromBase;
        }
        if ( !*v21 )
        {
LABEL_35:
          if ( v6 )
          {
            v18 = 0LL;
            if ( *v6 )
            {
              do
              {
                ObfDereferenceObject(*(PVOID *)&v6[2 * v18 + 2]);
                v6 = v21;
                v18 = (unsigned int)(v18 + 1);
              }
              while ( (unsigned int)v18 < *v21 );
            }
          }
          goto LABEL_38;
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
        v19 = 78;
        if ( (int)CmGetDeviceRegProp(
                    *(__int64 *)&PiPnpRtlCtx,
                    (const wchar_t *)(a1 + 176),
                    0LL,
                    37,
                    &v20,
                    Str1,
                    &v19,
                    0) >= 0
          && v20 == 1
          && v19 == 78 )
        {
          DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(
                                        *(_QWORD **)&PiPnpRtlCtx,
                                        (const WCHAR *)(a1 + 176),
                                        Str1,
                                        Str2);
          if ( DeviceContainerIdFromBase >= 0 )
          {
            v8 = 0LL;
            v9 = wcsicmp(Str1, Str2);
            v10 = v21;
            v11 = v9 != 0;
            while ( (unsigned int)v8 < *v10 )
            {
              v12 = *(_QWORD *)&v10[2 * v8 + 2];
              if ( v12 )
              {
                v13 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 40LL);
                if ( v13 )
                {
                  v14 = *(const wchar_t **)(v13 + 48);
                  if ( v14 )
                  {
                    v19 = 78;
                    DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v14, 0LL, 37, &v20, v26, &v19, 0);
                    DeviceContainerIdFromBase = DeviceRegProp;
                    if ( DeviceRegProp != -1073741275 )
                    {
                      if ( DeviceRegProp < 0 || v20 != 1 || v19 != 78 )
                      {
                        goto LABEL_32;
                      }
                      DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(
                                                    *(_QWORD **)&PiPnpRtlCtx,
                                                    v14,
                                                    v26,
                                                    pszSrc);
                      if ( DeviceContainerIdFromBase < 0 )
                      {
                        break;
                      }
                      if ( !v11 )
                      {
                        DeviceContainerIdFromBase = CmMoveBaseContainer(v16, Str1, Str2, pszSrc);
                        PiDcContainerRequiresConfiguration(pszSrc);
                        if ( DeviceContainerIdFromBase < 0 )
                        {
                          break;
                        }
                        DeviceContainerIdFromBase = RtlStringCbCopyW(Str2, 0x4EuLL, pszSrc);
                        if ( DeviceContainerIdFromBase < 0 )
                        {
                          break;
                        }
                        v11 = 1;
                      }
                      if ( wcsicmp(pszSrc, Str2) )
                      {
                        if ( !CmIsLocalMachineContainer(*(__int64 *)&PiPnpRtlCtx, pszSrc) )
                        {
                          DeviceContainerIdFromBase = CmMoveBaseContainer(v17, v26, pszSrc, Str2);
                          PiDcContainerRequiresConfiguration(Str2);
                          if ( DeviceContainerIdFromBase < 0 )
                          {
                            break;
                          }
                        }
                      }
                    }
                    v10 = v21;
                  }
                }
              }
              v8 = (unsigned int)(v8 + 1);
            }
          }
        }
        else
        {
LABEL_32:
          DeviceContainerIdFromBase = -1073739509;
        }
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
      }
    }
    v6 = v21;
    goto LABEL_35;
  }
  return (unsigned int)DeviceContainerIdFromBase;
}
