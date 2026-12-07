/*
 * XREFs of PpDevCfgProcessDeviceExtensions
 * Callers:
 *     PiConfigureDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     memset_0
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSetDeviceRegProp
 *     PiDevCfgSetObjectProperty
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PpDevCfgProcessDeviceExtensions(__int64 a1)
{
  wchar_t *v2; // r12
  wchar_t *v3; // r13
  int inited; // ebx
  const wchar_t *v5; // rcx
  __int64 v6; // rcx
  void *v7; // r14
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rdi
  int DriverConfiguration; // eax
  char v12; // r9
  UNICODE_STRING *v13; // rcx
  int v14; // r12d
  unsigned int v15; // edi
  wchar_t *Buffer; // rcx
  __int64 v17; // r13
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  const WCHAR *v22; // r8
  const WCHAR *v23; // r8
  const wchar_t *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v28; // [rsp+28h] [rbp-D8h]
  int v29; // [rsp+28h] [rbp-D8h]
  int v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v34; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v35; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v36; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v37; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  UNICODE_STRING *p_DestinationString; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D4h] [rbp-2Ch]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING v43; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING v44; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING v45; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING v46; // [rsp+110h] [rbp+10h] BYREF
  UNICODE_STRING v47; // [rsp+120h] [rbp+20h] BYREF
  __int128 v48; // [rsp+130h] [rbp+30h]
  __int128 v49; // [rsp+140h] [rbp+40h]
  UNICODE_STRING *v50; // [rsp+150h] [rbp+50h]
  __int64 v51[2]; // [rsp+160h] [rbp+60h] BYREF
  void *v52; // [rsp+170h] [rbp+70h]
  int v53; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v54; // [rsp+210h] [rbp+110h] BYREF
  int v55; // [rsp+218h] [rbp+118h] BYREF

  memset_0(v51, 0, 0x58uLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  v2 = 0LL;
  DestinationString.Buffer = 0LL;
  v3 = 0LL;
  v31 = 0LL;
  v55 = 1;
  *(_QWORD *)&v36.Length = 0LL;
  v36.Buffer = 0LL;
  *(_QWORD *)&v43.Length = 0LL;
  v43.Buffer = 0LL;
  *(_QWORD *)&v44.Length = 0LL;
  v44.Buffer = 0LL;
  *(_QWORD *)&v45.Length = 0LL;
  v45.Buffer = 0LL;
  *(_QWORD *)&v46.Length = 0LL;
  v46.Buffer = 0LL;
  *(_QWORD *)&v47.Length = 0LL;
  v47.Buffer = 0LL;
  *(_QWORD *)&v34.Length = 0LL;
  v34.Buffer = 0LL;
  *(_QWORD *)&v35.Length = 0LL;
  v35.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v53 = 0;
  v54 = 0;
  if ( !PiDevCfgMode )
  {
    inited = 0;
    goto LABEL_68;
  }
  v5 = *(const wchar_t **)(a1 + 48);
  if ( !v5 )
  {
    inited = -1073741808;
    goto LABEL_68;
  }
  inited = PiDevCfgInitDeviceContext(v5, 0LL, v51);
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  v7 = v52;
  v8 = *(_QWORD *)(a1 + 48);
  v37 = DEVPKEY_Device_PendingConfigurationIds;
  p_DestinationString = &DestinationString;
  v38 = 8210LL;
  v40 = 0;
  v42 = 0LL;
  v41 = 6;
  inited = PiDevCfgQueryObjectProperties(v6, v8, 1u, v52, (__int64)&v37, 1u);
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  if ( (int)v42 < 0 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  inited = PiDevCfgFindDeviceDriver((__int64)v51, DestinationString.Buffer, &v31);
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  v9 = 0;
  v10 = *(_QWORD *)(v31 + 208);
  if ( v10 == v31 + 208 )
  {
    goto LABEL_50;
  }
  do
  {
    DriverConfiguration = PiDevCfgQueryDriverConfiguration(v10);
    inited = DriverConfiguration;
    if ( DriverConfiguration == -1073740653 )
    {
      v12 = 1;
      v13 = &v36;
    }
    else
    {
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_66;
      }
      if ( *(_QWORD *)(v10 + 280) )
      {
        *(_DWORD *)(v10 + 184) &= ~1u;
        goto LABEL_29;
      }
      if ( *(_QWORD *)(v10 + 296) )
      {
        inited = PiDevCfgAppendMultiSz(&v43, 0LL, (const void **)(v10 + 288), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v10 + 312) )
      {
        inited = PiDevCfgAppendMultiSz(&v44, 0LL, (const void **)(v10 + 304), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v10 + 328) )
      {
        inited = PiDevCfgAppendMultiSz(&v45, 0LL, (const void **)(v10 + 320), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v10 + 344) )
      {
        inited = PiDevCfgAppendMultiSz(&v46, 0LL, (const void **)(v10 + 336), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v10 + 360) )
      {
        inited = PiDevCfgAppendMultiSz(&v47, 0LL, (const void **)(v10 + 352), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      v14 = *(_DWORD *)(v10 + 400);
      inited = PiDevCfgAppendMultiSz(&v34, (const void **)(v10 + 40), 0LL, 0);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      v9 |= v14;
      v13 = &v35;
      v12 = 0;
    }
    inited = PiDevCfgAppendMultiSz(v13, (const void **)(v10 + 408), 0LL, v12);
    if ( inited < 0 )
    {
      goto LABEL_66;
    }
LABEL_29:
    v10 = *(_QWORD *)v10;
  }
  while ( v10 != v31 + 208 );
  v15 = 0;
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  Buffer = v36.Buffer;
  if ( v36.Buffer )
  {
    inited = PiDevCfgSetObjectProperty(
               *(__int64 *)&PiPnpRtlCtx,
               v51,
               *(const WCHAR **)(a1 + 48),
               1u,
               v7,
               v28,
               DEVPKEY_Device_RequestConfigurationIds,
               8210,
               v36.Buffer,
               v36.Length,
               0);
    if ( inited >= 0 )
    {
      inited = -1073740653;
    }
    goto LABEL_66;
  }
  *(_QWORD *)&v48 = &v43;
  *((_QWORD *)&v48 + 1) = &v44;
  *(_QWORD *)&v49 = &v45;
  *((_QWORD *)&v49 + 1) = &v46;
  v50 = &v47;
  do
  {
    v17 = *((_QWORD *)&v48 + v15);
    if ( *(_QWORD *)(v17 + 8) )
    {
      v18 = *(_QWORD *)(a1 + 48);
      v37 = (__int64 *)*((_QWORD *)&off_140FD76A8 + v15);
      p_DestinationString = &UnicodeString;
      v38 = 8210LL;
      v40 = 0;
      v42 = 0LL;
      v41 = 6;
      inited = PiDevCfgQueryObjectProperties((__int64)Buffer, v18, 1u, v7, (__int64)&v37, 1u);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      if ( (int)v42 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      inited = PiDevCfgAppendMultiSz(&UnicodeString, 0LL, (const void **)v17, 0);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      inited = PiDevCfgSetObjectProperty(
                 *(__int64 *)&PiPnpRtlCtx,
                 v51,
                 *(const WCHAR **)(a1 + 48),
                 1u,
                 v7,
                 v29,
                 *((_DWORD **)&off_140FD76A8 + v15),
                 8210,
                 UnicodeString.Buffer,
                 UnicodeString.Length,
                 0);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      RtlFreeAnsiString(&UnicodeString);
    }
    ++v15;
  }
  while ( v15 < 5 );
  v19 = v31;
  v20 = v31 + 208;
  v21 = *(_QWORD *)(v31 + 208);
  while ( v21 != v20 )
  {
    if ( (*(_DWORD *)(v21 + 184) & 1) != 0 )
    {
      inited = PiDevCfgConfigureDeviceDriver(a1, (__int64)v51, v21, &v53, 0LL);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      v9 |= v53;
      v19 = v31;
    }
    v21 = *(_QWORD *)v21;
    v20 = v19 + 208;
  }
  v3 = v35.Buffer;
  v2 = v34.Buffer;
LABEL_50:
  if ( DestinationString.Buffer )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      v51,
      *(const WCHAR **)(a1 + 48),
      1u,
      v7,
      v28,
      DEVPKEY_Device_PendingConfigurationIds,
      0,
      0LL,
      0,
      0);
  }
  v22 = *(const WCHAR **)(a1 + 48);
  if ( v2 )
  {
    inited = PiDevCfgSetObjectProperty(
               *(__int64 *)&PiPnpRtlCtx,
               v51,
               v22,
               1u,
               v7,
               v28,
               DEVPKEY_Device_DriverExtendedInfs,
               8210,
               v2,
               v34.Length,
               0);
    if ( inited < 0 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      v51,
      v22,
      1u,
      v7,
      v28,
      DEVPKEY_Device_DriverExtendedInfs,
      0,
      0LL,
      0,
      0);
  }
  v23 = *(const WCHAR **)(a1 + 48);
  if ( v3 )
  {
    inited = PiDevCfgSetObjectProperty(
               *(__int64 *)&PiPnpRtlCtx,
               v51,
               v23,
               1u,
               v7,
               v30,
               &DEVPKEY_Device_ExtendedConfigurationIds,
               8210,
               v3,
               v35.Length,
               0);
    if ( inited < 0 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      v51,
      v23,
      1u,
      v7,
      v30,
      &DEVPKEY_Device_ExtendedConfigurationIds,
      0,
      0LL,
      0,
      0);
  }
  if ( v9 )
  {
    v24 = *(const wchar_t **)(a1 + 48);
    v54 = 4;
    if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v24, v7, 11, &v55, (wchar_t *)&v53, &v54, 0) < 0
      || v55 != 4
      || (v26 = v53, v54 != 4) )
    {
      v26 = 0;
    }
    v53 = v9 | v26;
    PiDevCfgSetDeviceRegProp(v25, (__int64)v51, 11, 4u, &v53, 4u);
  }
LABEL_66:
  if ( v31 )
  {
    PiDevCfgFreeDriverNode(v31);
  }
LABEL_68:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v43);
  RtlFreeAnsiString(&v44);
  RtlFreeAnsiString(&v45);
  RtlFreeAnsiString(&v46);
  RtlFreeAnsiString(&v47);
  RtlFreeAnsiString(&v34);
  RtlFreeAnsiString(&v35);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v36);
  PiDevCfgFreeDeviceContext((__int64)v51);
  return (unsigned int)inited;
}
