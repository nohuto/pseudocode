/*
 * XREFs of PiDevCfgProcessDevice
 * Callers:
 *     PpDevCfgProcessDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmSetDeviceRegProp
 *     _PnpGetObjectProperty
 *     ExFreePool
 *     memset_0
 *     PiAuditDeviceEnableDisableRequest
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgMigrateRootDevice
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgRequestDriverConfigurations
 *     PiDevCfgSetObjectProperty
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlSetObjectProperty
 *     PipSetDevNodeProblem
 *     PipSetDevNodeUserFlags
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpUpdateRebootRequiredReason
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall PiDevCfgProcessDevice(__int64 a1, void *a2, char a3)
{
  int v6; // r14d
  BOOL v7; // r12d
  unsigned __int16 *v8; // rsi
  int inited; // r15d
  char v10; // al
  int v11; // esi
  int v12; // eax
  bool v13; // di
  unsigned int v14; // eax
  const wchar_t *v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v19; // rdx
  const WCHAR *v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  char v23; // di
  int v24; // ecx
  int v25; // eax
  const WCHAR *v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // edx
  const wchar_t *v32; // rdx
  char v33; // di
  int v34; // eax
  __int64 v35; // r12
  void *v36; // r13
  const wchar_t *v37; // r14
  int v38; // edi
  char v39; // si
  int v40; // edi
  int v41; // [rsp+28h] [rbp-D8h]
  int v42; // [rsp+28h] [rbp-D8h]
  unsigned int v43; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v44; // [rsp+64h] [rbp-9Ch]
  int v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+6Ch] [rbp-94h] BYREF
  int v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v49; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  int v52; // [rsp+90h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v55[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57[2]; // [rsp+D0h] [rbp-30h] BYREF
  void *v58; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v60; // [rsp+140h] [rbp+40h] BYREF
  int v61; // [rsp+148h] [rbp+48h]
  PVOID *v62; // [rsp+150h] [rbp+50h]
  int v63; // [rsp+15Ch] [rbp+5Ch]
  int v64; // [rsp+160h] [rbp+60h]
  __int64 *v65; // [rsp+168h] [rbp+68h]
  int v66; // [rsp+170h] [rbp+70h]
  PVOID *v67; // [rsp+178h] [rbp+78h]
  int v68; // [rsp+184h] [rbp+84h]
  int v69; // [rsp+188h] [rbp+88h]
  char v70; // [rsp+1E0h] [rbp+E0h]
  void *v71; // [rsp+1E8h] [rbp+E8h]
  int v73; // [rsp+1F8h] [rbp+F8h] BYREF

  memset_0(v57, 0, 0x58uLL);
  v6 = 0;
  P[0] = 0LL;
  P[1] = 0LL;
  v55[0] = 0LL;
  v7 = 1;
  v55[1] = 0LL;
  v46 = 1;
  v48 = 0LL;
  v73 = 0;
  v47 = 0;
  v45 = 0;
  v51 = 0LL;
  v43 = 0;
  v54 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v8 = 0LL;
    inited = -1073741808;
    goto LABEL_32;
  }
  v8 = (unsigned __int16 *)(a1 + 40);
  v56 = (unsigned __int16 *)(a1 + 40);
  PnpDiagnosticTraceObject(&KMPnPEvt_DeviceConfig_Start, (unsigned __int16 *)(a1 + 40));
  inited = PiDevCfgInitDeviceContext(*(const wchar_t **)(a1 + 48), a2, v57);
  if ( inited >= 0 )
  {
    v10 = v57[0];
    v70 = 0;
    if ( (a3 & 1) != 0 )
    {
      v10 = LOBYTE(v57[0]) | 1;
      LODWORD(v57[0]) |= 1u;
    }
    if ( !a2 )
    {
      a2 = v58;
    }
    v71 = a2;
    if ( (v10 & 1) != 0 || PnpBootMode )
    {
      goto LABEL_8;
    }
    memset_0(&v60, 0, 0x50uLL);
    v61 = 8210;
    v66 = 8210;
    v21 = *(_QWORD *)(a1 + 48);
    v62 = P;
    v60 = DEVPKEY_Device_PendingConfigurationIds;
    v65 = DEVPKEY_Device_RequestConfigurationIds;
    v67 = v55;
    v63 = 6;
    v68 = 6;
    inited = PiDevCfgQueryObjectProperties(6LL, v21, 1u, a2, (__int64)&v60, 2u);
    if ( inited >= 0 )
    {
      if ( v64 < 0 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)P, 0LL);
      }
      if ( v69 < 0 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)v55, 0LL);
      }
      if ( P[1] && !*(_WORD *)P[1] )
      {
        v11 = 0;
        v13 = 1;
        LOBYTE(v7) = 0;
        v6 = -1073740656;
        goto LABEL_47;
      }
LABEL_8:
      LOBYTE(v7) = 0;
      v44 = v7;
      v11 = 0;
      inited = PiDevCfgFindDeviceDriver((__int64)v57, (wchar_t *)P[1], &v48);
      if ( inited < 0 )
      {
        v13 = 0;
        goto LABEL_50;
      }
      if ( v55[1] )
      {
        inited = PiDevCfgRequestDriverConfigurations((__int64)v57, v48);
      }
      else
      {
        v12 = PiDevCfgConfigureDevice(a1, (__int64)v57, v48, &v73, &v47);
        inited = v12;
        if ( v12 >= 0 )
        {
          v11 = v73;
        }
        v7 = v12 >= 0;
        v44 = v7;
        if ( v12 != -1073740653 )
        {
          v13 = 0;
          if ( v12 != -1073740651 )
          {
            v70 = 1;
LABEL_50:
            if ( P[1] && (v48 || v13) )
            {
              PiDevCfgSetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                v57,
                *(const WCHAR **)(a1 + 48),
                1u,
                a2,
                v41,
                DEVPKEY_Device_PendingConfigurationIds,
                0,
                0LL,
                0,
                0);
            }
            if ( v55[1] )
            {
              goto LABEL_24;
            }
            if ( !P[1] )
            {
              if ( v13 )
              {
LABEL_123:
                v34 = PiDevCfgConfigureDevice(a1, (__int64)v57, 0LL, &v73, &v47);
                inited = v34;
                if ( v34 >= 0 )
                {
                  v11 = v73;
                  LOBYTE(v7) = 1;
                  v44 = v7;
                  switch ( v6 )
                  {
                    case -1073740656:
                      v45 = -536870360;
                      break;
                    case -1073740655:
                      v45 = -536870320;
                      break;
                    case -1073740654:
                      v45 = -536870319;
                      break;
                    case -1073740653:
                      v45 = -536870318;
                      break;
                    case -1073740652:
                      v45 = -536870375;
                      break;
                  }
                  goto LABEL_136;
                }
                v44 = v7;
                if ( v34 != -1073740653 && v34 != -1073740651 )
                {
LABEL_136:
                  v70 = 1;
                }
LABEL_56:
                if ( v7 )
                {
                  if ( PnpBootMode || (a3 & 2) != 0 )
                  {
                    v11 |= 0x40000u;
                  }
                  v22 = *(_DWORD *)(a1 + 704);
                  if ( (v11 & 0x40) != 0 )
                  {
                    v14 = v22 & 0xFFFFFFFE;
                  }
                  else
                  {
                    v14 = v22 | 1;
                  }
                  *(_DWORD *)(a1 + 704) = v14;
                }
                v15 = *(const wchar_t **)(a1 + 48);
                v43 = 4;
                if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v15, a2, 11, &v46, (wchar_t *)&v73, &v43, 0) < 0
                  || v46 != 4
                  || v43 != 4 )
                {
                  v73 = 0;
                }
                v17 = *(_DWORD *)(a1 + 396) & 0x2000;
                if ( inited >= 0 )
                {
                  v73 &= 0xFFF7FB9F;
                  v23 = v11;
                  v11 &= ~0x20u;
                  if ( v17 )
                  {
                    v27 = *(unsigned int *)(a1 + 404);
                    if ( (unsigned int)v27 <= 0x38 )
                    {
                      v28 = 0x100000010040002LL;
                      if ( _bittest64(&v28, v27) )
                      {
                        PipClearDevNodeProblem(a1);
                      }
                    }
                  }
                  v24 = *(_DWORD *)(a1 + 300);
                  if ( ((v24 - 771) & 0xFFFFFFEE) == 0 && v24 != 787 )
                  {
                    v25 = *(_DWORD *)(a1 + 396);
                    if ( (v25 & 0x6000) != 0 )
                    {
                      if ( (v25 & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 14 && (v47 & 0x70) == 0 )
                      {
                        PipClearDevNodeProblem(a1);
                        PipClearDevNodeUserFlags(a1, 4);
                      }
                    }
                    else if ( (v47 & 0x70) == 0 || PnpBootMode )
                    {
                      if ( (v23 & 0x40) != 0 )
                      {
                        PipSetDevNodeProblem(a1, 28, v6);
                      }
                    }
                    else
                    {
                      v51 = 0LL;
                      v29 = 0LL;
                      v30 = 0LL;
                      if ( (v47 & 0x10) != 0 )
                      {
                        v29 = 128LL;
                        v51 = 128LL;
                        v30 = 128LL;
                      }
                      if ( (v47 & 0x20) != 0 )
                      {
                        v29 = v30 | 0x10;
                        v51 = v30 | 0x10;
                        v30 |= 0x10uLL;
                      }
                      if ( (v47 & 0x40) != 0 )
                      {
                        v29 = v30 | 0x200;
                        v51 = v30 | 0x200;
                      }
                      PnpUpdateRebootRequiredReason(*(const wchar_t **)(a1 + 48), v16, v29);
                      PipSetDevNodeProblem(a1, 14, -1073741102);
                      PipSetDevNodeUserFlags(a1, 4u);
                    }
                  }
                  if ( v45 && (v23 & 0x40) != 0 )
                  {
                    PiDevCfgSetObjectProperty(
                      *(__int64 *)&PiPnpRtlCtx,
                      v57,
                      *(const WCHAR **)(a1 + 48),
                      1u,
                      a2,
                      v42,
                      DEVPKEY_Device_InstallError,
                      23,
                      (const wchar_t *)&v45,
                      4u,
                      0);
                  }
                  else if ( (v57[0] & 1) == 0 )
                  {
                    PiDevCfgSetObjectProperty(
                      *(__int64 *)&PiPnpRtlCtx,
                      v57,
                      *(const WCHAR **)(a1 + 48),
                      1u,
                      a2,
                      v42,
                      DEVPKEY_Device_InstallError,
                      0,
                      0LL,
                      0,
                      0);
                  }
                  goto LABEL_22;
                }
                if ( !v17 )
                {
LABEL_22:
                  if ( v7 || v11 )
                  {
                    v73 |= v11;
                    v35 = *(_QWORD *)&PiPnpRtlCtx;
                    v36 = v58;
                    v37 = (const wchar_t *)v57[1];
                    v38 = v57[0] & 1;
                    DestinationString = 0LL;
                    v49 = 0;
                    v39 = 0;
                    v52 = 0;
                    v50 = 0;
                    if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
                    {
                      v49 = 4;
                      if ( (int)CmGetDeviceRegProp(v35, v37, v36, 11, &v52, (wchar_t *)&v50, &v49, 0) < 0
                        || v49 != 4
                        || v52 != 4 )
                      {
                        v50 = 0;
                      }
                      v39 = v73;
                    }
                    v40 = CmSetDeviceRegProp(v35, v37, v36, 11, 4u, &v73, 4u, v38 << 17);
                    if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
                    {
                      RtlInitUnicodeString(&DestinationString, v37);
                      PiAuditDeviceEnableDisableRequest((__int64)&DestinationString, v50, v39, v40 >= 0);
                    }
                    a2 = v71;
                    if ( v44 )
                    {
                      v26 = *(const WCHAR **)(a1 + 48);
                      v54 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                      PiPnpRtlSetObjectProperty(
                        *(__int64 *)&PiPnpRtlCtx,
                        v26,
                        1u,
                        v71,
                        0LL,
                        &DEVPKEY_Device_InstallDate,
                        16,
                        (const wchar_t *)&v54,
                        8u,
                        (v57[0] & 1) << 17);
                      if ( (unsigned int)PnpGetObjectProperty(
                                           *(__int64 *)&PiPnpRtlCtx,
                                           *(_QWORD *)(a1 + 48),
                                           1u,
                                           v71,
                                           0LL,
                                           (__int64)&DEVPKEY_Device_FirstInstallDate,
                                           &v46,
                                           0LL,
                                           0,
                                           (__int64)&v43,
                                           0) != -1073741789
                        || v43 != 8 )
                      {
                        PiPnpRtlSetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          *(const WCHAR **)(a1 + 48),
                          1u,
                          v71,
                          0LL,
                          &DEVPKEY_Device_FirstInstallDate,
                          16,
                          (const wchar_t *)&v54,
                          8u,
                          (v57[0] & 1) << 17);
                      }
                    }
                  }
LABEL_24:
                  if ( v70 )
                  {
                    v19 = *(_QWORD *)(a1 + 48);
                    v43 = 8;
                    if ( (int)PnpGetObjectProperty(
                                *(__int64 *)&PiPnpRtlCtx,
                                v19,
                                1u,
                                a2,
                                0LL,
                                (__int64)&DEVPKEY_Device_RebootRequiredReason,
                                &v46,
                                &v51,
                                8u,
                                (__int64)&v43,
                                0) >= 0
                      && v46 == 9
                      && v43 == 8 )
                    {
                      v20 = (const WCHAR *)v51;
                    }
                    else
                    {
                      v20 = 0LL;
                      v51 = 0LL;
                    }
                    PiDevCfgLogDeviceConfigured(a1, (__int64)v57, v48, v47, inited, v20, (unsigned int *)&v54);
                  }
                  v8 = v56;
                  goto LABEL_26;
                }
                v31 = *(_DWORD *)(a1 + 404);
                if ( v31 == 1 )
                {
                  v31 = 1;
                }
                else if ( v31 != 18 )
                {
                  goto LABEL_22;
                }
                PipSetDevNodeProblem(a1, v31, inited);
                goto LABEL_22;
              }
              if ( v48 )
              {
                if ( *(int *)(v48 + 428) >= 0 )
                {
                  goto LABEL_56;
                }
                v6 = *(_DWORD *)(v48 + 428);
                goto LABEL_123;
              }
              if ( inited != -1073740656 || (PiDevCfgMode & 2) == 0 )
              {
                goto LABEL_56;
              }
              if ( !PnpBootMode || (*(_DWORD *)(a1 + 560) & 0x100) != 0 )
              {
                if ( CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 48)) )
                {
                  v32 = *(const wchar_t **)(a1 + 48);
                  v43 = 4;
                  if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v32, a2, 11, &v46, (wchar_t *)&v73, &v43, 0) >= 0
                    && v46 == 4
                    && v43 == 4 )
                  {
                    v33 = v73;
                  }
                  else
                  {
                    v33 = 0;
                    v73 = 0;
                  }
                  v13 = (v33 & 0x20) != 0;
                }
                else
                {
                  v13 = 1;
                }
              }
              else
              {
                v11 = 32;
              }
              if ( CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 48)) )
              {
                if ( (int)PiDevCfgMigrateRootDevice(a1, (__int64)v57, &v73) >= 0 )
                {
                  v11 |= v73;
                  if ( (v73 & 1) != 0 )
                  {
                    v13 = 0;
                    v11 &= ~0x20u;
                  }
                }
              }
              v6 = -1073740656;
            }
            if ( !v13 )
            {
              goto LABEL_56;
            }
            goto LABEL_123;
          }
LABEL_47:
          v44 = v7;
          goto LABEL_50;
        }
        v44 = v7;
      }
      v13 = 0;
      goto LABEL_50;
    }
  }
LABEL_26:
  if ( v48 )
  {
    PiDevCfgFreeDriverNode(v48);
  }
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v55[1] )
  {
    ExFreePool(v55[1]);
    *(_OWORD *)v55 = 0LL;
  }
LABEL_32:
  PiDevCfgFreeDeviceContext((__int64)v57);
  if ( v8 )
  {
    PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DeviceConfig_Stop, v8, inited);
  }
  return (unsigned int)inited;
}
