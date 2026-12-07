/*
 * XREFs of _CmGetDeviceRegPropWorker
 * Callers:
 *     _CmGetDeviceRegProp
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _MapCmDevicePropertyToRegType
 *     _PnpGetObjectProperty
 *     RtlInitUnicodeStringEx
 *     RtlStringCbCopyNExW
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceRegPropWorker(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        int a4,
        _DWORD *a5,
        NTSTRSAFE_PWSTR pszDest,
        unsigned int *a7,
        __int16 a8)
{
  __int64 v8; // r10
  const wchar_t *v11; // r11
  ULONG v12; // edx
  wchar_t *v13; // r15
  NTSTATUS inited; // edi
  const wchar_t *v15; // r8
  int v17; // r8d
  NTSTATUS DeviceRegProp; // eax
  __int64 v19; // rcx
  NTSTATUS ObjectProperty; // eax
  unsigned int v21; // r12d
  int v22; // eax
  HANDLE v23; // rdx
  NTSTATUS v24; // eax
  NTSTATUS v25; // edx
  int v26; // eax
  wchar_t *v27; // rax
  const wchar_t *v28; // r8
  unsigned int v29; // ecx
  __int64 v30; // rax
  HANDLE v31; // r9
  NTSTRSAFE_PWSTR *ppszDestEnd; // [rsp+20h] [rbp-E0h]
  size_t *pcbRemaining; // [rsp+28h] [rbp-D8h]
  ULONG dwFlags[2]; // [rsp+30h] [rbp-D0h]
  ULONG cbDest; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int cbDest_4; // [rsp+64h] [rbp-9Ch] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH pszSrc; // [rsp+88h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v43[76]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v44; // [rsp+ECh] [rbp-14h]

  v8 = a1;
  v11 = a2;
  v40 = a1;
  pszSrc = a2;
  Handle = 0LL;
  v37 = 0;
  cbDest_4 = 0;
  v39 = 0;
  DestinationString = 0LL;
  if ( a8 )
  {
    return 3221225485LL;
  }
  if ( !a7 )
  {
    return 3221225485LL;
  }
  if ( !a5 )
  {
    return 3221225485LL;
  }
  v12 = *a7;
  if ( *a7 )
  {
    if ( !pszDest )
    {
      return 3221225485LL;
    }
  }
  v13 = 0LL;
  *a7 = 0;
  if ( v12 )
  {
    v13 = pszDest;
  }
  cbDest = v12;
  *a5 = 0;
  if ( (unsigned int)(a4 - 1) > 0x24 )
  {
    return 3221226032LL;
  }
  if ( a4 != 37 )
  {
    if ( a4 != 25 )
    {
      switch ( a4 )
      {
        case 1:
        case 2:
        case 3:
        case 5:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
          goto LABEL_10;
        default:
          return 3221226032LL;
      }
    }
    return 3221226032LL;
  }
LABEL_10:
  inited = 0;
  if ( !a3 )
  {
    inited = CmOpenDeviceRegKey(a1, (_DWORD)v11, 16, 0, 33554433, 0, (__int64)&Handle, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_25;
    }
    v12 = cbDest;
    v8 = v40;
    v11 = pszSrc;
  }
  if ( a4 == 29 )
  {
LABEL_14:
    switch ( a4 )
    {
      case 1:
        v15 = L"DeviceDesc";
        goto LABEL_42;
      case 2:
      case 4:
      case 6:
      case 7:
      case 10:
      case 11:
      case 15:
      case 20:
      case 21:
      case 22:
      case 23:
      case 25:
      case 31:
      case 32:
      case 33:
      case 35:
      case 36:
        inited = STATUS_PROPSET_NOT_FOUND;
        goto LABEL_25;
      case 3:
        v15 = L"CompatibleIDs";
        goto LABEL_42;
      case 5:
        v15 = L"Service";
        goto LABEL_42;
      case 8:
        v15 = L"Class";
        goto LABEL_42;
      case 9:
        v15 = L"ClassGUID";
        goto LABEL_42;
      case 12:
        v15 = L"Mfg";
        goto LABEL_42;
      case 13:
        v15 = L"FriendlyName";
        goto LABEL_42;
      case 14:
        v15 = L"LocationInformation";
        goto LABEL_42;
      case 16:
        v15 = L"Capabilities";
        goto LABEL_42;
      case 17:
        v15 = L"UINumber";
        goto LABEL_42;
      case 18:
        v15 = L"UpperFilters";
        goto LABEL_42;
      case 19:
        v15 = L"LowerFilters";
        goto LABEL_42;
      case 24:
        v15 = L"Security";
        goto LABEL_42;
      case 26:
        v15 = L"DeviceType";
        goto LABEL_42;
      case 27:
        v15 = L"Exclusive";
        goto LABEL_42;
      case 28:
        v15 = L"DeviceCharacteristics";
        goto LABEL_42;
      case 29:
        v15 = L"Address";
        goto LABEL_42;
      case 30:
        v15 = L"UINumberDescFormat";
        goto LABEL_42;
      case 34:
        v15 = L"RemovalPolicy";
        goto LABEL_42;
      case 37:
        v15 = L"ContainerID";
        goto LABEL_42;
      default:
        return 3221226032LL;
    }
  }
  if ( a4 != 8 )
  {
    if ( a4 == 23 )
    {
      v27 = wcschr(v11, 0x5Cu);
      if ( v27 )
      {
        v28 = pszSrc;
        v29 = cbDest;
        *a7 = (_DWORD)v27 - (_DWORD)pszSrc + 2;
        *a5 = 1;
        v30 = *a7;
        if ( v29 < (unsigned int)v30 )
        {
          inited = STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          inited = RtlStringCbCopyNExW(v13, v29, v28, v30 - 2, ppszDestEnd, pcbRemaining, dwFlags[0]);
        }
      }
      else
      {
        inited = STATUS_INVALID_PARAMETER;
      }
      goto LABEL_25;
    }
    if ( a4 != 36 )
    {
      switch ( a4 )
      {
        case 15:
          v21 = 1;
          goto LABEL_33;
        case 20:
          v21 = 2;
          goto LABEL_33;
        case 21:
          v21 = 3;
          goto LABEL_33;
        case 22:
          v21 = 4;
          goto LABEL_33;
        case 31:
          v21 = 5;
          goto LABEL_33;
        case 32:
          v21 = 6;
          goto LABEL_33;
        case 33:
          v21 = 10;
          goto LABEL_33;
        case 35:
          v21 = 11;
LABEL_33:
          inited = RtlInitUnicodeStringEx(&DestinationString, v11);
          if ( inited < 0 )
          {
            goto LABEL_25;
          }
          if ( *(_QWORD *)(v40 + 256) )
          {
            dwFlags[0] = 0;
            LODWORD(ppszDestEnd) = cbDest;
            v22 = guard_dispatch_icall_no_overrides(
                    v40,
                    &DestinationString,
                    v21,
                    v13,
                    ppszDestEnd,
                    &cbDest,
                    *(_QWORD *)dwFlags);
            inited = v22;
            if ( v22 == -2147483643 )
            {
              inited = STATUS_BUFFER_TOO_SMALL;
            }
            else
            {
              if ( v22 == -1073741772 )
              {
                goto LABEL_24;
              }
              if ( v22 < 0 && v22 != -1073741789 )
              {
                goto LABEL_25;
              }
            }
            *a7 = cbDest;
            *a5 = MapCmDevicePropertyToRegType(a4);
            goto LABEL_25;
          }
          inited = STATUS_NOT_IMPLEMENTED;
          break;
        default:
          switch ( a4 )
          {
            case 2:
              v15 = L"HardwareID";
              break;
            case 10:
              v15 = L"Driver";
              break;
            case 11:
              v15 = L"ConfigFlags";
              break;
            default:
              goto LABEL_14;
          }
LABEL_42:
          cbDest_4 = v12;
          v23 = Handle;
          if ( a3 )
          {
            v23 = a3;
          }
          v24 = guard_dispatch_icall_no_overrides(v8, v23, v15, &v37, v13, &cbDest_4, 0LL);
          v25 = v24;
          if ( v24 == STATUS_OBJECT_NAME_NOT_FOUND || v24 == STATUS_KEY_DELETED )
          {
            goto LABEL_24;
          }
          if ( (int)(v24 + 0x80000000) >= 0 && v24 != STATUS_BUFFER_TOO_SMALL )
          {
            inited = v24;
            goto LABEL_25;
          }
          v26 = v37;
          if ( v37 == 1 )
          {
            if ( cbDest_4 < 2 )
            {
              goto LABEL_24;
            }
          }
          else if ( v37 == 7 )
          {
            if ( cbDest_4 < 2 )
            {
              goto LABEL_24;
            }
          }
          else if ( cbDest_4 != 4 && v37 == 4 )
          {
            goto LABEL_24;
          }
          *a7 = cbDest_4;
          *a5 = v26;
          if ( v25 || !cbDest )
          {
            inited = STATUS_BUFFER_TOO_SMALL;
          }
          goto LABEL_25;
      }
      goto LABEL_25;
    }
    v31 = Handle;
    if ( a3 )
    {
      v31 = a3;
    }
    ObjectProperty = PnpGetObjectProperty(
                       v8,
                       (__int64)v11,
                       1u,
                       v31,
                       0LL,
                       (__int64)&DEVPKEY_Device_LocationPaths,
                       &v39,
                       v13,
                       v12,
                       (__int64)a7,
                       0);
    *a5 = 7;
LABEL_23:
    inited = ObjectProperty;
    if ( ObjectProperty == STATUS_OBJECT_NAME_NOT_FOUND )
    {
LABEL_24:
      inited = STATUS_NOT_FOUND;
    }
    goto LABEL_25;
  }
  v17 = (int)Handle;
  v37 = 0;
  if ( a3 )
  {
    v17 = (int)a3;
  }
  cbDest_4 = 78;
  DeviceRegProp = CmGetDeviceRegProp(v8, (_DWORD)v11, v17, 9, (__int64)&v37, (__int64)v43, (__int64)&cbDest_4, 0);
  inited = DeviceRegProp;
  if ( DeviceRegProp == STATUS_BUFFER_TOO_SMALL )
  {
    inited = STATUS_INTERNAL_ERROR;
    goto LABEL_25;
  }
  if ( !DeviceRegProp )
  {
    v19 = v40;
    v44 = 0;
    *a7 = cbDest;
    ObjectProperty = CmGetInstallerClassRegProp(v19, (__int64)v43, 0LL, 8, a5, (__int64)v13, a7);
    goto LABEL_23;
  }
LABEL_25:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
