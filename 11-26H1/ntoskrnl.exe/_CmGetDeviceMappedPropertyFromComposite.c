/*
 * XREFs of _CmGetDeviceMappedPropertyFromComposite
 * Callers:
 *     _CmGetDeviceMappedPropertyKeys
 *     _PnpDispatchDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceChildren
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegProp
 *     _CmGetDeviceRelationsList
 *     _CmGetDeviceSiblings
 *     _CmGetDeviceStatus
 *     _CmIsDeviceSafeRemovalRequired
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpMultiSzGetLen
 *     memcmp
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 *     RtlStringCbCopyExW
 *     wcscmp
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceMappedPropertyFromComposite(
        _QWORD *a1,
        wchar_t *a2,
        void *a3,
        _DWORD *a4,
        _DWORD *a5,
        wchar_t *a6,
        ULONG a7,
        unsigned int *a8,
        int a9)
{
  int v9; // r15d
  unsigned int *v12; // rdx
  wchar_t *v13; // rcx
  ULONG v15; // r13d
  unsigned int v16; // ebx
  unsigned int v17; // esi
  wchar_t *v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  unsigned int DeviceRegProp; // edi
  unsigned int *v22; // rsi
  _DWORD *v23; // r14
  const WCHAR *v24; // rbx
  _QWORD *v25; // r13
  int v27; // eax
  NTSTRSAFE_PWSTR v28; // r15
  int DeviceRelationsList; // eax
  NTSTRSAFE_PWSTR v30; // r15
  _DWORD *v31; // rbx
  unsigned int ObjectProperty; // eax
  unsigned int v33; // eax
  unsigned int *v34; // r15
  NTSTRSAFE_PCWSTR v35; // rdx
  int v36; // eax
  unsigned int DeviceParent; // eax
  unsigned int *v38; // r15
  unsigned int *v39; // r15
  _DWORD *v40; // rax
  NTSTRSAFE_PWSTR v41; // r15
  _QWORD *v42; // r13
  int v43; // eax
  unsigned int *v44; // r15
  const WCHAR *v45; // rdx
  __int64 v46; // r8
  unsigned int v47; // eax
  int v48; // eax
  int v49; // ebx
  int v50; // ecx
  unsigned int *v51; // r15
  int *v52; // rax
  int v53; // eax
  unsigned int *v54; // r15
  _DWORD *v55; // rax
  const WCHAR *v56; // rdx
  unsigned int *v57; // r15
  NTSTRSAFE_PWSTR v58; // r15
  NTSTRSAFE_PCWSTR v59; // rdx
  _QWORD *v60; // rcx
  int v61; // eax
  int v62; // eax
  unsigned int *v63; // r15
  int v64; // eax
  unsigned int *v65; // r15
  int v66; // eax
  int v67; // eax
  int DeviceChildren; // eax
  unsigned int *v69; // r15
  unsigned int *v70; // r15
  NTSTRSAFE_PWSTR v71; // r15
  int v72; // eax
  int v73; // eax
  const WCHAR *v74; // rdx
  const WCHAR *v75; // rdx
  int v76; // eax
  unsigned int DeviceSiblings; // eax
  unsigned int *v78; // r15
  _DWORD *v79; // rax
  int v80; // edx
  NTSTRSAFE_PWSTR v81; // r15
  unsigned int *v82; // r15
  int pcbRemaining; // [rsp+20h] [rbp-E0h]
  ULONG *dwFlags; // [rsp+28h] [rbp-D8h]
  unsigned int v85; // [rsp+30h] [rbp-D0h]
  unsigned int v86; // [rsp+30h] [rbp-D0h]
  _DWORD *v87; // [rsp+30h] [rbp-D0h]
  ULONG v88; // [rsp+40h] [rbp-C0h]
  ULONG v89; // [rsp+40h] [rbp-C0h]
  _BYTE v90[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v91; // [rsp+64h] [rbp-9Ch] BYREF
  _QWORD *v92; // [rsp+68h] [rbp-98h]
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+70h] [rbp-90h]
  int v94; // [rsp+78h] [rbp-88h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+80h] [rbp-80h]
  unsigned int *v96; // [rsp+88h] [rbp-78h]
  ULONG v97; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v98; // [rsp+98h] [rbp-68h]
  int v99; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v100; // [rsp+A4h] [rbp-5Ch] BYREF
  int v101; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  int v103; // [rsp+C0h] [rbp-40h] BYREF
  int v104; // [rsp+C4h] [rbp-3Ch] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-38h] BYREF
  __int128 Buf2; // [rsp+D0h] [rbp-30h] BYREF
  __int128 Buf1; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t Str2[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR SourceString[40]; // [rsp+140h] [rbp+40h] BYREF

  v9 = a9;
  pszSrc = a2;
  v92 = a1;
  v12 = a8;
  v13 = a6;
  v96 = a8;
  v98 = a5;
  pszDest = a6;
  v101 = 0;
  v91 = 0;
  v97 = 0;
  v99 = 0;
  v100 = 0;
  v103 = 0;
  Handle = 0LL;
  v94 = 0;
  v104 = 0;
  v90[0] = 0;
  DestinationString = 0LL;
  Buf2 = 0LL;
  Buf1 = 0LL;
  if ( (_WORD)a9 )
  {
    return (unsigned int)-1073741811;
  }
  *a5 = 0;
  *v12 = 0;
  if ( a6 )
  {
    v15 = a7;
    if ( !a7 )
    {
      v13 = 0LL;
    }
    pszDest = v13;
  }
  else
  {
    v15 = 0;
    a7 = 0;
  }
  v16 = a4[4];
  if ( v16 < 2 )
  {
    return (unsigned int)-1073741264;
  }
  v17 = v9 & 0xFFFF0000;
  if ( v16 == 10 )
  {
    if ( !memcmp(a4, &DEVPKEY_NAME, 0x10uLL) )
    {
      v30 = pszDest;
      v31 = v98;
      v88 = v15;
      v25 = v92;
      ObjectProperty = PnpGetObjectProperty(
                         (__int64)v92,
                         (__int64)a2,
                         1u,
                         a3,
                         0LL,
                         (__int64)&DEVPKEY_Device_FriendlyName,
                         v98,
                         pszDest,
                         v88,
                         (__int64)&v91,
                         v17);
      DeviceRegProp = ObjectProperty;
      if ( !ObjectProperty || ObjectProperty == -1073741789 )
      {
        *v96 = v91;
      }
      else if ( ObjectProperty == -1073741275 )
      {
        v87 = v31;
        v24 = pszSrc;
        v33 = PnpGetObjectProperty(
                (__int64)v25,
                (__int64)pszSrc,
                1u,
                a3,
                0LL,
                (__int64)&DEVPKEY_Device_DeviceDesc,
                v87,
                v30,
                a7,
                (__int64)&v91,
                v17);
        DeviceRegProp = v33;
        if ( !v33 || v33 == -1073741789 )
        {
          *v96 = v91;
        }
        goto LABEL_49;
      }
      goto LABEL_73;
    }
  }
  else if ( v16 == 256 && !memcmp(a4, &DEVPKEY_Device_InstanceId, 0x10uLL) )
  {
    if ( a2 )
    {
      v18 = a2;
      v19 = 200LL;
      while ( *v18 )
      {
        ++v18;
        if ( !--v19 )
        {
          v20 = 0;
          DeviceRegProp = -1073741811;
          goto LABEL_14;
        }
      }
      v20 = 200 - v19;
      DeviceRegProp = 0;
LABEL_14:
      if ( (DeviceRegProp & 0x80000000) == 0 )
      {
        v22 = v96;
        v23 = v98;
        *v96 = 2 * v20 + 2;
        *v23 = 18;
        if ( v15 >= *v22 )
        {
          v24 = pszSrc;
          v25 = v92;
          DeviceRegProp = RtlStringCbCopyExW(pszDest, *v22, pszSrc, 0LL, 0LL, 0x900u);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            *v22 = 0;
            *v23 = 0;
          }
          goto LABEL_49;
        }
        return (unsigned int)-1073741789;
      }
    }
    else
    {
      DeviceRegProp = -1073741811;
    }
    v24 = pszSrc;
    goto LABEL_234;
  }
  switch ( v16 )
  {
    case 2u:
      if ( memcmp(a4, &DEVPKEY_Device_DevNodeStatus, 0x10uLL) )
      {
        DeviceRegProp = 0;
        if ( !memcmp(a4, &DEVPKEY_Device_SafeRemovalRequired, 0x10uLL) )
        {
          v54 = v96;
          v55 = v98;
          *v96 = 1;
          *v55 = 17;
          if ( v15 >= *v54 )
          {
            *(_BYTE *)pszDest = -CmIsDeviceSafeRemovalRequired((__int64)v92, pszSrc, a3);
            return DeviceRegProp;
          }
        }
        else
        {
          if ( memcmp(a4, &DEVPKEY_Device_ContainerId, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v24 = pszSrc;
          v25 = v92;
          v91 = 78;
          DeviceRegProp = CmGetDeviceRegProp((__int64)v92, pszSrc, a3, 37, &v104, Str2, &v91, v9);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          if ( !wcscmp(L"{00000000-0000-0000-0000-000000000000}", Str2) )
          {
            return (unsigned int)-1073741275;
          }
          v78 = v96;
          v79 = v98;
          *v96 = 16;
          *v79 = 13;
          if ( a7 >= *v78 )
          {
            DeviceRegProp = CmGetDeviceContainerIdFromBase(v25, v24, Str2, SourceString);
            if ( (DeviceRegProp & 0x80000000) == 0 )
            {
              DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, SourceString);
              if ( (DeviceRegProp & 0x80000000) == 0 )
              {
                DeviceRegProp = RtlGUIDFromString(&DestinationString, (GUID *)pszDest);
              }
            }
            goto LABEL_49;
          }
        }
        return (unsigned int)-1073741789;
      }
      goto LABEL_97;
    case 3u:
      if ( memcmp(a4, &DEVPKEY_Device_ProblemCode, 0x10uLL) )
      {
        return 0;
      }
      goto LABEL_97;
    case 0xCu:
      if ( memcmp(a4, &DEVPKEY_Device_ProblemStatus, 0x10uLL) )
      {
        break;
      }
LABEL_97:
      v25 = v92;
      DeviceRegProp = CmGetDeviceStatus((__int64)v92, a2, a3, &v99, &v100, &v101, v85);
      if ( (DeviceRegProp & 0x80000000) != 0 )
      {
        goto LABEL_73;
      }
      v48 = a4[4];
      v49 = v99;
      if ( v48 == 2 )
      {
        if ( !memcmp(a4, &DEVPKEY_Device_DevNodeStatus, 0x10uLL) )
        {
LABEL_100:
          v50 = 7;
          goto LABEL_101;
        }
      }
      else if ( v48 == 3 && !memcmp(a4, &DEVPKEY_Device_ProblemCode, 0x10uLL) )
      {
        goto LABEL_100;
      }
      if ( (v49 & 0x400) == 0 )
      {
        return (unsigned int)-1073741275;
      }
      v50 = 24;
LABEL_101:
      v51 = v96;
      v52 = v98;
      *v96 = 4;
      *v52 = v50;
      if ( a7 >= *v51 )
      {
        v53 = a4[4];
        if ( v53 == 2 )
        {
          if ( !memcmp(a4, &DEVPKEY_Device_DevNodeStatus, 0x10uLL) )
          {
            *(_DWORD *)pszDest = v49;
            return DeviceRegProp;
          }
        }
        else if ( v53 == 3 )
        {
          v76 = memcmp(a4, &DEVPKEY_Device_ProblemCode, 0x10uLL);
          if ( !v76 )
          {
            if ( (v49 & 0x400) != 0 )
            {
              v76 = v100;
            }
            *(_DWORD *)pszDest = v76;
            return DeviceRegProp;
          }
        }
        *(_DWORD *)pszDest = v101;
        return DeviceRegProp;
      }
      return (unsigned int)-1073741789;
    case 4u:
      if ( memcmp(a4, &DEVPKEY_Device_EjectionRelations, 0x10uLL) )
      {
        break;
      }
      v27 = 4;
      goto LABEL_53;
    case 5u:
      if ( memcmp(a4, &DEVPKEY_Device_RemovalRelations, 0x10uLL) )
      {
        break;
      }
      v27 = 8;
      goto LABEL_53;
    case 6u:
      if ( memcmp(a4, &DEVPKEY_Device_PowerRelations, 0x10uLL) )
      {
        break;
      }
      v27 = 16;
      goto LABEL_53;
    case 7u:
      if ( memcmp(a4, &DEVPKEY_Device_BusRelations, 0x10uLL) )
      {
        break;
      }
      v27 = 32;
      goto LABEL_53;
    case 0xBu:
      if ( memcmp(a4, &DEVPKEY_Device_TransportRelations, 0x10uLL) )
      {
        break;
      }
      v27 = 64;
LABEL_53:
      v28 = pszDest;
      pcbRemaining = v15 >> 1;
      v25 = v92;
      DeviceRelationsList = CmGetDeviceRelationsList(
                              (__int64)v92,
                              a2,
                              v27,
                              (__int64)pszDest,
                              pcbRemaining,
                              (__int64)&v97);
      DeviceRegProp = DeviceRelationsList;
      if ( DeviceRelationsList == -1073741772 )
      {
        return (unsigned int)-1073741275;
      }
      if ( !DeviceRelationsList || DeviceRelationsList == -1073741789 )
      {
        *v98 = 8210;
        if ( DeviceRelationsList )
        {
          *v96 = 2 * v97;
        }
        else
        {
          *v96 = 2 * PnpMultiSzGetLen(v28);
        }
        return DeviceRegProp;
      }
      goto LABEL_73;
    case 8u:
      if ( !memcmp(a4, &DEVPKEY_Device_Parent, 0x10uLL) )
      {
        v97 = v15 >> 1;
        v25 = v92;
        DeviceParent = CmGetDeviceParent((__int64)v92, a2, pszDest, &v97);
        DeviceRegProp = DeviceParent;
        if ( !DeviceParent || DeviceParent == -1073741789 )
        {
          v38 = v96;
          *v96 = 2 * v97;
          *v98 = 18;
          goto LABEL_77;
        }
LABEL_73:
        v24 = pszSrc;
        goto LABEL_49;
      }
      break;
    case 9u:
      if ( !memcmp(a4, &DEVPKEY_Device_Children, 0x10uLL) )
      {
        v97 = v15 >> 1;
        v25 = v92;
        DeviceChildren = CmGetDeviceChildren((__int64)v92, a2, pszDest, &v97);
        DeviceRegProp = DeviceChildren;
        if ( DeviceChildren == -1073741789 || !DeviceChildren )
        {
          v69 = v96;
          *v96 = 2 * v97;
          *v98 = 8210;
          if ( a7 < *v69 )
          {
            return (unsigned int)-1073741789;
          }
        }
        goto LABEL_73;
      }
      break;
    default:
      if ( v16 == 10 && !memcmp(a4, &DEVPKEY_Device_Siblings, 0x10uLL) )
      {
        v97 = v15 >> 1;
        v25 = v92;
        DeviceSiblings = CmGetDeviceSiblings((__int64)v92, a2, pszDest, &v97);
        DeviceRegProp = DeviceSiblings;
        if ( DeviceSiblings == -1073741789 || !DeviceSiblings )
        {
          v38 = v96;
          *v96 = 2 * v97;
          *v98 = 8210;
LABEL_77:
          if ( a7 < *v38 )
          {
            return (unsigned int)-1073741789;
          }
          goto LABEL_73;
        }
        goto LABEL_73;
      }
      break;
  }
  DeviceRegProp = 0;
  switch ( v16 )
  {
    case 5u:
      if ( memcmp(a4, &DEVPKEY_Device_IsPresent, 0x10uLL) )
      {
        return DeviceRegProp;
      }
      v39 = v96;
      v40 = v98;
      *v96 = 1;
      *v40 = 17;
      if ( v15 < *v39 )
      {
        return (unsigned int)-1073741789;
      }
      v24 = pszSrc;
      DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
      if ( (DeviceRegProp & 0x80000000) != 0 )
      {
LABEL_234:
        v25 = v92;
        break;
      }
      v41 = pszDest;
      v42 = v92;
      *(_BYTE *)pszDest = 0;
      if ( v42[33] )
      {
        v43 = guard_dispatch_icall_no_overrides((__int64)v42, &DestinationString, &v99, &v100, &v101, 0);
        DeviceRegProp = v43;
        if ( v43 == -2147483643 )
        {
          return (unsigned int)-1073741789;
        }
        if ( v43 != -1073741810 )
        {
          if ( v43 >= 0 )
          {
            *(_BYTE *)v41 = -1;
          }
          return DeviceRegProp;
        }
        return 0;
      }
      return (unsigned int)-1073741822;
    case 6u:
      if ( memcmp(a4, &DEVPKEY_Device_HasProblem, 0x10uLL) )
      {
        return DeviceRegProp;
      }
      v65 = v96;
      *v98 = 17;
      *v65 = 1;
      if ( !v15 )
      {
        return (unsigned int)-1073741789;
      }
      v24 = pszSrc;
      v25 = v92;
      DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
      if ( (DeviceRegProp & 0x80000000) == 0 )
      {
        v58 = pszDest;
        *(_BYTE *)pszDest = 0;
        if ( v25[33] )
        {
          v66 = guard_dispatch_icall_no_overrides((__int64)v25, &DestinationString, &v99, &v100, &v101, 0);
          if ( v66 == -2147483643 )
          {
            return (unsigned int)-1073741789;
          }
          if ( v66 == -1073741810 )
          {
            return 0;
          }
          DeviceRegProp = v66;
          if ( v66 < 0 )
          {
            return DeviceRegProp;
          }
          if ( (v99 & 0x8000) == 0 )
          {
            if ( (v99 & 0x400) == 0 || v100 <= 0x1D && (v80 = 591396864, _bittest(&v80, v100)) )
            {
              if ( (v99 & 8) != 0 )
              {
                return DeviceRegProp;
              }
              v67 = PnpGetObjectProperty(
                      (__int64)v25,
                      (__int64)v24,
                      1u,
                      a3,
                      0LL,
                      (__int64)&DEVPKEY_Device_Capabilities,
                      &v94,
                      &v103,
                      4u,
                      (__int64)&v91,
                      v17);
              DeviceRegProp = v67;
              if ( v67 != -1073741275 )
              {
                if ( v67 >= 0 )
                {
                  if ( (v103 & 0x40) != 0 )
                  {
                    *(_BYTE *)v58 = -1;
                  }
                  return DeviceRegProp;
                }
                break;
              }
              return 0;
            }
          }
          goto LABEL_214;
        }
        return (unsigned int)-1073741822;
      }
      break;
    case 0xFu:
      if ( memcmp(a4, DEVPKEY_Device_IsConnected, 0x10uLL) )
      {
        return DeviceRegProp;
      }
      v70 = v96;
      *v98 = 17;
      *v70 = 1;
      if ( !v15 )
      {
        return (unsigned int)-1073741789;
      }
      v24 = pszSrc;
      v25 = v92;
      DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
      if ( (DeviceRegProp & 0x80000000) == 0 )
      {
        v71 = pszDest;
        *(_BYTE *)pszDest = 0;
        if ( !v25[33] )
        {
          return (unsigned int)-1073741822;
        }
        v72 = guard_dispatch_icall_no_overrides((__int64)v25, &DestinationString, &v99, &v100, &v101, 0);
        if ( v72 == -2147483643 )
        {
          return (unsigned int)-1073741789;
        }
        if ( v72 == -1073741810 )
        {
          return 0;
        }
        DeviceRegProp = v72;
        if ( v72 < 0 || (v99 & 0x2000000) != 0 )
        {
          return DeviceRegProp;
        }
        v73 = PnpGetObjectProperty(
                (__int64)v25,
                (__int64)v24,
                1u,
                0LL,
                0LL,
                (__int64)&DEVPKEY_Device_PresenceNotForDevice,
                &v94,
                v90,
                1u,
                (__int64)&v91,
                v17);
        DeviceRegProp = v73;
        if ( v73 < 0 )
        {
          if ( v73 != -1073741275 && v73 != -1073741789 )
          {
            break;
          }
          DeviceRegProp = 0;
        }
        else if ( v94 == 17 && v90[0] == 0xFF )
        {
          return DeviceRegProp;
        }
        *(_BYTE *)v71 = -1;
      }
      break;
    case 0x10u:
      if ( memcmp(a4, &DEVPKEY_Device_IsRebootRequired, 0x10uLL) )
      {
        return DeviceRegProp;
      }
      v63 = v96;
      *v98 = 17;
      *v63 = 1;
      if ( !v15 )
      {
        return (unsigned int)-1073741789;
      }
      v24 = pszSrc;
      v25 = v92;
      DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
      if ( (DeviceRegProp & 0x80000000) == 0 )
      {
        v58 = pszDest;
        *(_BYTE *)pszDest = 0;
        if ( v25[33] )
        {
          v64 = guard_dispatch_icall_no_overrides((__int64)v25, &DestinationString, &v99, &v100, &v101, 0);
          if ( v64 == -1073741810 )
          {
            return 0;
          }
          if ( v64 == -2147483643 )
          {
            return (unsigned int)-1073741789;
          }
          DeviceRegProp = v64;
          if ( v64 < 0 )
          {
            return DeviceRegProp;
          }
          if ( (v99 & 0x100) == 0 )
          {
            if ( (v99 & 0x400) != 0 && v100 == 14 )
            {
              *(_BYTE *)v58 = -1;
            }
            return DeviceRegProp;
          }
          goto LABEL_214;
        }
        return (unsigned int)-1073741822;
      }
      break;
    default:
      switch ( v16 )
      {
        case 8u:
          if ( memcmp(a4, &DEVPKEY_Device_ReportedDeviceIdsHash, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v44 = v96;
          v24 = pszSrc;
          v45 = pszSrc;
          *v98 = 7;
          *v44 = 4;
          v25 = v92;
          DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, v45);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          if ( !v92[32] )
          {
            DeviceRegProp = -1073741822;
            goto LABEL_49;
          }
          dwFlags = &a7;
          v46 = 13LL;
          break;
        case 4u:
          if ( memcmp(a4, &DEVPKEY_Device_InLocalMachineContainer, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v34 = v96;
          v24 = pszSrc;
          v25 = v92;
          v35 = pszSrc;
          *v98 = 17;
          *v34 = 1;
          DeviceRegProp = PnpGetObjectProperty(
                            (__int64)v25,
                            (__int64)v35,
                            1u,
                            a3,
                            0LL,
                            (__int64)&DEVPKEY_Device_ContainerId,
                            &v94,
                            &Buf2,
                            0x10u,
                            (__int64)&v91,
                            v17);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          DeviceRegProp = PnpGetObjectProperty(
                            (__int64)v25,
                            (__int64)L"HTREE\\ROOT\\0",
                            1u,
                            0LL,
                            0LL,
                            (__int64)&DEVPKEY_Device_BaseContainerId,
                            &v94,
                            &Buf1,
                            0x10u,
                            (__int64)&v91,
                            v17);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          if ( a7 >= *v34 )
          {
            v36 = memcmp(&Buf1, &Buf2, 0x10uLL);
            *(_BYTE *)pszDest = (v36 != 0) - 1;
            return DeviceRegProp;
          }
          return (unsigned int)-1073741789;
        case 0xEu:
          if ( memcmp(a4, &DEVPKEY_Device_Stack, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v24 = pszSrc;
          v56 = pszSrc;
          *v98 = 8210;
          v25 = v92;
          DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, v56);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          if ( !v92[32] )
          {
            DeviceRegProp = -1073741822;
            goto LABEL_49;
          }
          v46 = 14LL;
          dwFlags = v96;
          break;
        case 0x14u:
          if ( memcmp(a4, &DEVPKEY_Device_DependencyProviders, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v24 = pszSrc;
          v75 = pszSrc;
          *v98 = 8210;
          v25 = v92;
          DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, v75);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          if ( !v92[32] )
          {
            DeviceRegProp = -1073741822;
            goto LABEL_49;
          }
          v46 = 15LL;
          dwFlags = v96;
          break;
        case 0x15u:
          if ( memcmp(a4, &DEVPKEY_Device_DependencyDependents, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v24 = pszSrc;
          v74 = pszSrc;
          *v98 = 8210;
          v25 = v92;
          DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, v74);
          if ( (DeviceRegProp & 0x80000000) != 0 )
          {
            goto LABEL_49;
          }
          if ( !v92[32] )
          {
            DeviceRegProp = -1073741822;
            goto LABEL_49;
          }
          v46 = 16LL;
          dwFlags = v96;
          break;
        case 0x1Au:
          if ( memcmp(a4, DEVPKEY_Device_OmitFromSystemSpec, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v57 = v96;
          *v98 = 17;
          *v57 = 1;
          if ( !v15 )
          {
            return (unsigned int)-1073741789;
          }
          v58 = pszDest;
          v24 = pszSrc;
          v25 = v92;
          v59 = pszSrc;
          v60 = v92;
          *(_BYTE *)pszDest = 0;
          v61 = PnpGetObjectProperty(
                  (__int64)v60,
                  (__int64)v59,
                  1u,
                  a3,
                  0LL,
                  (__int64)DEVPKEY_Device_UpdateWithUngroupedDrivers,
                  &v94,
                  v90,
                  1u,
                  (__int64)&v91,
                  v17);
          DeviceRegProp = v61;
          if ( v61 >= 0 )
          {
            if ( v94 == 17 && v91 == 1 )
            {
              if ( !v90[0] )
              {
                *(_BYTE *)v58 = -1;
              }
              return DeviceRegProp;
            }
          }
          else if ( v61 != -1073741275 && v61 != -1073741789 )
          {
            goto LABEL_49;
          }
          v62 = PnpGetObjectProperty(
                  (__int64)v25,
                  (__int64)v24,
                  1u,
                  a3,
                  0LL,
                  (__int64)DEVPKEY_Device_DriverNeedsGroupUpdate,
                  &v94,
                  v90,
                  1u,
                  (__int64)&v91,
                  v17);
          DeviceRegProp = v62;
          if ( v62 < 0 )
          {
            if ( v62 != -1073741275 && v62 != -1073741789 )
            {
              goto LABEL_49;
            }
            return 0;
          }
          if ( v94 != 17 || v91 != 1 || v90[0] != 0xFF )
          {
            return DeviceRegProp;
          }
LABEL_214:
          *(_BYTE *)v58 = -1;
          return DeviceRegProp;
        case 0x16u:
          if ( memcmp(a4, &DEVPKEY_Device_CompoundUpperFilters, 0x10uLL) )
          {
            return DeviceRegProp;
          }
LABEL_45:
          v24 = pszSrc;
          v86 = v15;
          v25 = v92;
          DeviceRegProp = CmGetDeviceCompoundFilters(v92, pszSrc, a3, (__int64)a4, v98, pszDest, v86, v96);
          goto LABEL_49;
        case 0x17u:
          if ( memcmp(a4, DEVPKEY_Device_CompoundLowerFilters, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          goto LABEL_45;
        default:
          if ( v16 != 102 || memcmp(a4, &DEVPKEY_Device_EffectiveRestrictedSD, 0x10uLL) )
          {
            return DeviceRegProp;
          }
          v81 = pszDest;
          v24 = pszSrc;
          v89 = v15;
          v25 = v92;
          DeviceRegProp = PnpGetObjectProperty(
                            (__int64)v92,
                            (__int64)pszSrc,
                            1u,
                            a3,
                            0LL,
                            (__int64)&DEVPKEY_Device_RestrictedSD,
                            &v94,
                            pszDest,
                            v89,
                            (__int64)&v91,
                            v17);
          if ( (int)(DeviceRegProp + 0x80000000) < 0 || DeviceRegProp == -1073741789 )
          {
            if ( v94 == 19 )
            {
LABEL_245:
              v82 = v96;
              *v98 = 19;
              *v82 = v91;
              goto LABEL_49;
            }
          }
          else if ( DeviceRegProp != -1073741275 )
          {
            goto LABEL_49;
          }
          DeviceRegProp = PnpGetObjectProperty(
                            (__int64)v25,
                            (__int64)v24,
                            1u,
                            a3,
                            0LL,
                            (__int64)&DEVPKEY_Device_InheritedRestrictedSD,
                            &v94,
                            v81,
                            a7,
                            (__int64)&v91,
                            v17);
          if ( ((DeviceRegProp + 0x80000000) & 0x80000000) == 0 && DeviceRegProp != -1073741789 )
          {
            goto LABEL_49;
          }
          if ( v94 != 19 )
          {
            return (unsigned int)-1073741275;
          }
          goto LABEL_245;
      }
      v47 = guard_dispatch_icall_no_overrides((__int64)v25, &DestinationString, v46, pszDest, a7, dwFlags, 0);
      if ( v47 == -2147483643 )
      {
        DeviceRegProp = -1073741789;
      }
      else
      {
        DeviceRegProp = v47;
        if ( v47 == -1073741772 )
        {
          return (unsigned int)-1073741275;
        }
      }
      break;
  }
LABEL_49:
  if ( DeviceRegProp != -1073741810 )
  {
    return DeviceRegProp;
  }
  DeviceRegProp = CmOpenDeviceRegKey(v25, v24, 16, 0, 1, 0, (__int64)&Handle, 0LL);
  if ( !DeviceRegProp )
  {
    ZwClose(Handle);
    return (unsigned int)-1073741275;
  }
  if ( DeviceRegProp != -1073741810 && DeviceRegProp != -1073741632 )
  {
    return (unsigned int)-1073741823;
  }
  return DeviceRegProp;
}
