/*
 * XREFs of PiDevCfgCheckDeviceNeedsUpdate
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _PnpOpenObjectRegKey
 *     memset_0
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgParseVersionString
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSplitDriverConfigurationId
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgCheckDeviceNeedsUpdate(__int64 a1, int *a2)
{
  int DeviceDriver; // edi
  void *v5; // r8
  const wchar_t *v6; // rdx
  void *v7; // r9
  __int64 v8; // rdx
  int v9; // ebx
  void *v10; // r9
  __int64 v11; // rdx
  wchar_t *Buffer; // rsi
  _QWORD *v13; // rcx
  wchar_t *v14; // r8
  __int64 v15; // rax
  BOOLEAN v16; // al
  wchar_t *v17; // r14
  _QWORD *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 *v21; // r15
  _QWORD *v22; // rsi
  BOOLEAN v23; // al
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  int v32; // esi
  int DriverPackageId; // eax
  _QWORD *v34; // rsi
  _QWORD *v36; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  __int128 v39; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER Time; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v45; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v46; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v48; // [rsp+C0h] [rbp-40h] BYREF
  const DEVPROPKEY *v49; // [rsp+D0h] [rbp-30h] BYREF
  int v50; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+E0h] [rbp-20h]
  int v52; // [rsp+ECh] [rbp-14h]
  int v53; // [rsp+F0h] [rbp-10h]
  const DEVPROPKEY *v54; // [rsp+F8h] [rbp-8h]
  int v55; // [rsp+100h] [rbp+0h]
  LARGE_INTEGER *p_Time; // [rsp+108h] [rbp+8h]
  int v57; // [rsp+110h] [rbp+10h]
  int v58; // [rsp+118h] [rbp+18h]
  const DEVPROPKEY *v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+128h] [rbp+28h]
  UNICODE_STRING *p_UnicodeString; // [rsp+130h] [rbp+30h]
  int v62; // [rsp+13Ch] [rbp+3Ch]
  int v63; // [rsp+140h] [rbp+40h]
  const DEVPROPKEY *v64; // [rsp+148h] [rbp+48h]
  int v65; // [rsp+150h] [rbp+50h]
  UNICODE_STRING *v66; // [rsp+158h] [rbp+58h]
  int v67; // [rsp+164h] [rbp+64h]
  int v68; // [rsp+168h] [rbp+68h]

  *a2 = 0;
  v38 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v41 = 1;
  Time.QuadPart = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v43 = 0LL;
  *(_QWORD *)&v45.Length = 0LL;
  v45.Buffer = 0LL;
  v39 = 0LL;
  *(_QWORD *)&v46.Length = 0LL;
  v46.Buffer = 0LL;
  Handle = 0LL;
  v36 = 0LL;
  v37 = 0;
  *(_QWORD *)&v48.Length = 0LL;
  v48.Buffer = 0LL;
  DeviceDriver = PiDevCfgFindDeviceDriver(a1, 0LL, (__int64 *)&v36);
  if ( (int)(DeviceDriver + 0x80000000) < 0 || DeviceDriver == -1073740656 )
  {
    v5 = *(void **)(a1 + 16);
    v6 = *(const wchar_t **)(a1 + 8);
    v37 = 4;
    if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v6, v5, 11, &v41, (wchar_t *)&v38, &v37, 0) < 0
      || v41 != 4
      || v37 != 4 )
    {
      v38 = 0;
    }
    memset_0(&v49, 0, 0xA0uLL);
    v7 = *(void **)(a1 + 16);
    v8 = *(_QWORD *)(a1 + 8);
    v49 = &DEVPKEY_Device_DriverInfPath;
    p_DestinationString = &DestinationString;
    v54 = &DEVPKEY_Device_DriverDate;
    v50 = 18;
    p_Time = &Time;
    v59 = &DEVPKEY_Device_DriverVersion;
    p_UnicodeString = &UnicodeString;
    v64 = &DEVPKEY_Device_ExtendedConfigurationIds;
    v66 = &v45;
    v52 = 6;
    v55 = 16;
    v57 = 8;
    v60 = 18;
    v62 = 6;
    v65 = 8210;
    v67 = 6;
    DeviceDriver = PiDevCfgQueryObjectProperties(18LL, v8, 1u, v7, (__int64)&v49, 4u);
    if ( DeviceDriver >= 0 )
    {
      v9 = 0;
      if ( v53 < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      if ( v58 < 0 )
      {
        Time.QuadPart = 0LL;
      }
      if ( v63 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( v68 < 0 )
      {
        RtlInitUnicodeString(&v45, 0LL);
      }
      if ( !UnicodeString.Buffer || !PiDevCfgParseVersionString(UnicodeString.Buffer, 4, &v43) )
      {
        v43 = 0LL;
      }
      if ( !CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 8)) )
      {
        goto LABEL_24;
      }
      memset_0(&v49, 0, 0xA0uLL);
      v10 = *(void **)(a1 + 16);
      v11 = *(_QWORD *)(a1 + 8);
      v49 = (const DEVPROPKEY *)DEVPKEY_Device_Owners;
      p_DestinationString = &v46;
      v50 = 8210;
      v52 = 6;
      DeviceDriver = PiDevCfgQueryObjectProperties(1LL, v11, 1u, v10, (__int64)&v49, 1u);
      if ( DeviceDriver < 0 )
      {
        goto LABEL_93;
      }
      if ( v53 >= 0 && (Buffer = v46.Buffer) != 0LL && v46.Length > 2u )
      {
        while ( *Buffer )
        {
          DeviceDriver = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)Buffer, 9, 131097, 0, (__int64)&Handle);
          if ( DeviceDriver >= 0 )
          {
            ZwClose(Handle);
            if ( *Buffer )
            {
              goto LABEL_24;
            }
            break;
          }
          DeviceDriver = 0;
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( Buffer[v15] );
          Buffer += v15 + 1;
        }
        v13 = v36;
        if ( !v36 )
        {
          v9 = PnpBootMode != 0 ? 0x40000 : 2;
        }
      }
      else
      {
LABEL_24:
        v13 = v36;
      }
      if ( (v38 & 0x40) == 0 && (v14 = DestinationString.Buffer) != 0LL )
      {
        if ( v13 )
        {
          v16 = RtlEqualUnicodeString((PCUNICODE_STRING)(v13 + 5), &DestinationString, 1u);
          v13 = v36;
          if ( v16 )
          {
            if ( v36[14] != Time.QuadPart || v36[15] != v43 )
            {
              goto LABEL_46;
            }
            v17 = v45.Buffer;
            v18 = v36 + 26;
            if ( v45.Buffer )
            {
              if ( (_QWORD *)*v18 != v18 )
              {
                *((_QWORD *)&v39 + 1) = &v39;
                *(_QWORD *)&v39 = &v39;
                if ( !*v45.Buffer )
                {
                  goto LABEL_66;
                }
                while ( (_QWORD *)v13[26] != v13 + 26 )
                {
                  RtlFreeAnsiString(&DestinationString);
                  if ( (int)PiDevCfgSplitDriverConfigurationId(v17, (__int64)&DestinationString, v19, v20, &Time, &v43) < 0 )
                  {
                    goto LABEL_64;
                  }
                  v13 = v36;
                  v21 = (__int64 *)v36[26];
                  if ( v21 == v36 + 26 )
                  {
                    break;
                  }
                  do
                  {
                    v22 = v21;
                    v23 = RtlEqualUnicodeString((PCUNICODE_STRING)(v21 + 5), &DestinationString, 1u);
                    v13 = v36;
                    if ( v23 )
                    {
                      break;
                    }
                    v21 = (__int64 *)*v21;
                    v22 = 0LL;
                  }
                  while ( v21 != v36 + 26 );
                  if ( !v22 || v22[14] != Time.QuadPart || v22[15] != v43 )
                  {
                    break;
                  }
                  v24 = *v22;
                  if ( *(_QWORD **)(*v22 + 8LL) != v22
                    || (v25 = (_QWORD *)v22[1], (_QWORD *)*v25 != v22)
                    || (*v25 = v24,
                        *(_QWORD *)(v24 + 8) = v25,
                        v26 = (_QWORD *)*((_QWORD *)&v39 + 1),
                        **((__int128 ***)&v39 + 1) != &v39) )
                  {
LABEL_73:
                    __fastfail(3u);
                  }
                  v22[1] = *((_QWORD *)&v39 + 1);
                  *v22 = &v39;
                  *v26 = v22;
                  v27 = -1LL;
                  *((_QWORD *)&v39 + 1) = v22;
                  do
                  {
                    ++v27;
                  }
                  while ( v17[v27] );
                  v17 += v27 + 1;
                  if ( !*v17 )
                  {
LABEL_64:
                    v13 = v36;
                    break;
                  }
                  v13 = v36;
                }
                if ( !*v17 )
                {
LABEL_66:
                  if ( (_QWORD *)v13[26] == v13 + 26 )
                  {
                    goto LABEL_68;
                  }
                }
                v9 |= 0x20u;
LABEL_68:
                while ( 1 )
                {
                  v28 = (_QWORD *)v39;
                  if ( (__int128 *)v39 == &v39 )
                  {
                    goto LABEL_82;
                  }
                  if ( *(__int128 **)(v39 + 8) != &v39 )
                  {
                    goto LABEL_73;
                  }
                  v29 = *(_QWORD *)v39;
                  if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) != (_QWORD)v39 )
                  {
                    goto LABEL_73;
                  }
                  *(_QWORD *)&v39 = *(_QWORD *)v39;
                  *(_QWORD *)(v29 + 8) = &v39;
                  v30 = v36 + 26;
                  v31 = (_QWORD *)v36[27];
                  if ( (_QWORD *)*v31 != v36 + 26 )
                  {
                    goto LABEL_73;
                  }
                  *v28 = v30;
                  v28[1] = v31;
                  *v31 = v28;
                  v30[1] = v28;
                  v13 = v36;
                }
              }
            }
            else if ( (_QWORD *)*v18 == v18 )
            {
              if ( !PnpBootMode )
              {
                goto LABEL_92;
              }
              v9 |= 0x40000u;
              goto LABEL_82;
            }
LABEL_46:
            v9 |= 0x20u;
            goto LABEL_82;
          }
          v14 = DestinationString.Buffer;
        }
        if ( !PnpBootMode || (PiDevCfgFlags & 2) == 0 )
        {
          goto LABEL_46;
        }
        v32 = v9;
        v9 |= 0x40000u;
        if ( v13 )
        {
          DriverPackageId = PiDevCfgGetDriverPackageId((__int64)v14, (__int64)&v48);
          v13 = v36;
          if ( DriverPackageId < 0 )
          {
            v9 = v32 | 0x40020;
          }
        }
      }
      else if ( v13 )
      {
        goto LABEL_46;
      }
LABEL_82:
      if ( PnpBootMode && v13 && (v9 & 0x20) != 0 )
      {
        DeviceDriver = PiDevCfgQueryDriverConfiguration((__int64)v13);
        if ( DeviceDriver < 0 )
        {
          goto LABEL_89;
        }
        v34 = (_QWORD *)v36[26];
        if ( v34 != v36 + 26 )
        {
          do
          {
            DeviceDriver = PiDevCfgQueryDriverConfiguration((__int64)v34);
            if ( DeviceDriver < 0 )
            {
              break;
            }
            v34 = (_QWORD *)*v34;
          }
          while ( v34 != v36 + 26 );
LABEL_89:
          if ( DeviceDriver == -1073740653 )
          {
            DeviceDriver = 0;
            v9 = v9 & 0xFFFBFFDF | 0x40000;
          }
          else if ( DeviceDriver < 0 )
          {
            goto LABEL_93;
          }
        }
      }
LABEL_92:
      *a2 = v9;
    }
  }
LABEL_93:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v45);
  RtlFreeAnsiString(&v48);
  RtlFreeAnsiString(&v46);
  if ( v36 )
  {
    PiDevCfgFreeDriverNode((__int64)v36);
  }
  return (unsigned int)DeviceDriver;
}
