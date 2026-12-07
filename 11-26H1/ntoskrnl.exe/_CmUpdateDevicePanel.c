/*
 * XREFs of _CmUpdateDevicePanel
 * Callers:
 *     PiUpdateDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmAddPanelDevice
 *     _CmBuildDevicePanelId
 *     _CmCreateDevicePanel
 *     _CmGetDevicePanelGroup
 *     _CmGetParentDeviceContainerId
 *     _CmIsRootDevice
 *     _CmQueryDevicePanelPldProperty
 *     _CmRemovePanelDevice
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmUpdateDevicePanel(__int64 a1, const WCHAR *a2, void *a3)
{
  _QWORD *v3; // rdi
  HANDLE v4; // r13
  _DWORD *v7; // r12
  wchar_t *v8; // r14
  int v9; // eax
  int ParentDeviceContainerId; // ebx
  PVOID v11; // rax
  int v12; // eax
  const wchar_t *v13; // rbx
  unsigned __int16 *v14; // rax
  ULONG v15; // ebx
  _DWORD *v16; // r12
  int v17; // eax
  ULONG v19; // ecx
  int v20; // edx
  PVOID v21; // rdx
  int v22; // r8d
  int v23; // edx
  wchar_t *Pool2; // rax
  ULONG i; // ebx
  PVOID v26; // rax
  int ObjectProperty; // eax
  PVOID v28; // rcx
  __int64 v29; // rax
  int DevicePanelGroup; // eax
  __int64 v31; // rdx
  unsigned __int64 v32; // r8
  int v33; // ecx
  int v34; // r9d
  int v35; // edx
  int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // eax
  ULONG v40; // ebx
  int v41; // eax
  int v42; // edx
  int v43; // edx
  int v44; // eax
  wchar_t *v45; // r9
  PVOID v46; // rax
  int v47; // edx
  unsigned int v48; // r8d
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // [rsp+60h] [rbp-A0h] BYREF
  char v52; // [rsp+64h] [rbp-9Ch]
  char v53; // [rsp+65h] [rbp-9Bh] BYREF
  char v54; // [rsp+66h] [rbp-9Ah]
  unsigned int v55; // [rsp+68h] [rbp-98h] BYREF
  PVOID v56; // [rsp+70h] [rbp-90h]
  char v57; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+7Ch] [rbp-84h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h]
  ULONG NumberOfBytes; // [rsp+88h] [rbp-78h] BYREF
  ULONG NumberOfBytes_4; // [rsp+8Ch] [rbp-74h]
  PVOID v62; // [rsp+90h] [rbp-70h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v67; // [rsp+B0h] [rbp-50h]
  PVOID v68; // [rsp+B8h] [rbp-48h]
  _DWORD *v69; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v71; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v72; // [rsp+E0h] [rbp-20h] BYREF
  int v73; // [rsp+F0h] [rbp-10h]
  __int128 v74; // [rsp+F8h] [rbp-8h] BYREF
  int v75; // [rsp+108h] [rbp+8h]

  v3 = *(_QWORD **)&PiPnpRtlCtx;
  v62 = 0LL;
  NumberOfBytes = 0;
  v69 = 0LL;
  v65 = 0;
  v71 = 0LL;
  v63 = 0LL;
  v4 = 0LL;
  v72 = 0LL;
  v73 = 0;
  v74 = 0LL;
  v75 = 0;
  v70 = 0LL;
  v53 = 0;
  v51 = 0;
  v66 = 0LL;
  v57 = 0;
  v55 = 0;
  v58 = 1;
  if ( CmIsRootDevice(a2) )
  {
    return (unsigned int)-1073741637;
  }
  v68 = 0LL;
  v56 = 0LL;
  v67 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = CmQueryDevicePanelPldProperty(
         (__int64)v3,
         (__int64)a2,
         1u,
         a3,
         (__int64)&DEVPKEY_Device_PhysicalDeviceLocation,
         &v62,
         &NumberOfBytes,
         &v69,
         &v65);
  ParentDeviceContainerId = v9;
  if ( v9 == -1073741275 )
  {
    v54 = 0;
    goto LABEL_4;
  }
  if ( v9 >= 0 )
  {
    v7 = v69;
    if ( !v69 )
    {
      v54 = 0;
      goto LABEL_4;
    }
    ParentDeviceContainerId = CmGetParentDeviceContainerId((__int64)v3, a2, &v71);
    if ( ParentDeviceContainerId >= 0 )
    {
      LODWORD(v63) = CmGetDevicePanelGroup((__int64)v7);
      v23 = v22;
      if ( (v7[2] & 0x38u) < 0x38 )
      {
        v23 = dword_140024868[(v7[2] >> 3) & 7];
      }
      HIDWORD(v63) = v23;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
      v8 = Pool2;
      if ( Pool2 )
      {
        P = 0LL;
        ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v71, v63, SHIDWORD(v63), Pool2);
        if ( ParentDeviceContainerId < 0 )
        {
          goto LABEL_55;
        }
        for ( i = 16; ; i = v55 )
        {
          NumberOfBytes_4 = i;
          v26 = ExAllocatePool2(POOL_FLAG_PAGED, i, 'RPNP');
          v56 = v26;
          if ( !v26 )
          {
            ParentDeviceContainerId = -1073741801;
            goto LABEL_55;
          }
          ObjectProperty = PnpGetObjectProperty(
                             (__int64)v3,
                             (__int64)a2,
                             1u,
                             a3,
                             0LL,
                             (__int64)DEVPKEY_Device_PhysicalDeviceLocationSpatial,
                             &v58,
                             v26,
                             i,
                             (__int64)&v55,
                             0);
          ParentDeviceContainerId = ObjectProperty;
          if ( ObjectProperty != -1073741789 )
          {
            break;
          }
          if ( v55 <= NumberOfBytes_4 )
          {
            ParentDeviceContainerId = -1073741823;
            goto LABEL_55;
          }
          ExFreePoolWithTag(v56, 0);
        }
        v54 = 1;
        if ( ObjectProperty == -1073741275 )
        {
          v28 = v56;
        }
        else
        {
          if ( ObjectProperty < 0 )
          {
            goto LABEL_55;
          }
          v28 = v56;
          if ( v58 == 4099 && v55 >= 0x10 && (*(_BYTE *)v56 & 0x1F) != 0 )
          {
LABEL_4:
            v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
            P = v11;
            if ( !v11 )
            {
              ParentDeviceContainerId = -1073741801;
              goto LABEL_34;
            }
            v12 = PnpGetObjectProperty(
                    (__int64)v3,
                    (__int64)a2,
                    1u,
                    a3,
                    0LL,
                    (__int64)&DEVPKEY_Device_PanelId,
                    &v58,
                    v11,
                    0x72u,
                    (__int64)&v55,
                    0);
            ParentDeviceContainerId = v12;
            if ( v12 == -1073741275 )
            {
              goto LABEL_6;
            }
            if ( v12 < 0 )
            {
              goto LABEL_34;
            }
            if ( v58 != 18 || v55 < 2 )
            {
LABEL_6:
              ExFreePoolWithTag(P, 0);
              v13 = 0LL;
              P = 0LL;
            }
            else
            {
              v13 = (const wchar_t *)P;
            }
            v52 = 0;
            if ( v8 )
            {
              if ( !v13 )
              {
                goto LABEL_101;
              }
              if ( !wcsicmp(v13, v8) )
              {
                goto LABEL_102;
              }
            }
            else if ( !v13 )
            {
              goto LABEL_9;
            }
            ParentDeviceContainerId = CmRemovePanelDevice((__int64)v3, v13, a2);
            if ( ParentDeviceContainerId < 0 )
            {
              goto LABEL_34;
            }
            v13 = (const wchar_t *)P;
LABEL_101:
            v52 = 1;
            if ( !v8 )
            {
              v52 = 1;
              if ( !v13 )
              {
                goto LABEL_9;
              }
              PnpSetObjectProperty(
                (__int64)v3,
                a2,
                1u,
                (__int64)a3,
                0LL,
                (__int64)&DEVPKEY_Device_PanelId,
                0,
                0LL,
                0,
                0);
              PnpSetObjectProperty(
                (__int64)v3,
                a2,
                1u,
                (__int64)a3,
                0LL,
                (__int64)&DEVPKEY_Device_PanelGroup,
                0,
                0LL,
                0,
                0);
              PnpSetObjectProperty(
                (__int64)v3,
                a2,
                1u,
                (__int64)a3,
                0LL,
                (__int64)&DEVPKEY_Device_PanelSide,
                0,
                0LL,
                0,
                0);
              v52 = 1;
              goto LABEL_163;
            }
LABEL_102:
            v29 = -1LL;
            do
            {
              ++v29;
            }
            while ( v8[v29] );
            ParentDeviceContainerId = PnpSetObjectProperty(
                                        (__int64)v3,
                                        a2,
                                        1u,
                                        (__int64)a3,
                                        0LL,
                                        (__int64)&DEVPKEY_Device_PanelId,
                                        18,
                                        (__int64)v8,
                                        2 * (int)v29 + 2,
                                        0);
            if ( ParentDeviceContainerId < 0 )
            {
              goto LABEL_55;
            }
            ParentDeviceContainerId = PnpSetObjectProperty(
                                        (__int64)v3,
                                        a2,
                                        1u,
                                        (__int64)a3,
                                        0LL,
                                        (__int64)&DEVPKEY_Device_PanelGroup,
                                        7,
                                        (__int64)&v63,
                                        4u,
                                        0);
            if ( ParentDeviceContainerId < 0 )
            {
              goto LABEL_55;
            }
            ParentDeviceContainerId = PnpSetObjectProperty(
                                        (__int64)v3,
                                        a2,
                                        1u,
                                        (__int64)a3,
                                        0LL,
                                        (__int64)&DEVPKEY_Device_PanelSide,
                                        7,
                                        (__int64)&v63 + 4,
                                        4u,
                                        0);
            if ( ParentDeviceContainerId < 0 )
            {
              goto LABEL_55;
            }
            if ( v7 )
            {
              if ( v56 )
              {
                v51 = (unsigned __int16)*((_DWORD *)v56 + 1);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelWidth,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_55;
                }
                v51 = *((unsigned __int16 *)v56 + 3);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelHeight,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_55;
                }
                v51 = (unsigned __int16)*((_DWORD *)v56 + 2);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelLength,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_55;
                }
                v13 = (const wchar_t *)P;
              }
              else
              {
                v51 = (unsigned __int16)v7[1];
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelWidth,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_55;
                }
                v51 = *((unsigned __int16 *)v7 + 3);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelHeight,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_55;
                }
                v13 = (const wchar_t *)P;
                if ( P )
                {
                  PnpSetObjectProperty(
                    (__int64)v3,
                    a2,
                    1u,
                    (__int64)a3,
                    0LL,
                    (__int64)&DEVPKEY_Device_PanelLength,
                    0,
                    0LL,
                    0,
                    0);
                }
              }
LABEL_113:
              if ( v7 && *((_WORD *)v7 + 9) != 0xFFFF && (unsigned __int16)v7[4] != 0xFFFF )
              {
                v14 = (unsigned __int16 *)v56;
                goto LABEL_117;
              }
LABEL_9:
              v14 = (unsigned __int16 *)v56;
              if ( !v56 )
              {
                if ( !v13 )
                {
LABEL_13:
                  if ( v8 && v7 )
                  {
                    if ( v14 )
                    {
                      v51 = ((*(_DWORD *)v14 >> 5) & 0x1FFu) % 0x168;
                      ParentDeviceContainerId = PnpSetObjectProperty(
                                                  (__int64)v3,
                                                  a2,
                                                  1u,
                                                  (__int64)a3,
                                                  0LL,
                                                  (__int64)&DEVPKEY_Device_PanelRotationX,
                                                  7,
                                                  (__int64)&v51,
                                                  4u,
                                                  0);
                      if ( ParentDeviceContainerId < 0 )
                      {
                        goto LABEL_55;
                      }
                      v51 = ((*(_DWORD *)v56 >> 14) & 0x1FFu) % 0x168;
                      ParentDeviceContainerId = PnpSetObjectProperty(
                                                  (__int64)v3,
                                                  a2,
                                                  1u,
                                                  (__int64)a3,
                                                  0LL,
                                                  (__int64)&DEVPKEY_Device_PanelRotationY,
                                                  7,
                                                  (__int64)&v51,
                                                  4u,
                                                  0);
                      if ( ParentDeviceContainerId < 0 )
                      {
                        goto LABEL_55;
                      }
                      v51 = (*(_DWORD *)v56 >> 23) % 0x168u;
                      ParentDeviceContainerId = PnpSetObjectProperty(
                                                  (__int64)v3,
                                                  a2,
                                                  1u,
                                                  (__int64)a3,
                                                  0LL,
                                                  (__int64)&DEVPKEY_Device_PanelRotationZ,
                                                  7,
                                                  (__int64)&v51,
                                                  4u,
                                                  0);
                      if ( ParentDeviceContainerId < 0 )
                      {
                        goto LABEL_55;
                      }
                      v13 = (const wchar_t *)P;
                    }
                    else
                    {
                      v51 = 45 * ((v7[3] >> 19) & 0xFu) % 0x168;
                      ParentDeviceContainerId = PnpSetObjectProperty(
                                                  (__int64)v3,
                                                  a2,
                                                  1u,
                                                  (__int64)a3,
                                                  0LL,
                                                  (__int64)&DEVPKEY_Device_PanelRotationZ,
                                                  7,
                                                  (__int64)&v51,
                                                  4u,
                                                  0);
                      if ( ParentDeviceContainerId < 0 )
                      {
                        goto LABEL_55;
                      }
                      v13 = (const wchar_t *)P;
                      if ( P )
                      {
                        PnpSetObjectProperty(
                          (__int64)v3,
                          a2,
                          1u,
                          (__int64)a3,
                          0LL,
                          (__int64)&DEVPKEY_Device_PanelRotationX,
                          0,
                          0LL,
                          0,
                          0);
                        PnpSetObjectProperty(
                          (__int64)v3,
                          a2,
                          1u,
                          (__int64)a3,
                          0LL,
                          (__int64)&DEVPKEY_Device_PanelRotationY,
                          0,
                          0LL,
                          0,
                          0);
                      }
                    }
                  }
                  else
                  {
                    if ( v13 )
                    {
                      PnpSetObjectProperty(
                        (__int64)v3,
                        a2,
                        1u,
                        (__int64)a3,
                        0LL,
                        (__int64)&DEVPKEY_Device_PanelRotationX,
                        0,
                        0LL,
                        0,
                        0);
                      PnpSetObjectProperty(
                        (__int64)v3,
                        a2,
                        1u,
                        (__int64)a3,
                        0LL,
                        (__int64)&DEVPKEY_Device_PanelRotationY,
                        0,
                        0LL,
                        0,
                        0);
                      PnpSetObjectProperty(
                        (__int64)v3,
                        a2,
                        1u,
                        (__int64)a3,
                        0LL,
                        (__int64)&DEVPKEY_Device_PanelRotationZ,
                        0,
                        0LL,
                        0,
                        0);
                    }
                    if ( !v8 )
                    {
                      goto LABEL_17;
                    }
                  }
                  if ( v7 && (*v7 & 0x80u) == 0 )
                  {
                    v51 = (unsigned __int8)BYTE1(*v7) | (((*((unsigned __int8 *)v7 + 3) << 8) | (unsigned __int8)BYTE2(*v7)) << 8) | 0xFF000000;
                    ParentDeviceContainerId = PnpSetObjectProperty(
                                                (__int64)v3,
                                                a2,
                                                1u,
                                                (__int64)a3,
                                                0LL,
                                                (__int64)&DEVPKEY_Device_PanelColor,
                                                7,
                                                (__int64)&v51,
                                                4u,
                                                0);
                    if ( ParentDeviceContainerId < 0 )
                    {
                      goto LABEL_55;
                    }
                    v13 = (const wchar_t *)P;
LABEL_65:
                    if ( v7 )
                    {
                      v20 = 0;
                      if ( (v7[2] & 0x3C00u) < 0x2400 )
                      {
                        v20 = dword_140044FB8[(v7[2] >> 10) & 0xF];
                      }
                      v51 = v20;
                      ParentDeviceContainerId = PnpSetObjectProperty(
                                                  (__int64)v3,
                                                  a2,
                                                  1u,
                                                  (__int64)a3,
                                                  0LL,
                                                  (__int64)&DEVPKEY_Device_PanelShape,
                                                  7,
                                                  (__int64)&v51,
                                                  4u,
                                                  0);
                      if ( ParentDeviceContainerId < 0 )
                      {
                        goto LABEL_55;
                      }
                      v13 = (const wchar_t *)P;
LABEL_70:
                      if ( v7 )
                      {
                        v57 = -((v7[2] & 1) != 0);
                        ParentDeviceContainerId = PnpSetObjectProperty(
                                                    (__int64)v3,
                                                    a2,
                                                    1u,
                                                    (__int64)a3,
                                                    0LL,
                                                    (__int64)&DEVPKEY_Device_PanelVisible,
                                                    17,
                                                    (__int64)&v57,
                                                    1u,
                                                    0);
                        if ( ParentDeviceContainerId < 0 )
                        {
                          goto LABEL_55;
                        }
LABEL_72:
                        if ( !v52 )
                        {
                          goto LABEL_26;
                        }
                        ParentDeviceContainerId = CmAddPanelDevice(v3, v8, a2);
                        if ( ParentDeviceContainerId >= 0 )
                        {
                          goto LABEL_26;
                        }
LABEL_55:
                        ExFreePoolWithTag(v8, 0);
LABEL_35:
                        if ( P )
                        {
                          ExFreePoolWithTag(P, 0);
                        }
                        if ( v67 )
                        {
                          ExFreePoolWithTag(v67, 0);
                        }
                        v7 = v56;
                        goto LABEL_40;
                      }
LABEL_23:
                      if ( v13 )
                      {
                        PnpSetObjectProperty(
                          (__int64)v3,
                          a2,
                          1u,
                          (__int64)a3,
                          0LL,
                          (__int64)&DEVPKEY_Device_PanelVisible,
                          0,
                          0LL,
                          0,
                          0);
                      }
                      if ( !v8 )
                      {
LABEL_26:
                        v15 = NumberOfBytes;
                        v64 = 0;
                        v16 = 0LL;
                        v72 = DEVPKEY_Device_PhysicalDeviceLocationPanel;
                        v73 = 2;
                        v74 = DEVPKEY_Device_PhysicalDeviceLocationJoint;
                        v75 = 2;
                        NumberOfBytes_4 = NumberOfBytes;
                        while ( 2 )
                        {
                          v65 = 0;
                          NumberOfBytes = 0;
                          while ( 1 )
                          {
                            v17 = PnpGetObjectProperty(
                                    (__int64)v3,
                                    (__int64)a2,
                                    1u,
                                    a3,
                                    0LL,
                                    (__int64)&v72,
                                    &v65,
                                    v62,
                                    v15,
                                    (__int64)&NumberOfBytes,
                                    0);
                            ParentDeviceContainerId = v17;
                            if ( v17 != -1073741789 )
                            {
                              break;
                            }
                            v19 = NumberOfBytes;
                            if ( NumberOfBytes <= NumberOfBytes_4 )
                            {
                              goto LABEL_123;
                            }
                            if ( v62 )
                            {
                              ExFreePoolWithTag(v62, 0);
                              v19 = NumberOfBytes;
                            }
                            v15 = v19;
                            NumberOfBytes_4 = v19;
                            v62 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'RPNP');
                            if ( !v62 )
                            {
                              goto LABEL_63;
                            }
                          }
                          if ( v17 < 0 )
                          {
                            if ( v17 != -1073741275 )
                            {
                              goto LABEL_32;
                            }
                            goto LABEL_31;
                          }
                          if ( v65 != 4099 || !NumberOfBytes )
                          {
LABEL_123:
                            ParentDeviceContainerId = -1073741823;
                            goto LABEL_32;
                          }
                          v21 = v62;
                          if ( (*(_DWORD *)v62 & 0x7F) == 0
                            || NumberOfBytes < 0x10 && (*(_DWORD *)v62 & 0x7F) == 1
                            || (*(_DWORD *)v62 & 0x7E) != 0 && NumberOfBytes < 0x14
                            || (*((_BYTE *)v62 + 8) & 0x38u) >= 0x30 )
                          {
LABEL_31:
                            ParentDeviceContainerId = 0;
                            goto LABEL_32;
                          }
                          if ( !v54 )
                          {
                            ParentDeviceContainerId = CmGetParentDeviceContainerId((__int64)v3, a2, &v71);
                            if ( ParentDeviceContainerId < 0 )
                            {
                              goto LABEL_32;
                            }
                            v21 = v62;
                            v54 = 1;
                          }
                          DevicePanelGroup = CmGetDevicePanelGroup((__int64)v21);
                          LODWORD(v63) = DevicePanelGroup;
                          v32 = *(unsigned int *)(v31 + 8);
                          v33 = *(_DWORD *)(v31 + 8) & 0x38;
                          v35 = v34;
                          if ( (unsigned __int8)v33 < 0x38u )
                          {
                            v35 = dword_140024868[(v32 >> 3) & 7];
                          }
                          HIDWORD(v63) = v35;
                          if ( !v8 )
                          {
                            v8 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
                            if ( !v8 )
                            {
                              break;
                            }
                            DevicePanelGroup = v63;
                            v35 = HIDWORD(v63);
                          }
                          ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v71, DevicePanelGroup, v35, v8);
                          if ( ParentDeviceContainerId < 0 )
                          {
                            goto LABEL_32;
                          }
                          v39 = CmCreateDevicePanel(v3, v8, v38, (HANDLE *)&v70, &v53);
                          v4 = (HANDLE)v70;
                          ParentDeviceContainerId = v39;
                          if ( v39 < 0 )
                          {
                            goto LABEL_32;
                          }
                          v51 = (unsigned __int16)*((_DWORD *)v62 + 1);
                          ParentDeviceContainerId = PnpSetObjectProperty(
                                                      (__int64)v3,
                                                      v8,
                                                      6u,
                                                      v70,
                                                      0LL,
                                                      (__int64)&DEVPKEY_DevicePanel_Width,
                                                      7,
                                                      (__int64)&v51,
                                                      4u,
                                                      0);
                          if ( ParentDeviceContainerId < 0 )
                          {
                            goto LABEL_32;
                          }
                          v51 = *((unsigned __int16 *)v62 + 3);
                          ParentDeviceContainerId = PnpSetObjectProperty(
                                                      (__int64)v3,
                                                      v8,
                                                      6u,
                                                      (__int64)v4,
                                                      0LL,
                                                      (__int64)&DEVPKEY_DevicePanel_Height,
                                                      7,
                                                      (__int64)&v51,
                                                      4u,
                                                      0);
                          if ( ParentDeviceContainerId < 0 )
                          {
                            goto LABEL_32;
                          }
                          if ( (*(_DWORD *)v62 & 0x80u) != 0 )
                          {
                            if ( !v53 )
                            {
                              PnpSetObjectProperty(
                                (__int64)v3,
                                v8,
                                6u,
                                (__int64)v4,
                                0LL,
                                (__int64)&DEVPKEY_DevicePanel_Color,
                                0,
                                0LL,
                                0,
                                0);
                            }
                          }
                          else
                          {
                            v51 = (unsigned __int8)BYTE1(*(_DWORD *)v62) | (((*((unsigned __int8 *)v62 + 3) << 8) | (unsigned __int8)BYTE2(*(_DWORD *)v62)) << 8) | 0xFF000000;
                            ParentDeviceContainerId = PnpSetObjectProperty(
                                                        (__int64)v3,
                                                        v8,
                                                        6u,
                                                        (__int64)v4,
                                                        0LL,
                                                        (__int64)&DEVPKEY_DevicePanel_Color,
                                                        7,
                                                        (__int64)&v51,
                                                        4u,
                                                        0);
                            if ( ParentDeviceContainerId < 0 )
                            {
                              goto LABEL_32;
                            }
                          }
                          v40 = v64;
                          if ( !v16 )
                          {
                            v40 = 16;
                          }
                          v64 = v40;
                          if ( v16 )
                          {
                            v68 = v16;
                            goto LABEL_186;
                          }
                          while ( 1 )
                          {
                            v68 = ExAllocatePool2(POOL_FLAG_PAGED, v40, 'RPNP');
                            v16 = v68;
                            if ( !v68 )
                            {
                              goto LABEL_63;
                            }
LABEL_186:
                            v41 = PnpGetObjectProperty(
                                    (__int64)v3,
                                    (__int64)a2,
                                    1u,
                                    a3,
                                    0LL,
                                    (__int64)&v74,
                                    &v58,
                                    v16,
                                    v40,
                                    (__int64)&v55,
                                    0);
                            ParentDeviceContainerId = v41;
                            if ( v41 != -1073741789 )
                            {
                              break;
                            }
                            if ( v55 <= v64 )
                            {
                              goto LABEL_123;
                            }
                            ExFreePoolWithTag(v16, 0);
                            v40 = v55;
                            v64 = v55;
                          }
                          if ( v41 == -1073741275 )
                          {
                            *v16 &= 0xFFFFFFE0;
                          }
                          else
                          {
                            if ( v41 < 0 )
                            {
                              goto LABEL_32;
                            }
                            if ( v58 != 4099 || v55 < 0x10 )
                            {
                              *v16 &= 0xFFFFFFE0;
                            }
                          }
                          if ( (*v16 & 0x1F) == 0 )
                          {
                            if ( v53 )
                            {
                              goto LABEL_244;
                            }
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointType,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointSourcePanelEdge,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetPanelId,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetPanelEdge,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointSourcePositionX,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointSourcePositionY,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointSourcePositionZ,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetPositionX,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetPositionY,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetPositionZ,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetRotationX,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetRotationY,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointTargetRotationZ,
                              0,
                              0LL,
                              0,
                              0);
                            PnpSetObjectProperty(
                              (__int64)v3,
                              v8,
                              6u,
                              (__int64)v4,
                              0LL,
                              (__int64)&DEVPKEY_DevicePanel_JointMovementOrientation,
                              0,
                              0LL,
                              0,
                              0);
                            goto LABEL_243;
                          }
                          v42 = 0;
                          if ( (*v16 & 0x1E0u) < 0xA0 )
                          {
                            v42 = dword_140044F88[(*v16 >> 5) & 0xF];
                          }
                          v51 = v42;
                          ParentDeviceContainerId = PnpSetObjectProperty(
                                                      (__int64)v3,
                                                      v8,
                                                      6u,
                                                      (__int64)v4,
                                                      0LL,
                                                      (__int64)&DEVPKEY_DevicePanel_JointType,
                                                      7,
                                                      (__int64)&v51,
                                                      4u,
                                                      0);
                          if ( ParentDeviceContainerId < 0 )
                          {
                            goto LABEL_32;
                          }
                          v43 = 0;
                          if ( (*v16 & 0xE00u) < 0xA00 )
                          {
                            v43 = dword_140044FA0[(*v16 >> 9) & 7];
                          }
                          v51 = v43;
                          v44 = PnpSetObjectProperty(
                                  (__int64)v3,
                                  v8,
                                  6u,
                                  (__int64)v4,
                                  0LL,
                                  (__int64)&DEVPKEY_DevicePanel_JointSourcePanelEdge,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
                          v36 = 0;
                          ParentDeviceContainerId = v44;
                          if ( v44 < 0 )
                          {
                            goto LABEL_32;
                          }
                          v45 = (wchar_t *)v67;
                          if ( v67
                            || (v46 = ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP'),
                                v36 = 0,
                                v67 = v46,
                                (v45 = (wchar_t *)v46) != 0LL) )
                          {
                            if ( (*v16 & 0x700000u) < 0x700000 )
                            {
                              v36 = dword_140024868[(*v16 >> 20) & 7];
                            }
                            v51 = v36;
                            ParentDeviceContainerId = CmBuildDevicePanelId(
                                                        (int *)&v71,
                                                        (unsigned __int8)(*v16 >> 12),
                                                        v36,
                                                        v45);
                            if ( ParentDeviceContainerId < 0 )
                            {
                              goto LABEL_32;
                            }
                            v37 = -1LL;
                            do
                            {
                              ++v37;
                            }
                            while ( *((_WORD *)v67 + v37) );
                            ParentDeviceContainerId = PnpSetObjectProperty(
                                                        (__int64)v3,
                                                        v8,
                                                        6u,
                                                        (__int64)v4,
                                                        0LL,
                                                        (__int64)&DEVPKEY_DevicePanel_JointTargetPanelId,
                                                        18,
                                                        (__int64)v67,
                                                        2 * (int)v37 + 2,
                                                        0);
                            if ( ParentDeviceContainerId < 0 )
                            {
                              goto LABEL_32;
                            }
                            v47 = 0;
                            if ( (*v16 & 0x3800000u) < 0x2800000 )
                            {
                              v47 = dword_140044FA0[(*v16 >> 23) & 7];
                            }
                            v51 = v47;
                            ParentDeviceContainerId = PnpSetObjectProperty(
                                                        (__int64)v3,
                                                        v8,
                                                        6u,
                                                        (__int64)v4,
                                                        0LL,
                                                        (__int64)&DEVPKEY_DevicePanel_JointTargetPanelEdge,
                                                        7,
                                                        (__int64)&v51,
                                                        4u,
                                                        0);
                            if ( ParentDeviceContainerId < 0 )
                            {
                              goto LABEL_32;
                            }
                            if ( *((_WORD *)v62 + 9) == 0xFFFF || (unsigned __int16)*((_DWORD *)v62 + 4) == 0xFFFF )
                            {
                              if ( !v53 )
                              {
                                PnpSetObjectProperty(
                                  (__int64)v3,
                                  v8,
                                  6u,
                                  (__int64)v4,
                                  0LL,
                                  (__int64)&DEVPKEY_DevicePanel_JointSourcePositionX,
                                  0,
                                  0LL,
                                  0,
                                  0);
                                PnpSetObjectProperty(
                                  (__int64)v3,
                                  v8,
                                  6u,
                                  (__int64)v4,
                                  0LL,
                                  (__int64)&DEVPKEY_DevicePanel_JointSourcePositionY,
                                  0,
                                  0LL,
                                  0,
                                  0);
                                PnpSetObjectProperty(
                                  (__int64)v3,
                                  v8,
                                  6u,
                                  (__int64)v4,
                                  0LL,
                                  (__int64)&DEVPKEY_DevicePanel_JointSourcePositionZ,
                                  0,
                                  0LL,
                                  0,
                                  0);
                              }
                            }
                            else
                            {
                              v51 = *((unsigned __int16 *)v62 + 9);
                              ParentDeviceContainerId = PnpSetObjectProperty(
                                                          (__int64)v3,
                                                          v8,
                                                          6u,
                                                          (__int64)v4,
                                                          0LL,
                                                          (__int64)&DEVPKEY_DevicePanel_JointSourcePositionX,
                                                          7,
                                                          (__int64)&v51,
                                                          4u,
                                                          0);
                              if ( ParentDeviceContainerId < 0 )
                              {
                                goto LABEL_32;
                              }
                              v51 = (unsigned __int16)*((_DWORD *)v62 + 4);
                              ParentDeviceContainerId = PnpSetObjectProperty(
                                                          (__int64)v3,
                                                          v8,
                                                          6u,
                                                          (__int64)v4,
                                                          0LL,
                                                          (__int64)&DEVPKEY_DevicePanel_JointSourcePositionY,
                                                          7,
                                                          (__int64)&v51,
                                                          4u,
                                                          0);
                              if ( ParentDeviceContainerId < 0 )
                              {
                                goto LABEL_32;
                              }
                              if ( !v53 )
                              {
                                PnpSetObjectProperty(
                                  (__int64)v3,
                                  v8,
                                  6u,
                                  (__int64)v4,
                                  0LL,
                                  (__int64)&DEVPKEY_DevicePanel_JointSourcePositionZ,
                                  0,
                                  0LL,
                                  0,
                                  0);
                              }
                            }
                            v51 = (unsigned __int16)v16[2];
                            ParentDeviceContainerId = PnpSetObjectProperty(
                                                        (__int64)v3,
                                                        v8,
                                                        6u,
                                                        (__int64)v4,
                                                        0LL,
                                                        (__int64)&DEVPKEY_DevicePanel_JointTargetPositionX,
                                                        7,
                                                        (__int64)&v51,
                                                        4u,
                                                        0);
                            if ( ParentDeviceContainerId >= 0 )
                            {
                              v51 = *((unsigned __int16 *)v16 + 5);
                              ParentDeviceContainerId = PnpSetObjectProperty(
                                                          (__int64)v3,
                                                          v8,
                                                          6u,
                                                          (__int64)v4,
                                                          0LL,
                                                          (__int64)&DEVPKEY_DevicePanel_JointTargetPositionY,
                                                          7,
                                                          (__int64)&v51,
                                                          4u,
                                                          0);
                              if ( ParentDeviceContainerId >= 0 )
                              {
                                v51 = (unsigned __int16)v16[3];
                                ParentDeviceContainerId = PnpSetObjectProperty(
                                                            (__int64)v3,
                                                            v8,
                                                            6u,
                                                            (__int64)v4,
                                                            0LL,
                                                            (__int64)&DEVPKEY_DevicePanel_JointTargetPositionZ,
                                                            7,
                                                            (__int64)&v51,
                                                            4u,
                                                            0);
                                if ( ParentDeviceContainerId >= 0 )
                                {
                                  v51 = (HIWORD(v16[3]) & 0x1FFu) % 0x168;
                                  ParentDeviceContainerId = PnpSetObjectProperty(
                                                              (__int64)v3,
                                                              v8,
                                                              6u,
                                                              (__int64)v4,
                                                              0LL,
                                                              (__int64)&DEVPKEY_DevicePanel_JointTargetRotationZ,
                                                              7,
                                                              (__int64)&v51,
                                                              4u,
                                                              0);
                                  if ( ParentDeviceContainerId >= 0 )
                                  {
                                    v51 = dword_140044F80[(unsigned __int64)(unsigned int)*v16 >> 31];
                                    ParentDeviceContainerId = PnpSetObjectProperty(
                                                                (__int64)v3,
                                                                v8,
                                                                6u,
                                                                (__int64)v4,
                                                                0LL,
                                                                (__int64)&DEVPKEY_DevicePanel_JointMovementOrientation,
                                                                7,
                                                                (__int64)&v51,
                                                                4u,
                                                                0);
                                    if ( ParentDeviceContainerId >= 0 )
                                    {
                                      if ( ((*v16 >> 5) & 0xF) != 0
                                        && (((*v16 >> 5) & 0xF) == 1
                                         || ((*v16 >> 5) & 0xF) == 2
                                         || ((*v16 >> 5) & 0xFu) - 3 <= 1) )
                                      {
                                        v51 = 0;
                                        if ( (int)PnpSetObjectProperty(
                                                    (__int64)v3,
                                                    v8,
                                                    6u,
                                                    (__int64)v4,
                                                    0LL,
                                                    (__int64)&DEVPKEY_DevicePanel_JointMovementPositionMin,
                                                    7,
                                                    (__int64)&v51,
                                                    4u,
                                                    0) >= 0 )
                                        {
                                          v48 = *((unsigned __int16 *)v16 + 3);
                                          v49 = (unsigned __int16)v16[1];
                                          if ( (*v16 & 0x1E0) != 0x20 )
                                          {
                                            v49 %= 0x168u;
                                            v48 %= 0x168u;
                                          }
                                          LODWORD(v66) = v48 + v49;
                                          if ( (int)PnpSetObjectProperty(
                                                      (__int64)v3,
                                                      v8,
                                                      6u,
                                                      (__int64)v4,
                                                      0LL,
                                                      (__int64)&DEVPKEY_DevicePanel_JointMovementPositionMax,
                                                      7,
                                                      (__int64)&v66,
                                                      4u,
                                                      0) >= 0 )
                                          {
                                            v50 = *((unsigned __int16 *)v16 + 3);
                                            if ( (*v16 & 0x1E0) != 0x20 )
                                            {
                                              v50 %= 0x168u;
                                            }
                                            HIDWORD(v66) = v50;
                                            if ( (int)PnpSetObjectProperty(
                                                        (__int64)v3,
                                                        v8,
                                                        6u,
                                                        (__int64)v4,
                                                        0LL,
                                                        (__int64)&DEVPKEY_DevicePanel_JointMovementPositionStart,
                                                        7,
                                                        (__int64)&v66 + 4,
                                                        4u,
                                                        0) >= 0
                                              && ((int)PnpGetObjectProperty(
                                                         (__int64)v3,
                                                         (__int64)v8,
                                                         6u,
                                                         v4,
                                                         0LL,
                                                         (__int64)&DEVPKEY_DevicePanel_JointMovementPosition,
                                                         &v58,
                                                         &v51,
                                                         4u,
                                                         (__int64)&v55,
                                                         0) < 0
                                               || v58 != 7
                                               || v55 != 4
                                               || v51 > (unsigned int)v66) )
                                            {
                                              PnpSetObjectProperty(
                                                (__int64)v3,
                                                v8,
                                                6u,
                                                (__int64)v4,
                                                0LL,
                                                (__int64)&DEVPKEY_DevicePanel_JointMovementPosition,
                                                7,
                                                (__int64)&v66 + 4,
                                                4u,
                                                0);
                                            }
                                          }
                                        }
                                        goto LABEL_244;
                                      }
                                      if ( v53 )
                                      {
LABEL_244:
                                        ++v73;
                                        ++v75;
                                        v15 = NumberOfBytes_4;
                                        continue;
                                      }
LABEL_243:
                                      PnpSetObjectProperty(
                                        (__int64)v3,
                                        v8,
                                        6u,
                                        (__int64)v4,
                                        0LL,
                                        (__int64)&DEVPKEY_DevicePanel_JointMovementPositionMin,
                                        0,
                                        0LL,
                                        0,
                                        0);
                                      PnpSetObjectProperty(
                                        (__int64)v3,
                                        v8,
                                        6u,
                                        (__int64)v4,
                                        0LL,
                                        (__int64)&DEVPKEY_DevicePanel_JointMovementPositionMax,
                                        0,
                                        0LL,
                                        0,
                                        0);
                                      PnpSetObjectProperty(
                                        (__int64)v3,
                                        v8,
                                        6u,
                                        (__int64)v4,
                                        0LL,
                                        (__int64)&DEVPKEY_DevicePanel_JointMovementPositionStart,
                                        0,
                                        0LL,
                                        0,
                                        0);
                                      PnpSetObjectProperty(
                                        (__int64)v3,
                                        v8,
                                        6u,
                                        (__int64)v4,
                                        0LL,
                                        (__int64)&DEVPKEY_DevicePanel_JointMovementPosition,
                                        0,
                                        0LL,
                                        0,
                                        0);
                                      goto LABEL_244;
                                    }
                                  }
                                }
                              }
                            }
LABEL_32:
                            if ( v4 )
                            {
                              ZwClose(v4);
                            }
LABEL_34:
                            if ( v8 )
                            {
                              goto LABEL_55;
                            }
                            goto LABEL_35;
                          }
                          break;
                        }
LABEL_63:
                        ParentDeviceContainerId = -1073741801;
                        goto LABEL_32;
                      }
                      goto LABEL_72;
                    }
LABEL_20:
                    if ( v13 )
                    {
                      PnpSetObjectProperty(
                        (__int64)v3,
                        a2,
                        1u,
                        (__int64)a3,
                        0LL,
                        (__int64)&DEVPKEY_Device_PanelShape,
                        0,
                        0LL,
                        0,
                        0);
                    }
                    if ( !v8 )
                    {
                      goto LABEL_23;
                    }
                    goto LABEL_70;
                  }
LABEL_17:
                  if ( v13 )
                  {
                    PnpSetObjectProperty(
                      (__int64)v3,
                      a2,
                      1u,
                      (__int64)a3,
                      0LL,
                      (__int64)&DEVPKEY_Device_PanelColor,
                      0,
                      0LL,
                      0,
                      0);
                  }
                  if ( !v8 )
                  {
                    goto LABEL_20;
                  }
                  goto LABEL_65;
                }
                PnpSetObjectProperty(
                  (__int64)v3,
                  a2,
                  1u,
                  (__int64)a3,
                  0LL,
                  (__int64)&DEVPKEY_Device_PanelPositionX,
                  0,
                  0LL,
                  0,
                  0);
                PnpSetObjectProperty(
                  (__int64)v3,
                  a2,
                  1u,
                  (__int64)a3,
                  0LL,
                  (__int64)&DEVPKEY_Device_PanelPositionY,
                  0,
                  0LL,
                  0,
                  0);
                PnpSetObjectProperty(
                  (__int64)v3,
                  a2,
                  1u,
                  (__int64)a3,
                  0LL,
                  (__int64)&DEVPKEY_Device_PanelPositionZ,
                  0,
                  0LL,
                  0,
                  0);
LABEL_12:
                v14 = (unsigned __int16 *)v56;
                goto LABEL_13;
              }
LABEL_117:
              if ( v14 )
              {
                v51 = v14[5];
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelPositionX,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_34;
                }
                v51 = (unsigned __int16)*((_DWORD *)v56 + 3);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelPositionY,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_34;
                }
                v51 = *((unsigned __int16 *)v56 + 7);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelPositionZ,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_34;
                }
                v13 = (const wchar_t *)P;
              }
              else
              {
                v51 = *((unsigned __int16 *)v7 + 9);
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelPositionX,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_34;
                }
                v51 = (unsigned __int16)v7[4];
                ParentDeviceContainerId = PnpSetObjectProperty(
                                            (__int64)v3,
                                            a2,
                                            1u,
                                            (__int64)a3,
                                            0LL,
                                            (__int64)&DEVPKEY_Device_PanelPositionY,
                                            7,
                                            (__int64)&v51,
                                            4u,
                                            0);
                if ( ParentDeviceContainerId < 0 )
                {
                  goto LABEL_34;
                }
                v13 = (const wchar_t *)P;
                if ( P )
                {
                  PnpSetObjectProperty(
                    (__int64)v3,
                    a2,
                    1u,
                    (__int64)a3,
                    0LL,
                    (__int64)&DEVPKEY_Device_PanelPositionZ,
                    0,
                    0LL,
                    0,
                    0);
                }
              }
              goto LABEL_12;
            }
            v13 = (const wchar_t *)P;
            if ( !P )
            {
LABEL_124:
              if ( !v8 )
              {
                goto LABEL_9;
              }
              goto LABEL_113;
            }
LABEL_163:
            PnpSetObjectProperty(
              (__int64)v3,
              a2,
              1u,
              (__int64)a3,
              0LL,
              (__int64)&DEVPKEY_Device_PanelWidth,
              0,
              0LL,
              0,
              0);
            PnpSetObjectProperty(
              (__int64)v3,
              a2,
              1u,
              (__int64)a3,
              0LL,
              (__int64)&DEVPKEY_Device_PanelHeight,
              0,
              0LL,
              0,
              0);
            PnpSetObjectProperty(
              (__int64)v3,
              a2,
              1u,
              (__int64)a3,
              0LL,
              (__int64)&DEVPKEY_Device_PanelLength,
              0,
              0LL,
              0,
              0);
            goto LABEL_124;
          }
        }
        ExFreePoolWithTag(v28, 0);
        v56 = 0LL;
        goto LABEL_4;
      }
      ParentDeviceContainerId = -1073741801;
    }
    v7 = 0LL;
  }
LABEL_40:
  if ( v62 )
  {
    ExFreePoolWithTag(v62, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v68 )
  {
    ExFreePoolWithTag(v68, 0);
  }
  return (unsigned int)ParentDeviceContainerId;
}
