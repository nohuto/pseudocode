/*
 * XREFs of PiDevCfgQueryDriverConfiguration
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgRequestDriverConfigurations
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     ExFreePool
 *     memset_0
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgVerifyService
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall PiDevCfgQueryDriverConfiguration(__int64 a1)
{
  int v1; // eax
  const WCHAR *v3; // rbx
  int RegistryValues; // eax
  int ObjectProperties; // ebx
  const WCHAR *v6; // rcx
  const WCHAR *v8; // rsi
  const WCHAR *v9; // rsi
  void *v10; // r9
  __int64 v11; // rdx
  char v12; // al
  __int64 v13; // rax
  __int64 v14; // rax
  ULONG v15; // [rsp+20h] [rbp-E0h]
  char v16; // [rsp+60h] [rbp-A0h] BYREF
  bool v17; // [rsp+61h] [rbp-9Fh] BYREF
  _BYTE v18[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v19; // [rsp+64h] [rbp-9Ch] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  int v22[2]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+88h] [rbp-78h]
  const wchar_t *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  const int *v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C4h] [rbp-3Ch]
  const wchar_t *v32; // [rsp+C8h] [rbp-38h]
  __int64 *v33; // [rsp+D0h] [rbp-30h]
  int v34; // [rsp+D8h] [rbp-28h]
  char *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+F0h] [rbp-10h]
  __int64 *v38; // [rsp+F8h] [rbp-8h]
  const wchar_t *v39; // [rsp+100h] [rbp+0h]
  UNICODE_STRING *p_DestinationString; // [rsp+108h] [rbp+8h]
  int v41; // [rsp+110h] [rbp+10h]
  int v42; // [rsp+114h] [rbp+14h]
  int v43; // [rsp+118h] [rbp+18h]
  int v44; // [rsp+130h] [rbp+30h]
  const wchar_t *v45; // [rsp+138h] [rbp+38h]
  __int64 v46; // [rsp+140h] [rbp+40h]
  int v47; // [rsp+148h] [rbp+48h]
  int v48; // [rsp+168h] [rbp+68h]
  const wchar_t *v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  int v51; // [rsp+180h] [rbp+80h]
  int v52; // [rsp+1A0h] [rbp+A0h]
  const wchar_t *v53; // [rsp+1A8h] [rbp+A8h]
  __int64 v54; // [rsp+1B0h] [rbp+B0h]
  int v55; // [rsp+1B8h] [rbp+B8h]
  int v56; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v57; // [rsp+1E0h] [rbp+E0h]
  __int64 v58; // [rsp+1E8h] [rbp+E8h]
  int v59; // [rsp+1F0h] [rbp+F0h]
  int v60; // [rsp+210h] [rbp+110h]
  const wchar_t *v61; // [rsp+218h] [rbp+118h]
  __int64 v62; // [rsp+220h] [rbp+120h]
  int v63; // [rsp+228h] [rbp+128h]
  int v64; // [rsp+248h] [rbp+148h]
  const wchar_t *v65; // [rsp+250h] [rbp+150h]
  __int64 v66; // [rsp+258h] [rbp+158h]
  int v67; // [rsp+260h] [rbp+160h]

  v1 = *(_DWORD *)(a1 + 184);
  v17 = 0;
  v16 = 0;
  v18[0] = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v19 = 1;
  v20 = 0;
  if ( (v1 & 0x20) != 0 )
  {
    v3 = *(const WCHAR **)(a1 + 32);
    if ( !v3 )
    {
      return (unsigned int)-1073740653;
    }
  }
  else
  {
    ObjectProperties = PiDevCfgBuildDriverConfigurationId(a1, (UNICODE_STRING *)(a1 + 408));
    if ( ObjectProperties < 0 )
    {
      goto LABEL_16;
    }
    if ( !*(_QWORD *)(a1 + 24) )
    {
      goto LABEL_15;
    }
    v3 = *(const WCHAR **)(a1 + 32);
    if ( !v3 )
    {
      goto LABEL_15;
    }
  }
  memset_0(v22, 0, 0x230uLL);
  v26 = 0x1000000;
  v34 = 117440512;
  v23 = 288;
  v41 = 117440512;
  v24 = L"Service";
  v47 = 117440512;
  v30 = 304;
  v25 = a1 + 272;
  LODWORD(v38) = 304;
  v32 = L"LowerFilters";
  v44 = 304;
  v39 = L"UpperFilters";
  v51 = 0x4000000;
  v45 = L"Win32Services";
  v55 = 117440512;
  v49 = L"ConfigFlags";
  v50 = a1 + 400;
  v53 = L"IncludedInfs";
  v57 = L"IncludedConfigs";
  v61 = L"Reboot";
  v62 = a1 + 404;
  v65 = L"ShimIds";
  v52 = 304;
  v59 = 117440512;
  v56 = 304;
  v63 = 0x4000000;
  v60 = 288;
  v67 = 117440512;
  v64 = 304;
  v66 = a1 + 384;
  v33 = (__int64 *)(a1 + 288);
  p_DestinationString = (UNICODE_STRING *)(a1 + 304);
  v46 = a1 + 320;
  v48 = 292;
  v54 = a1 + 336;
  v58 = a1 + 352;
  RegistryValues = RtlpQueryRegistryValues(-1073741824, v3, (__int64)v22, 0LL, v15, 1);
  ObjectProperties = RegistryValues;
  if ( RegistryValues == -1073741772 )
  {
LABEL_15:
    ObjectProperties = -1073740653;
    goto LABEL_16;
  }
  if ( RegistryValues < 0 )
  {
    goto LABEL_16;
  }
  if ( *(_WORD *)(a1 + 288) <= 2u && *(_QWORD *)(a1 + 296) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(a1 + 288));
  }
  if ( *(_WORD *)(a1 + 304) <= 2u && *(_QWORD *)(a1 + 312) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(a1 + 304));
  }
  if ( *(_WORD *)(a1 + 320) <= 2u && *(_QWORD *)(a1 + 328) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(a1 + 320));
  }
  if ( *(_WORD *)(a1 + 336) <= 2u && *(_QWORD *)(a1 + 344) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(a1 + 336));
  }
  if ( *(_WORD *)(a1 + 352) <= 2u && *(_QWORD *)(a1 + 360) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(a1 + 352));
  }
  if ( *(_WORD *)(a1 + 384) <= 2u && *(_QWORD *)(a1 + 392) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(a1 + 384));
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 104) & 4) == 0 && *(_QWORD *)(a1 + 280) )
    {
      RtlFreeAnsiString((PUNICODE_STRING)(a1 + 272));
    }
    if ( (*(_DWORD *)(a1 + 104) & 2) == 0 )
    {
      if ( *(_QWORD *)(a1 + 296) )
      {
        RtlFreeAnsiString((PUNICODE_STRING)(a1 + 288));
      }
      if ( *(_QWORD *)(a1 + 312) )
      {
        RtlFreeAnsiString((PUNICODE_STRING)(a1 + 304));
      }
    }
  }
  v6 = *(const WCHAR **)(a1 + 280);
  if ( v6 && *(_WORD *)(a1 + 272) )
  {
    ObjectProperties = PiDevCfgVerifyService(v6, &v17, (_DWORD *)(a1 + 424));
    if ( ObjectProperties < 0 )
    {
      goto LABEL_15;
    }
    if ( v17 )
    {
      *(_DWORD *)(a1 + 184) |= 0x10u;
    }
  }
  v8 = *(const WCHAR **)(a1 + 296);
  if ( v8 )
  {
    while ( *v8 )
    {
      ObjectProperties = PiDevCfgVerifyService(v8, 0LL, 0LL);
      if ( ObjectProperties < 0 )
      {
        goto LABEL_15;
      }
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v8[v13] );
      v8 += v13 + 1;
    }
    if ( ObjectProperties < 0 )
    {
      goto LABEL_16;
    }
  }
  v9 = *(const WCHAR **)(a1 + 312);
  if ( v9 )
  {
    while ( *v9 )
    {
      ObjectProperties = PiDevCfgVerifyService(v9, 0LL, 0LL);
      if ( ObjectProperties < 0 )
      {
        goto LABEL_15;
      }
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v9[v14] );
      v9 += v14 + 1;
    }
    if ( ObjectProperties < 0 )
    {
      goto LABEL_16;
    }
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x20) != 0 )
  {
    goto LABEL_37;
  }
  memset_0(v22, 0, 0xA0uLL);
  v10 = *(void **)(a1 + 16);
  v11 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)v22 = DEVPKEY_DriverPackage_ClassGuid;
  v23 = 13;
  v27 = &DEVPKEY_DriverPackage_ProviderName;
  v33 = DEVPKEY_DriverPackage_NeedsReconfig;
  v35 = &v16;
  v24 = (const wchar_t *)(a1 + 224);
  v38 = DEVPKEY_DriverPackage_GroupIds;
  LODWORD(v25) = 16;
  p_DestinationString = &DestinationString;
  v28 = 18;
  v29 = a1 + 256;
  v31 = 6;
  v34 = 17;
  v36 = 1;
  LODWORD(v39) = 8210;
  v42 = 6;
  ObjectProperties = PiDevCfgQueryObjectProperties(6LL, v11, 8u, v10, (__int64)v22, 4u);
  if ( ObjectProperties < 0 )
  {
    goto LABEL_16;
  }
  if ( v26 < 0 )
  {
    *(_OWORD *)(a1 + 224) = 0LL;
    goto LABEL_27;
  }
  ObjectProperties = RtlStringFromGUIDEx((PGUID)(a1 + 224), (PUNICODE_STRING)(a1 + 240), 1u);
  if ( ObjectProperties >= 0 )
  {
LABEL_27:
    if ( (int)v32 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(a1 + 256), 0LL);
    }
    if ( v37 < 0 )
    {
      v12 = 0;
      v16 = 0;
    }
    else
    {
      v12 = v16;
    }
    if ( v12 == -1 )
    {
      *(_DWORD *)(a1 + 184) |= 0x40u;
    }
    if ( v43 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    if ( DestinationString.Buffer )
    {
      if ( DestinationString.Length > 2u )
      {
        *(_DWORD *)(a1 + 184) |= 0x80u;
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    *(_QWORD *)(a1 + 64),
                    8u,
                    *(void **)(a1 + 16),
                    0LL,
                    (__int64)DEVPKEY_DriverPackage_NoGroupUpdate,
                    &v19,
                    v18,
                    1u,
                    (__int64)&v20,
                    0) < 0
          || v19 != 17
          || v20 != 1
          || !v18[0] )
        {
          *(_DWORD *)(a1 + 184) |= 0x100u;
        }
      }
    }
    ObjectProperties = PiDevCfgQueryIncludedDriverConfigurations(a1);
    if ( ObjectProperties < 0 )
    {
      goto LABEL_16;
    }
LABEL_37:
    *(_DWORD *)(a1 + 184) |= 1u;
  }
LABEL_16:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  return (unsigned int)ObjectProperties;
}
