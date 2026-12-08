/*
 * XREFs of PiCMHandleIoctl
 * Callers:
 *     PiCMFastIoDeviceDispatch
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetGenericStoreProperty
 *     _PnpOpenObjectRegKey
 *     _PnpValidatePropertyData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PiCMCapturePropertyInputData
 *     PiCMCaptureRegistryPropertyInputData
 *     PiCMCreateDevice
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMEnumerateSubKeys
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetDeviceStatus
 *     PiCMGetObjectList
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRelatedDeviceInstance
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMReturnBufferResultData
 *     PiCMSetDeviceProblem
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 *     ZwClose
 */

__int64 __fastcall PiCMHandleIoctl(
        volatile void *Source,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        char *a5,
        int a6,
        int a7)
{
  int v11; // ebx
  PVOID v12; // rdx
  PVOID Pool2; // r15
  unsigned int v14; // r13d
  wchar_t *v15; // r15
  const wchar_t *v16; // r13
  int v17; // edx
  int v18; // r12d
  int v19; // r12d
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // r10
  int v24; // eax
  int GenericStoreProperty; // ebx
  int v26; // eax
  char PreviousMode; // di
  PVOID v28; // rcx
  int DeviceRegProp; // eax
  int v30; // ebx
  int v31; // eax
  char v32; // di
  int v33; // edx
  void *v34; // r8
  unsigned int *v35; // r10
  int *v36; // r11
  DEVPROPKEY *v37; // r12
  __int64 v38; // r9
  __int64 v39; // r12
  int v40; // eax
  HANDLE v41; // rdx
  int v42[2]; // [rsp+20h] [rbp-E0h]
  unsigned int v43; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+54h] [rbp-ACh] BYREF
  int v45; // [rsp+58h] [rbp-A8h]
  PVOID v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  __int128 v50; // [rsp+80h] [rbp-80h] BYREF
  PVOID v51[2]; // [rsp+90h] [rbp-70h]
  __int128 v52; // [rsp+A0h] [rbp-60h]
  unsigned int *v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+BCh] [rbp-44h]
  _WORD *v56; // [rsp+C0h] [rbp-40h]
  int *v57; // [rsp+C8h] [rbp-38h]
  ULONG *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  _QWORD v60[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v61; // [rsp+F0h] [rbp-10h]
  DEVPROPKEY *v62; // [rsp+100h] [rbp+0h]
  int *v63; // [rsp+108h] [rbp+8h]
  void *v64; // [rsp+110h] [rbp+10h]
  unsigned int v65; // [rsp+118h] [rbp+18h]
  int v66; // [rsp+11Ch] [rbp+1Ch]
  unsigned int *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  void *v69; // [rsp+130h] [rbp+30h]
  DEVPROPKEY *v70; // [rsp+138h] [rbp+38h]
  _BYTE v71[4]; // [rsp+140h] [rbp+40h] BYREF
  int v72; // [rsp+144h] [rbp+44h]
  int v73; // [rsp+148h] [rbp+48h]
  PVOID v74; // [rsp+150h] [rbp+50h]
  char v75; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v76; // [rsp+170h] [rbp+70h]
  PVOID P; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+180h] [rbp+80h]
  int v79; // [rsp+184h] [rbp+84h]

  *(_DWORD *)a5 = 0;
  if ( a6 == 4655123 )
  {
    memset_0(v71, 0, 0x48uLL);
    v44 = 0;
    v43 = 0;
    v11 = PiCMCapturePropertyInputData(Source, a2, a7, (__int64)v71);
    if ( v11 < 0 )
    {
      goto LABEL_54;
    }
    v12 = v74;
    Pool2 = 0LL;
    v46 = v74;
    if ( !v74 || v76 || v78 || P || v72 || !a3 || a4 < 0x14 )
    {
      goto LABEL_75;
    }
    if ( v73 == 1 )
    {
      v14 = 1;
      goto LABEL_43;
    }
    if ( v73 == 65538 )
    {
      v14 = 8;
    }
    else
    {
      if ( v73 <= 6 )
      {
        switch ( v73 )
        {
          case 6:
            v14 = 6;
LABEL_43:
            if ( a4 != 20 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4 - 20, '4pnP');
              if ( !Pool2 )
              {
                GenericStoreProperty = -1073741670;
                goto LABEL_76;
              }
              v12 = v46;
            }
            v21 = *(_QWORD *)&PiPnpRtlCtx;
            v62 = (DEVPROPKEY *)&v75;
            v65 = a4 - 20;
            v63 = &v44;
            v22 = 0;
            v23 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
            v67 = &v43;
            v47 = *(_QWORD *)&PiPnpRtlCtx;
            v60[0] = 0LL;
            v60[1] = 0LL;
            v66 = 0;
            v68 = 0LL;
            v59 = v23;
            v61 = 0LL;
            v64 = Pool2;
            if ( v23 )
            {
              v24 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, v12, v14, 8LL, 1, v60);
              if ( v24 == -1073741822 )
              {
                v59 = 0LL;
              }
              else
              {
                if ( v24 == -1073741536 )
                {
                  GenericStoreProperty = v60[0];
                  goto LABEL_50;
                }
                if ( v24 )
                {
LABEL_93:
                  GenericStoreProperty = -1073741595;
                  goto LABEL_50;
                }
              }
              v21 = v47;
            }
            v33 = v68;
            Handle = 0LL;
            if ( (_WORD)v68 )
            {
              v39 = (__int64)v46;
              GenericStoreProperty = -1073741811;
              goto LABEL_89;
            }
            v34 = v64;
            v35 = v67;
            v36 = v63;
            v37 = v62;
            v38 = v61;
            v58 = v67;
            SecurityDescriptor = v64;
            v57 = v63;
            v70 = v62;
            v56 = (_WORD *)*((_QWORD *)&v61 + 1);
            v69 = (void *)v61;
            if ( v64 )
            {
              v22 = v65;
              if ( !v65 )
              {
                v34 = 0LL;
              }
              SecurityDescriptor = v34;
            }
            v45 = v22;
            *v63 = 0;
            *v35 = 0;
            HIDWORD(v52) = 0;
            v55 = 0;
            if ( v14 - 1 > 0xA )
            {
              GenericStoreProperty = -1073741811;
            }
            else
            {
              if ( *(_QWORD *)(v21 + 8LL * v14 + 296) )
              {
                *(_QWORD *)&v50 = v38;
                v54 = v33;
                v51[0] = v37;
                v39 = (__int64)v46;
                *((_QWORD *)&v50 + 1) = v56;
                *(_QWORD *)&v52 = v34;
                v51[1] = v36;
                DWORD2(v52) = v22;
                v53 = v35;
                GenericStoreProperty = guard_dispatch_icall_no_overrides(v21, v46, v14, 8LL, &v50);
                if ( GenericStoreProperty != -1073741802 )
                {
                  goto LABEL_87;
                }
                v41 = v69;
                if ( v69 )
                {
LABEL_109:
                  GenericStoreProperty = PnpGetGenericStoreProperty(
                                           v47,
                                           (__int64)v41,
                                           v56,
                                           v70,
                                           v57,
                                           (__int64)SecurityDescriptor,
                                           v45,
                                           v58);
                  if ( GenericStoreProperty >= 0 )
                  {
                    GenericStoreProperty = PnpValidatePropertyData((__int64 *)SecurityDescriptor, *v58, *v57);
                  }
                  goto LABEL_87;
                }
                GenericStoreProperty = PnpOpenObjectRegKey(v47, v39, v14, 33554433, 0, (__int64)&Handle);
                if ( GenericStoreProperty >= 0 )
                {
                  v41 = Handle;
                  goto LABEL_109;
                }
LABEL_87:
                if ( Handle )
                {
                  ZwClose(Handle);
                }
LABEL_89:
                if ( v59 )
                {
                  LODWORD(v60[0]) = GenericStoreProperty;
                  v42[0] = 2;
                  v40 = guard_dispatch_icall_no_overrides(v47, v39, v14, 8LL, *(_QWORD *)v42, v60);
                  if ( v40 != -1073741822 )
                  {
                    if ( v40 != -1073741536 )
                    {
                      if ( !v40 )
                      {
                        goto LABEL_50;
                      }
                      goto LABEL_93;
                    }
                    GenericStoreProperty = v60[0];
                  }
                }
LABEL_50:
                if ( GenericStoreProperty >= 0 )
                {
                  v26 = PiCMReturnBufferResultData(GenericStoreProperty, v43, v44, Pool2, v43, v79, a3, a4, a5);
                  goto LABEL_52;
                }
LABEL_76:
                v26 = PiCMReturnBufferResultData(GenericStoreProperty, v43, v44, 0LL, 0, v79, a3, a4, a5);
LABEL_52:
                v11 = v26;
                if ( Pool2 )
                {
                  ExFreePoolWithTag(Pool2, '4pnP');
                }
LABEL_54:
                PreviousMode = KeGetCurrentThread()->PreviousMode;
                if ( v74 && PreviousMode )
                {
                  ExFreePoolWithTag(v74, 0);
                }
                v28 = P;
                if ( P && PreviousMode )
                {
                  goto LABEL_39;
                }
                return (unsigned int)v11;
              }
              GenericStoreProperty = -1073741822;
            }
            v39 = (__int64)v46;
            goto LABEL_87;
          case 2:
            v14 = 2;
            goto LABEL_43;
          case 3:
            v14 = 4;
            goto LABEL_43;
          case 4:
            v14 = 3;
            goto LABEL_43;
          case 5:
            v14 = 5;
            goto LABEL_43;
        }
LABEL_75:
        GenericStoreProperty = -1073741811;
        goto LABEL_76;
      }
      switch ( v73 )
      {
        case 65537:
          v14 = 7;
          break;
        case 65539:
          v14 = 9;
          break;
        case 65540:
          v14 = 10;
          break;
        case 65541:
          v14 = 11;
          break;
        default:
          goto LABEL_75;
      }
    }
    if ( PiDrvDbCtx )
    {
      goto LABEL_43;
    }
    goto LABEL_75;
  }
  if ( a6 != 4655131 )
  {
    if ( a6 == 4655139 )
    {
      return (unsigned int)PiCMGetRelatedDeviceInstance(Source, a2, a3, a4, a7, a5);
    }
    else
    {
      switch ( a6 )
      {
        case 4655107:
          v11 = PiCMGetDeviceIdList(Source, a2, a3, a4, a7, a5);
          break;
        case 4655111:
          v11 = PiCMGetDeviceInterfaceList(Source, a2, a3, a4, a7, a5);
          break;
        case 4655115:
          v11 = PiCMEnumerateSubKeys(Source, a2, a3, a4, v42[0], a5);
          break;
        case 4655119:
          v11 = PiCMGetObjectPropertyKeys(Source, a2, a3, a4, a7, a5);
          break;
        case 4655127:
          v11 = PiCMSetObjectProperty(Source, a2, a3, a4, a7, a5);
          break;
        case 4655135:
          v11 = PiCMSetRegistryProperty(Source, a2, a3, a4, a7, a5);
          break;
        case 4655143:
          v11 = PiCMGetDeviceStatus(Source, a2, a3, a4, a7, (__int64)a5);
          break;
        case 4655147:
          v11 = PiCMGetDeviceDepth(Source, a2, a3, a4, a7, a5);
          break;
        case 4655151:
          v11 = PiCMSetDeviceProblem(Source, a2, a3, a4, v42[0], a5);
          break;
        case 4655155:
          v11 = PiCMQueryRemove(Source, a2, a3, a4, a7, a5);
          break;
        case 4655159:
          v11 = PiCMRegisterDeviceInterface(Source, a2, a3, a4, a7, a5);
          break;
        case 4655163:
          v11 = PiCMUnregisterDeviceInterface(Source, a2, a3, a4, a7, a5);
          break;
        case 4655167:
          v11 = PiCMGetDeviceInterfaceAlias(Source, a2, a3, a4, a7, a5);
          break;
        case 4655171:
          v11 = PiCMValidateDeviceInstance(Source, a2, a3, a4, a7, a5);
          break;
        case 4655175:
          v11 = PiCMCreateDevice(Source, a2, a3, a4, a7, a5);
          break;
        case 4655179:
          v11 = PiCMDeleteDevice(Source, a2, a3, a4, a7, a5);
          break;
        case 4655183:
          v11 = PiCMDeviceAction(Source, a2, a3, a4, a7, (__int64)a5);
          break;
        case 4655187:
          v11 = PiCMOpenDeviceInterfaceKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655191:
          v11 = PiCMDeleteDeviceInterfaceKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655195:
          v11 = PiCMOpenDeviceKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655199:
          v11 = PiCMDeleteDeviceKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655203:
          v11 = PiCMOpenClassKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655207:
          v11 = PiCMDeleteClassKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655211:
          v11 = PiCMOpenObjectKey(Source, a2, a3, a4, a7, a5);
          break;
        case 4655215:
          v11 = PiCMCreateObject(Source, a2, a3, a4, a7, a5);
          break;
        case 4655219:
          v11 = PiCMDeleteObject(Source, a2, a3, a4, a7, a5);
          break;
        case 4655223:
          v11 = PiCMGetObjectList(Source, a2, a3, a4, a7, a5);
          break;
        default:
          v11 = -1073741637;
          break;
      }
    }
    return (unsigned int)v11;
  }
  v44 = 0;
  v43 = 0;
  v50 = 0LL;
  v53 = 0LL;
  *(_OWORD *)v51 = 0LL;
  v52 = 0LL;
  v11 = PiCMCaptureRegistryPropertyInputData(Source, a2, a7, (__int64)&v50);
  if ( v11 >= 0 )
  {
    v15 = 0LL;
    v16 = (const wchar_t *)v51[0];
    if ( v51[0] && !(_DWORD)v53 && !DWORD1(v50) && !*((_QWORD *)&v52 + 1) && !(_DWORD)v52 && a3 && a4 >= 0x14 )
    {
      v17 = DWORD2(v50);
      v18 = HIDWORD(v51[1]);
      v45 = DWORD2(v50);
      if ( a4 != 20 )
      {
        v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, a4 - 20, '4pnP');
        if ( !v15 )
        {
          v30 = -1073741670;
          goto LABEL_98;
        }
        v17 = v45;
      }
      switch ( v18 )
      {
        case 9:
          v19 = 9;
          break;
        case 2:
          v19 = 2;
          break;
        case 10:
          v19 = 10;
          break;
        default:
          switch ( v18 )
          {
            case 1:
              v19 = 1;
              goto LABEL_61;
            case 3:
              v19 = 3;
              goto LABEL_61;
            case 4:
              v19 = 4;
              goto LABEL_61;
            case 5:
              v19 = 5;
              goto LABEL_61;
            case 6:
              v19 = 6;
              goto LABEL_61;
            case 7:
              v19 = 7;
              goto LABEL_61;
            case 8:
              v19 = 8;
              goto LABEL_61;
            case 11:
              v19 = 11;
              goto LABEL_61;
            case 12:
              v19 = 12;
              goto LABEL_61;
            case 13:
              v19 = 13;
              goto LABEL_61;
            case 14:
              v19 = 14;
              goto LABEL_61;
            case 15:
              v19 = 15;
              goto LABEL_61;
            case 16:
              v19 = 16;
              goto LABEL_61;
            case 17:
              v19 = 17;
              goto LABEL_61;
            case 18:
              v19 = 18;
              goto LABEL_61;
            case 19:
              v19 = 19;
              goto LABEL_61;
            case 20:
              v19 = 20;
              goto LABEL_61;
            case 21:
              v19 = 21;
              goto LABEL_61;
            case 22:
              v19 = 22;
              goto LABEL_61;
            case 23:
              v19 = 23;
              goto LABEL_61;
            case 24:
              v19 = 24;
              goto LABEL_61;
            case 25:
              v19 = 25;
              goto LABEL_61;
            case 26:
              v19 = 26;
              goto LABEL_61;
            case 27:
              v19 = 27;
              goto LABEL_61;
            case 28:
              v19 = 28;
              goto LABEL_61;
            case 29:
              v19 = 29;
              goto LABEL_61;
            case 30:
              v19 = 30;
              goto LABEL_61;
            case 31:
              v19 = 31;
              goto LABEL_61;
            case 32:
              v19 = 32;
              goto LABEL_61;
            case 33:
              v19 = 33;
              goto LABEL_61;
            case 34:
              v19 = 34;
              goto LABEL_61;
            case 35:
              v19 = 35;
              goto LABEL_61;
            case 36:
              v19 = 36;
              goto LABEL_61;
            case 37:
              v19 = 37;
              goto LABEL_61;
            default:
              goto LABEL_114;
          }
      }
LABEL_61:
      v43 = a4 - 20;
      if ( v17 == 1 )
      {
        DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v16, 0LL, v19, &v44, v15, &v43, 0);
        goto LABEL_63;
      }
      if ( v17 == 2 )
      {
        DeviceRegProp = CmGetInstallerClassRegProp(
                          *(__int64 *)&PiPnpRtlCtx,
                          (__int64)v16,
                          0LL,
                          v19,
                          &v44,
                          (__int64)v15,
                          &v43);
LABEL_63:
        v30 = DeviceRegProp;
        if ( DeviceRegProp >= 0 )
        {
          v31 = PiCMReturnBufferResultData(DeviceRegProp, v43, v44, v15, v43, SHIDWORD(v53), a3, a4, a5);
          goto LABEL_65;
        }
LABEL_98:
        v31 = PiCMReturnBufferResultData(v30, v43, v44, 0LL, 0, SHIDWORD(v53), a3, a4, a5);
LABEL_65:
        v11 = v31;
        if ( v15 )
        {
          ExFreePoolWithTag(v15, '4pnP');
        }
        goto LABEL_67;
      }
    }
LABEL_114:
    v30 = -1073741811;
    goto LABEL_98;
  }
LABEL_67:
  v32 = KeGetCurrentThread()->PreviousMode;
  if ( v51[0] && v32 )
  {
    ExFreePoolWithTag(v51[0], 0);
  }
  v28 = (PVOID)*((_QWORD *)&v52 + 1);
  if ( *((_QWORD *)&v52 + 1) && v32 )
  {
LABEL_39:
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
  }
  return (unsigned int)v11;
}
