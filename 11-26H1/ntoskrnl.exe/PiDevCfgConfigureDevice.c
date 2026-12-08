/*
 * XREFs of PiDevCfgConfigureDevice
 * Callers:
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceRegKey
 *     _PnpCtxRegDeleteTree
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_RollbackDriverFormat__private_IsEnabledDeviceUsageNoInline
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgBuildRollbackDriverPackageIds
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgGetDeviceClassConfigFlags
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetObjectProperty
 *     PiDevCfgVerifyDeviceAllowed
 *     PipHardwareConfigActivateService
 *     PipIsDevNodeDNStarted
 *     PnpDeleteDeviceInterfaces
 *     PnpDuplicateUnicodeString
 *     PnpIsNullGuid
 *     RtlCompareUnicodeStrings
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlUnicodeStringPrintf
 *     ZwClose
 */

__int64 __fastcall PiDevCfgConfigureDevice(__int64 a1, __int64 a2, __int64 a3, int *a4, _DWORD *a5)
{
  __int64 v5; // rbx
  int v8; // r13d
  void *v10; // r15
  int DriverConfiguration; // ebx
  int v12; // ecx
  __int64 v13; // r12
  int v14; // eax
  int v15; // edx
  const WCHAR *v16; // rdx
  wchar_t *v17; // rcx
  unsigned int v18; // r12d
  unsigned int v19; // edx
  char v20; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  NTSTATUS v27; // eax
  char v28; // al
  char v29; // bl
  int v30; // eax
  __int64 v31; // rdx
  const wchar_t *v32; // rcx
  int *v33; // r12
  __int64 i; // r12
  int *v35; // r13
  _DWORD *v36; // r12
  const wchar_t *v37; // rcx
  unsigned __int16 v38; // ax
  const wchar_t *v39; // rcx
  __int16 v40; // r12
  const WCHAR *v41; // r8
  const WCHAR *v42; // r8
  const WCHAR *v43; // rdi
  __int64 v44; // rax
  const WCHAR *v45; // rdi
  __int64 v46; // rax
  ULONG CaseInSensitive; // [rsp+20h] [rbp-E0h]
  BOOLEAN CaseInSensitivea[8]; // [rsp+20h] [rbp-E0h]
  int v50; // [rsp+28h] [rbp-D8h]
  int v51; // [rsp+28h] [rbp-D8h]
  int v52; // [rsp+28h] [rbp-D8h]
  int v53; // [rsp+28h] [rbp-D8h]
  int v54; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+28h] [rbp-D8h]
  int v56; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+28h] [rbp-D8h]
  int v58; // [rsp+28h] [rbp-D8h]
  int v59; // [rsp+28h] [rbp-D8h]
  int v60; // [rsp+28h] [rbp-D8h]
  int v61; // [rsp+28h] [rbp-D8h]
  int v62; // [rsp+28h] [rbp-D8h]
  char v63; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v64; // [rsp+61h] [rbp-9Fh] BYREF
  char v65; // [rsp+63h] [rbp-9Dh] BYREF
  int v66; // [rsp+64h] [rbp-9Ch] BYREF
  wchar_t v67[2]; // [rsp+68h] [rbp-98h] BYREF
  int v68; // [rsp+6Ch] [rbp-94h] BYREF
  int v69; // [rsp+70h] [rbp-90h]
  int v70; // [rsp+74h] [rbp-8Ch] BYREF
  int v71; // [rsp+78h] [rbp-88h]
  int v72; // [rsp+7Ch] [rbp-84h]
  int v73; // [rsp+80h] [rbp-80h]
  int Length; // [rsp+84h] [rbp-7Ch]
  int v75[2]; // [rsp+88h] [rbp-78h]
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  PCWCH String2[2]; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING v79; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v80; // [rsp+C8h] [rbp-38h] BYREF
  int v81; // [rsp+D8h] [rbp-28h] BYREF
  int v82; // [rsp+DCh] [rbp-24h] BYREF
  int *v83; // [rsp+E0h] [rbp-20h]
  _DWORD *v84; // [rsp+E8h] [rbp-18h]
  PVOID P; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING v86; // [rsp+F8h] [rbp-8h] BYREF
  int v87; // [rsp+108h] [rbp+8h] BYREF
  int v88; // [rsp+10Ch] [rbp+Ch] BYREF
  PCWSTR SourceString; // [rsp+110h] [rbp+10h]
  PCWSTR Buffer; // [rsp+118h] [rbp+18h]
  HANDLE v91; // [rsp+120h] [rbp+20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING v93; // [rsp+138h] [rbp+38h] BYREF
  UNICODE_STRING v94; // [rsp+148h] [rbp+48h] BYREF
  UNICODE_STRING v95; // [rsp+158h] [rbp+58h] BYREF
  UNICODE_STRING v96; // [rsp+168h] [rbp+68h] BYREF
  UNICODE_STRING v97; // [rsp+178h] [rbp+78h] BYREF
  UNICODE_STRING v98; // [rsp+188h] [rbp+88h] BYREF
  UNICODE_STRING v99; // [rsp+198h] [rbp+98h] BYREF
  UNICODE_STRING String1; // [rsp+1A8h] [rbp+A8h] BYREF
  UNICODE_STRING v101; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v102; // [rsp+1C8h] [rbp+C8h] BYREF
  UNICODE_STRING v103; // [rsp+1D0h] [rbp+D0h] BYREF
  UNICODE_STRING v104; // [rsp+1E0h] [rbp+E0h] BYREF
  UNICODE_STRING v105; // [rsp+1F0h] [rbp+F0h] BYREF
  UNICODE_STRING v106; // [rsp+200h] [rbp+100h] BYREF
  UNICODE_STRING v107; // [rsp+210h] [rbp+110h] BYREF
  UNICODE_STRING v108; // [rsp+220h] [rbp+120h] BYREF
  __int128 Source2; // [rsp+230h] [rbp+130h] BYREF
  int v110[2]; // [rsp+240h] [rbp+140h] BYREF
  int v111; // [rsp+248h] [rbp+148h]
  UNICODE_STRING *p_Source2; // [rsp+250h] [rbp+150h]
  UNICODE_STRING *p_UnicodeString; // [rsp+258h] [rbp+158h]
  int v114; // [rsp+260h] [rbp+160h]
  __int64 *v115; // [rsp+268h] [rbp+168h]
  int v116; // [rsp+270h] [rbp+170h]
  __int16 *v117; // [rsp+278h] [rbp+178h]
  int v118; // [rsp+280h] [rbp+180h]
  const wchar_t *v119; // [rsp+288h] [rbp+188h]
  __int64 *v120; // [rsp+290h] [rbp+190h]
  int v121; // [rsp+298h] [rbp+198h]
  UNICODE_STRING *p_DestinationString; // [rsp+2A0h] [rbp+1A0h]
  int v123; // [rsp+2ACh] [rbp+1ACh]
  int v124; // [rsp+2B0h] [rbp+1B0h]
  const DEVPROPKEY *v125; // [rsp+2B8h] [rbp+1B8h]
  int v126; // [rsp+2C0h] [rbp+1C0h]
  PVOID *p_P; // [rsp+2C8h] [rbp+1C8h]
  int v128; // [rsp+2D0h] [rbp+1D0h]
  int v129; // [rsp+2D4h] [rbp+1D4h]
  int v130; // [rsp+2D8h] [rbp+1D8h]
  const DEVPROPKEY *v131; // [rsp+2E0h] [rbp+1E0h]
  int v132; // [rsp+2E8h] [rbp+1E8h]
  UNICODE_STRING *v133; // [rsp+2F0h] [rbp+1F0h]
  int v134; // [rsp+2FCh] [rbp+1FCh]
  int v135; // [rsp+300h] [rbp+200h]
  __int64 *v136; // [rsp+308h] [rbp+208h]
  int v137; // [rsp+310h] [rbp+210h]
  UNICODE_STRING *v138; // [rsp+318h] [rbp+218h]
  int v139; // [rsp+324h] [rbp+224h]
  int v140; // [rsp+328h] [rbp+228h]
  __int64 *v141; // [rsp+330h] [rbp+230h]
  int v142; // [rsp+338h] [rbp+238h]
  __int64 v143; // [rsp+340h] [rbp+240h]
  int v144; // [rsp+348h] [rbp+248h]
  int v145; // [rsp+350h] [rbp+250h]

  v5 = 0LL;
  v83 = a4;
  Handle = 0LL;
  v91 = 0LL;
  *a4 = 1024;
  v8 = 1024;
  v84 = a5;
  v66 = 1024;
  *(_DWORD *)(&v107.MaximumLength + 1) = 0;
  *a5 = 0;
  v10 = *(void **)(a2 + 16);
  *(_OWORD *)String2 = 0LL;
  Length = 0;
  *(_QWORD *)&v93.Length = 0LL;
  v93.Buffer = 0LL;
  *(_QWORD *)&v94.Length = 0LL;
  SourceString = 0LL;
  v94.Buffer = 0LL;
  *(_QWORD *)&v95.Length = 0LL;
  Buffer = 0LL;
  v95.Buffer = 0LL;
  *(_QWORD *)&v96.Length = 0LL;
  v96.Buffer = 0LL;
  *(_QWORD *)&v97.Length = 0LL;
  v97.Buffer = 0LL;
  *(_QWORD *)&v98.Length = 0LL;
  v98.Buffer = 0LL;
  v72 = 0;
  *(_QWORD *)&v103.Length = 0LL;
  v103.Buffer = 0LL;
  v73 = 0;
  *(_QWORD *)&v104.Length = 0LL;
  v104.Buffer = 0LL;
  *(_QWORD *)&v99.Length = 0LL;
  v99.Buffer = 0LL;
  v68 = 0;
  v81 = 0;
  v82 = 0;
  Source2 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v80.Length = 0LL;
  v80.Buffer = 0LL;
  *(_QWORD *)&v86.Length = 0LL;
  v86.Buffer = 0LL;
  *(_QWORD *)&v108.Length = 0LL;
  v108.Buffer = 0LL;
  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  P = 0LL;
  v70 = 0;
  *(_QWORD *)&v79.Length = 0LL;
  v79.Buffer = 0LL;
  *(_QWORD *)&v101.Length = 0LL;
  v101.Buffer = 0LL;
  *(_QWORD *)&v105.Length = 0LL;
  v105.Buffer = 0LL;
  *(_QWORD *)&v106.Length = 0LL;
  v106.Buffer = 0LL;
  v102 = 0LL;
  v67[0] = 0;
  v87 = 0;
  v88 = 0;
  *(_DWORD *)&v107.Length = 68157440;
  v107.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'cdpP');
  if ( !v107.Buffer )
  {
    goto LABEL_2;
  }
  if ( !a3 )
  {
    v69 = 0;
    v71 = 0;
    *(_QWORD *)v75 = 0LL;
    goto LABEL_73;
  }
  DriverConfiguration = PiDevCfgQueryDriverConfiguration(a3);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
  *(_QWORD *)v75 = *(_QWORD *)(a3 + 248);
  if ( *(_QWORD *)(a3 + 280) )
  {
    if ( !PnpDuplicateUnicodeString(&v93, (UNICODE_STRING *)(a3 + 272)) )
    {
      goto LABEL_2;
    }
    Length = v93.Length;
  }
  if ( *(_QWORD *)(a3 + 296) )
  {
    if ( !PnpDuplicateUnicodeString(&v94, (UNICODE_STRING *)(a3 + 288)) )
    {
      goto LABEL_2;
    }
    SourceString = v94.Buffer;
  }
  if ( *(_QWORD *)(a3 + 312) )
  {
    if ( PnpDuplicateUnicodeString(&v95, (UNICODE_STRING *)(a3 + 304)) )
    {
      Buffer = v95.Buffer;
      goto LABEL_14;
    }
LABEL_2:
    DriverConfiguration = -1073741670;
    goto LABEL_380;
  }
LABEL_14:
  if ( *(_QWORD *)(a3 + 328) && !PnpDuplicateUnicodeString(&v96, (UNICODE_STRING *)(a3 + 320))
    || *(_QWORD *)(a3 + 344) && !PnpDuplicateUnicodeString(&v97, (UNICODE_STRING *)(a3 + 336))
    || *(_QWORD *)(a3 + 360) && !PnpDuplicateUnicodeString(&v98, (UNICODE_STRING *)(a3 + 352))
    || *(_QWORD *)(a3 + 392) && !PnpDuplicateUnicodeString(&v99, (UNICODE_STRING *)(a3 + 384)) )
  {
    goto LABEL_2;
  }
  v8 = *(_DWORD *)(a3 + 400);
  v12 = *(_DWORD *)(a3 + 184);
  v69 = *(_DWORD *)(a3 + 404);
  v13 = *(_QWORD *)(a3 + 208);
  v66 = v8;
  v71 = v12;
  if ( v13 == a3 + 208 )
  {
    goto LABEL_48;
  }
  do
  {
    v14 = PiDevCfgQueryDriverConfiguration(v13);
    DriverConfiguration = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073740653 || !PnpBootMode || (PiDevCfgFlags & 2) == 0 )
      {
        goto LABEL_380;
      }
      v8 |= 0x400u;
      DriverConfiguration = 0;
      v66 = v8;
      goto LABEL_44;
    }
    if ( *(_QWORD *)(v13 + 280) )
    {
      *(_DWORD *)(v13 + 184) &= ~1u;
LABEL_44:
      v12 = v71;
      v15 = v69;
      goto LABEL_45;
    }
    if ( *(_QWORD *)(v13 + 296) )
    {
      DriverConfiguration = PiDevCfgAppendMultiSz(&v94, 0LL, (const void **)(v13 + 288), 0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    if ( *(_QWORD *)(v13 + 312) )
    {
      DriverConfiguration = PiDevCfgAppendMultiSz(&v95, 0LL, (const void **)(v13 + 304), 0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    if ( *(_QWORD *)(v13 + 328) )
    {
      DriverConfiguration = PiDevCfgAppendMultiSz(&v96, 0LL, (const void **)(v13 + 320), 0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    if ( *(_QWORD *)(v13 + 344) )
    {
      DriverConfiguration = PiDevCfgAppendMultiSz(&v97, 0LL, (const void **)(v13 + 336), 0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    if ( *(_QWORD *)(v13 + 360) )
    {
      DriverConfiguration = PiDevCfgAppendMultiSz(&v98, 0LL, (const void **)(v13 + 352), 0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    v8 |= *(_DWORD *)(v13 + 400);
    v73 = *(_DWORD *)(v13 + 404);
    v72 = *(_DWORD *)(v13 + 184);
    v66 = v8;
    DriverConfiguration = PiDevCfgAppendMultiSz(&v103, (const void **)(v13 + 40), 0LL, 0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    DriverConfiguration = PiDevCfgAppendMultiSz(&v104, (const void **)(v13 + 408), 0LL, 0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    v15 = v73 | v69;
    v12 = v72 | v71;
    v69 |= v73;
    v71 |= v72;
    if ( *(_QWORD *)(v13 + 392) )
    {
      DriverConfiguration = PiDevCfgAppendMultiSz(&v99, (const void **)(v13 + 384), 0LL, 0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
      goto LABEL_44;
    }
LABEL_45:
    v13 = *(_QWORD *)v13;
  }
  while ( v13 != a3 + 208 );
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
  SourceString = v94.Buffer;
  Buffer = v95.Buffer;
  v72 = v103.Length;
  v73 = v104.Length;
  v71 = v12;
  v69 = v15;
LABEL_48:
  if ( (PiDevCfgFlags & 2) != 0 )
  {
    if ( (v8 & 0x400) != 0
      && (*(_DWORD *)(a3 + 424) & 2) == 0
      && (PiDevCfgOptions & 1) == 0
      && !InitIsWinPEMode
      && !PnpBootMode )
    {
LABEL_54:
      DriverConfiguration = -1073740651;
      goto LABEL_380;
    }
    if ( (v12 & 0x40) != 0 )
    {
      if ( !PnpBootMode )
      {
        goto LABEL_54;
      }
      v8 |= 0x400u;
      v66 = v8;
    }
  }
  memset_0(v110, 0, 0xA8uLL);
  v111 = 288;
  v114 = 0x1000000;
  p_Source2 = (UNICODE_STRING *)L"Description";
  v121 = 0x1000000;
  v16 = *(const WCHAR **)(a3 + 24);
  p_UnicodeString = &UnicodeString;
  v119 = L"Manufacturer";
  v118 = 288;
  v120 = (__int64 *)&v80;
  DriverConfiguration = RtlpQueryRegistryValues(-1073741824, v16, (__int64)v110, 0LL, CaseInSensitive, 1);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
  v17 = v80.Buffer;
  if ( !UnicodeString.Buffer && !v80.Buffer && *(_QWORD *)(a3 + 168) && (PiDevCfgFlags & 2) != 0 && !InitIsWinPEMode )
  {
    if ( !PnpBootMode )
    {
      goto LABEL_54;
    }
    v8 |= 0x400u;
    v66 = v8;
  }
  if ( !UnicodeString.Length && UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
    v17 = v80.Buffer;
  }
  if ( !v80.Length && v17 )
  {
    RtlFreeAnsiString(&v80);
  }
  v5 = *(_QWORD *)v75;
LABEL_73:
  v18 = 0;
  if ( !v5 || (int)PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, v5, 2, 131097, 0, (__int64)&Handle) < 0 )
  {
    goto LABEL_91;
  }
  memset_0(v110, 0, 0x118uLL);
  *(_QWORD *)v110 = &DEVPKEY_DeviceClass_Configurable;
  v111 = 17;
  p_Source2 = (UNICODE_STRING *)((char *)&v64 + 1);
  v115 = DEVPKEY_DeviceClass_PolicyExempt;
  v117 = &v64;
  LODWORD(p_UnicodeString) = 1;
  v120 = (__int64 *)&DEVPKEY_DeviceClass_DefaultService;
  p_DestinationString = &DestinationString;
  v125 = (const DEVPROPKEY *)DEVPKEY_DeviceClass_CompatibleFeatureScores;
  v118 = 1;
  p_P = &P;
  v116 = 17;
  v121 = 18;
  v123 = 6;
  v126 = 4099;
  v129 = 2;
  DriverConfiguration = PiDevCfgQueryObjectProperties(2LL, v5, 2u, Handle, (__int64)v110, 4u);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
  if ( v114 < 0 )
  {
    HIBYTE(v64) = 0;
  }
  if ( (int)v119 < 0 )
  {
    LOBYTE(v64) = 0;
  }
  if ( v124 < 0 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( v130 >= 0 )
  {
    v18 = v128;
  }
  else
  {
    P = 0LL;
  }
  if ( HIBYTE(v64) )
  {
LABEL_91:
    if ( a3 )
    {
      goto LABEL_92;
    }
  }
  else if ( a3 )
  {
    if ( (int)PiDevCfgGetDeviceClassDriverConfigurable(
                *(__int64 *)v75,
                Handle,
                *(_QWORD *)(a1 + 48),
                v10,
                *(wchar_t **)(a3 + 64),
                *(void **)(a3 + 16),
                &v63) >= 0
      && v63 )
    {
      HIBYTE(v64) = -1;
    }
LABEL_92:
    if ( !HIBYTE(v64) && (PiDevCfgOptions & 1) == 0 && (PiDevCfgFlags & 2) != 0 )
    {
      if ( !PnpBootMode )
      {
        goto LABEL_54;
      }
      v8 |= 0x400u;
      v66 = v8;
    }
    if ( P )
    {
      v19 = 0;
      if ( v18 )
      {
        while ( *((_BYTE *)P + v19) != (unsigned __int8)BYTE2(*(_DWORD *)(a3 + 108)) )
        {
          if ( ++v19 >= v18 )
          {
            goto LABEL_101;
          }
        }
        goto LABEL_102;
      }
LABEL_101:
      DriverConfiguration = -1073740764;
      goto LABEL_380;
    }
  }
LABEL_102:
  v63 = 0;
  v20 = 0;
  IsEnabledDeviceUsageNoInline = Feature_KernelPnP_RollbackDriverFormat__private_IsEnabledDeviceUsageNoInline();
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      memset_0(v110, 0, 0x118uLL);
      v111 = 13;
      LODWORD(p_UnicodeString) = 16;
      *(_QWORD *)v110 = &DEVPKEY_Device_ClassGuid;
      p_Source2 = (UNICODE_STRING *)&Source2;
      v115 = DEVPKEY_Device_InstallFlags;
      v121 = 18;
      v126 = 16;
      v117 = (__int16 *)&v70;
      v132 = 18;
      v120 = DEVPKEY_Device_DriverNodeStrongName;
      v116 = 7;
      p_DestinationString = &v79;
      v123 = 6;
      v125 = &DEVPKEY_Device_InstallDate;
      p_P = (PVOID *)&v102;
      v131 = &DEVPKEY_Device_DriverInfPath;
      v133 = &v105;
      v136 = DEVPKEY_Device_DriverExtendedInfs;
      v138 = &v106;
      v141 = DEVPKEY_Device_RollbackDriverPackageIds;
      v134 = 6;
      v139 = 6;
      v22 = *(_QWORD *)(a1 + 48);
      v118 = 4;
      v128 = 8;
      v137 = 8210;
      v142 = 8210;
      v143 = 0LL;
      v144 = 0;
      DriverConfiguration = PiDevCfgQueryObjectProperties(8210LL, v22, 1u, v10, (__int64)v110, 7u);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
      if ( v114 >= 0 )
      {
        v63 = 1;
      }
      else
      {
        Source2 = 0LL;
      }
      if ( (int)v119 < 0 )
      {
        v70 = 0;
      }
      if ( v124 < 0 )
      {
        RtlInitUnicodeString(&v79, 0LL);
      }
      if ( v130 < 0 )
      {
        v102 = 0LL;
      }
      if ( v135 < 0 )
      {
        RtlInitUnicodeString(&v105, 0LL);
      }
      if ( v140 < 0 )
      {
        RtlInitUnicodeString(&v106, 0LL);
      }
      if ( v145 == -1073741789 )
      {
        v20 = 1;
      }
    }
    else
    {
      memset_0(v110, 0, 0x118uLL);
      v23 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)v110 = &DEVPKEY_Device_ClassGuid;
      p_Source2 = (UNICODE_STRING *)&Source2;
      v111 = 13;
      v115 = DEVPKEY_Device_InstallFlags;
      v117 = (__int16 *)&v70;
      v120 = DEVPKEY_Device_DriverNodeStrongName;
      p_DestinationString = &v79;
      LODWORD(p_UnicodeString) = 16;
      v116 = 7;
      v118 = 4;
      v121 = 18;
      v123 = 6;
      DriverConfiguration = PiDevCfgQueryObjectProperties(v24, v23, 1u, v10, (__int64)v110, 3u);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
      if ( v114 >= 0 )
      {
        v63 = 1;
      }
      else
      {
        Source2 = 0LL;
      }
      if ( (int)v119 < 0 )
      {
        v70 = 0;
      }
      if ( v124 < 0 )
      {
        RtlInitUnicodeString(&v79, 0LL);
      }
    }
  }
  if ( !(_BYTE)v64 )
  {
    if ( (v70 & 4) != 0 )
    {
      if ( a3 )
      {
        memset_0(v110, 0, 0x118uLL);
        v25 = *(_QWORD *)(a1 + 48);
        *(_QWORD *)v110 = &DEVPKEY_Device_DriverInfPath;
        p_Source2 = &String1;
        v111 = 18;
        HIDWORD(p_UnicodeString) = 6;
        DriverConfiguration = PiDevCfgQueryObjectProperties(1LL, v25, 1u, v10, (__int64)v110, 1u);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_380;
        }
        if ( v114 < 0 )
        {
          RtlInitUnicodeString(&String1, 0LL);
        }
        if ( String1.Buffer && RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(a3 + 40), 1u) )
        {
          LOBYTE(v64) = -1;
          goto LABEL_141;
        }
        v26 = v64;
      }
      else
      {
        v26 = -1;
        LOBYTE(v64) = -1;
      }
      if ( v26 )
      {
        goto LABEL_141;
      }
    }
    DriverConfiguration = PiDevCfgEnforceDevicePolicy(a1, a2, *(const wchar_t **)v75);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
LABEL_141:
  if ( Handle )
  {
    LODWORD(String2[0]) = 1835034;
    String2[1] = L"Configuration";
    v27 = IopOpenRegistryKeyEx(&v91, Handle, (UNICODE_STRING *)String2, 0x20019u);
    DriverConfiguration = v27;
    if ( v27 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v27 < 0 )
      {
        goto LABEL_380;
      }
      DriverConfiguration = PiDevCfgVerifyDeviceAllowed(a1, v91);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 16LL) & 4) == 0
    || (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              *(_QWORD *)(a1 + 48),
              1u,
              v10,
              0LL,
              (__int64)&DEVPKEY_Device_Reported,
              &v87,
              &v65,
              1u,
              (__int64)&v88,
              0) >= 0
    && v87 == 17
    && v88 == 1 )
  {
    v28 = v65;
  }
  else
  {
    v28 = 0;
    v65 = 0;
  }
  if ( a3 && !v93.Buffer && !DestinationString.Buffer && !v28 && (*(_DWORD *)(a1 + 560) & 0x100) == 0 )
  {
    DriverConfiguration = -1073740652;
    goto LABEL_380;
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    goto LABEL_167;
  }
  if ( a3 )
  {
    if ( !PnpIsNullGuid(&Source2) && !PnpIsNullGuid((void *)(a3 + 224)) && Source2 != *(_OWORD *)(a3 + 224) )
    {
      CmDeleteDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, *(const wchar_t **)(a1 + 48), 18, 0);
    }
LABEL_167:
    v29 = v63;
    goto LABEL_168;
  }
  v29 = v63;
  if ( !v63 || (*(_DWORD *)(a1 + 560) & 0x100) == 0 )
  {
    CmDeleteDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, *(const wchar_t **)(a1 + 48), 17, 0);
  }
  CmDeleteDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, *(const wchar_t **)(a1 + 48), 18, 0);
LABEL_168:
  if ( (int)PiDevCfgMigrateDevice(
              a1,
              a2,
              (unsigned __int16 *)((a3 + 240) & -(__int64)(a3 != 0)),
              (a3 + 40) & -(__int64)(a3 != 0),
              &v81,
              &v82) >= 0 )
  {
    v8 |= v81;
    v66 = v8;
    v68 = v82;
  }
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgResetDeviceDriverSettings(
      a1,
      a2,
      (_QWORD *)((a3 + 224) & -(__int64)(a3 != 0)),
      Handle,
      (PGUID)((unsigned __int64)&Source2 & -(__int64)(v29 != 0)));
    PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v10, L"Devices");
    PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v10, L"Filters");
  }
  if ( !a3 || PnpIsNullGuid((void *)(a3 + 224)) )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        &DEVPKEY_Device_ClassGuid,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_ClassGuid,
                            13,
                            (const wchar_t *)(a3 + 224),
                            0x10u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  if ( !v93.Buffer )
  {
    if ( DestinationString.Buffer && DestinationString.Length )
    {
      v30 = PiDevCfgSetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (_DWORD *)a2,
              *(const WCHAR **)(a1 + 48),
              1u,
              v10,
              v50,
              &DEVPKEY_Device_Service,
              18,
              DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              0);
      goto LABEL_184;
    }
    goto LABEL_186;
  }
  if ( !(_WORD)Length )
  {
LABEL_186:
    if ( (*(_DWORD *)a2 & 1) == 0 && (v93.Buffer && DestinationString.Buffer || !v65) )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        &DEVPKEY_Device_Service,
        0,
        0LL,
        0,
        0);
    }
    goto LABEL_191;
  }
  v30 = PiDevCfgSetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(a1 + 48),
          1u,
          v10,
          v50,
          &DEVPKEY_Device_Service,
          18,
          v93.Buffer,
          (unsigned int)(unsigned __int16)Length + 2,
          0);
LABEL_184:
  DriverConfiguration = v30;
  if ( v30 < 0 )
  {
    goto LABEL_380;
  }
LABEL_191:
  if ( SourceString )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_LowerFilters,
                            8210,
                            SourceString,
                            v94.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      &DEVPKEY_Device_LowerFilters,
      0,
      0LL,
      0,
      0);
  }
  if ( Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_UpperFilters,
                            8210,
                            Buffer,
                            v95.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      &DEVPKEY_Device_UpperFilters,
      0,
      0LL,
      0,
      0);
  }
  if ( v96.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            DEVPKEY_Device_Win32Services,
                            8210,
                            v96.Buffer,
                            v96.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      DEVPKEY_Device_Win32Services,
      0,
      0LL,
      0,
      0);
  }
  if ( !a3 || !UnicodeString.Buffer )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      if ( a3 )
      {
        goto LABEL_232;
      }
    }
    else
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        &DEVPKEY_Device_DriverDesc,
        0,
        0LL,
        0,
        0);
      if ( a3 )
      {
        goto LABEL_232;
      }
      memset_0(v110, 0, 0x118uLL);
      v31 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)v110 = &DEVPKEY_Device_BusReportedDeviceDesc;
      v111 = 18;
      p_Source2 = &UnicodeString;
      HIDWORD(p_UnicodeString) = 6;
      if ( (int)PiDevCfgQueryObjectProperties(1LL, v31, 1u, v10, (__int64)v110, 1u) >= 0
        && v114 >= 0
        && UnicodeString.Buffer )
      {
        DriverConfiguration = PiDevCfgSetObjectProperty(
                                *(__int64 *)&PiPnpRtlCtx,
                                (_DWORD *)a2,
                                *(const WCHAR **)(a1 + 48),
                                1u,
                                v10,
                                v51,
                                &DEVPKEY_Device_DeviceDesc,
                                v111,
                                UnicodeString.Buffer,
                                (unsigned int)UnicodeString.Length + 2,
                                0);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_380;
        }
      }
      else
      {
        PiDevCfgSetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(a1 + 48),
          1u,
          v10,
          v51,
          &DEVPKEY_Device_DeviceDesc,
          0,
          0LL,
          0,
          0);
      }
    }
    goto LABEL_224;
  }
  DriverConfiguration = PiDevCfgBuildIndirectString(a3, &UnicodeString.Length, &v86, &v108);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
  if ( (v8 & 0x400) == 0 || (PiDevCfgOptions & 1) != 0 )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_DeviceDesc,
                            18,
                            v86.Buffer,
                            (unsigned int)v86.Length + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  if ( v108.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_DriverDesc,
                            18,
                            v108.Buffer,
                            (unsigned int)v108.Length + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      &DEVPKEY_Device_DriverDesc,
      0,
      0LL,
      0,
      0);
  }
  RtlFreeAnsiString(&v86);
LABEL_232:
  if ( !v80.Buffer )
  {
LABEL_224:
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        &DEVPKEY_Device_Manufacturer,
        0,
        0LL,
        0,
        0);
    }
    goto LABEL_226;
  }
  DriverConfiguration = PiDevCfgBuildIndirectString(a3, &v80.Length, &v86, 0LL);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(a1 + 48),
                          1u,
                          v10,
                          v50,
                          &DEVPKEY_Device_Manufacturer,
                          18,
                          v86.Buffer,
                          (unsigned int)v86.Length + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_380;
  }
LABEL_226:
  if ( a3 )
  {
    v32 = *(const wchar_t **)(a3 + 264);
    if ( v32 )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(__int64 *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(a1 + 48),
                              1u,
                              v10,
                              v50,
                              &DEVPKEY_Device_DriverProvider,
                              18,
                              v32,
                              (unsigned int)*(unsigned __int16 *)(a3 + 256) + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
      goto LABEL_239;
    }
  }
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      &DEVPKEY_Device_DriverProvider,
      0,
      0LL,
      0,
      0);
  }
  if ( a3 )
  {
LABEL_239:
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_DriverDate,
                            16,
                            (const wchar_t *)(a3 + 112),
                            8u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    v52 = *(unsigned __int16 *)(a3 + 120);
    *(_DWORD *)CaseInSensitivea = HIWORD(*(_DWORD *)(a3 + 120));
    DriverConfiguration = RtlUnicodeStringPrintf(
                            &v107,
                            L"%u.%u.%u.%u",
                            (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
                            *(unsigned __int16 *)(a3 + 124),
                            *(_QWORD *)CaseInSensitivea);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v52,
                            &DEVPKEY_Device_DriverVersion,
                            18,
                            v107.Buffer,
                            (unsigned int)v107.Length + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v53,
                            &DEVPKEY_Device_DriverInfPath,
                            18,
                            *(const wchar_t **)(a3 + 48),
                            (unsigned int)*(unsigned __int16 *)(a3 + 40) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v54,
                            &DEVPKEY_Device_DriverInfSection,
                            18,
                            *(const wchar_t **)(a3 + 96),
                            (unsigned int)*(unsigned __int16 *)(a3 + 88) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    DriverConfiguration = PiDevCfgBuildDriverNodeStrongName(a3, &v80, &UnicodeString, (UNICODE_STRING *)String2);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    if ( v79.Buffer
      && !RtlCompareUnicodeStrings(
            v79.Buffer,
            (unsigned __int64)v79.Length >> 1,
            String2[1],
            (unsigned __int64)LOWORD(String2[0]) >> 1,
            1u) )
    {
      RtlFreeAnsiString(&v79);
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v55,
                            DEVPKEY_Device_DriverNodeStrongName,
                            18,
                            String2[1],
                            (unsigned int)LOWORD(String2[0]) + 2,
                            0);
    RtlFreeAnsiString((PUNICODE_STRING)String2);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      &DEVPKEY_Device_DriverDate,
      0,
      0LL,
      0,
      0);
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v56,
      &DEVPKEY_Device_DriverVersion,
      0,
      0LL,
      0,
      0);
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v57,
      &DEVPKEY_Device_DriverInfPath,
      0,
      0LL,
      0,
      0);
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v58,
      &DEVPKEY_Device_DriverInfSection,
      0,
      0LL,
      0,
      0);
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v59,
      DEVPKEY_Device_DriverNodeStrongName,
      0,
      0LL,
      0,
      0);
  }
  if ( !v79.Buffer || (v70 & 8) != 0 || (*(_DWORD *)(a1 + 396) & 0x6000) != 0 )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        DEVPKEY_Device_RollbackDriverNode,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            DEVPKEY_Device_RollbackDriverNode,
                            18,
                            v79.Buffer,
                            (unsigned int)v79.Length + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  if ( (unsigned int)Feature_KernelPnP_RollbackDriverFormat__private_IsEnabledDeviceUsageNoInline()
    && v105.Buffer
    && v102
    && (!v20
     || *(__int64 *)&SharedUserData.SystemTime.LowPart > v102
     && (unsigned __int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - v102) >= 0xC92A69C000LL) )
  {
    if ( (int)PiDevCfgBuildRollbackDriverPackageIds((__int64)v105.Buffer, v106.Buffer, &v101) < 0 )
    {
      RtlFreeAnsiString(&v101);
    }
    if ( v101.Buffer )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        DEVPKEY_Device_RollbackDriverPackageIds,
        8210,
        v101.Buffer,
        v101.Length,
        0);
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        DEVPKEY_Device_RollbackDriverPackageIds,
        0,
        0LL,
        0,
        0);
    }
  }
  if ( v97.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            DEVPKEY_Device_DriverIncludedInfs,
                            8210,
                            v97.Buffer,
                            v97.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      DEVPKEY_Device_DriverIncludedInfs,
      0,
      0LL,
      0,
      0);
  }
  if ( v98.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            DEVPKEY_Device_DriverIncludedConfigs,
                            8210,
                            v98.Buffer,
                            v98.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      DEVPKEY_Device_DriverIncludedConfigs,
      0,
      0LL,
      0,
      0);
  }
  if ( v99.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            DEVPKEY_Device_DriverShimIds,
                            8210,
                            v99.Buffer,
                            v99.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      DEVPKEY_Device_DriverShimIds,
      0,
      0LL,
      0,
      0);
  }
  if ( v103.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            DEVPKEY_Device_DriverExtendedInfs,
                            8210,
                            v103.Buffer,
                            (unsigned __int16)v72,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      DEVPKEY_Device_DriverExtendedInfs,
      0,
      0LL,
      0,
      0);
  }
  if ( !a3 || *(_DWORD *)(a3 + 108) == -1 )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v50,
        &DEVPKEY_Device_MatchingDeviceId,
        0,
        0LL,
        0,
        0);
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v61,
        &DEVPKEY_Device_DriverRank,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v50,
                            &DEVPKEY_Device_MatchingDeviceId,
                            18,
                            *(const wchar_t **)(a3 + 80),
                            (unsigned int)*(unsigned __int16 *)(a3 + 72) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(__int64 *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(a1 + 48),
                            1u,
                            v10,
                            v60,
                            &DEVPKEY_Device_DriverRank,
                            7,
                            (const wchar_t *)(a3 + 108),
                            4u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
  }
  if ( v70 )
  {
    PiDevCfgSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(a1 + 48),
      1u,
      v10,
      v50,
      DEVPKEY_Device_InstallFlags,
      0,
      0LL,
      0,
      0);
  }
  if ( a3 )
  {
    v33 = v83;
    *v83 = v8;
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 && (PiDevCfgFlags & 2) != 0 )
    {
      *v33 = v8 | 0x400;
    }
    DriverConfiguration = PiDevCfgConfigureDeviceDriver(a1, a2, a3, &v66, &v68);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    *v33 |= v66;
    *v84 |= v68;
    for ( i = *(_QWORD *)(a3 + 208); i != a3 + 208; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i + 184) & 1) != 0 )
      {
        DriverConfiguration = PiDevCfgConfigureDeviceDriver(a1, a2, i, &v66, &v68);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_380;
        }
        *v83 |= v66;
        *v84 |= v68;
      }
    }
    DriverConfiguration = PiDevCfgConfigureDeviceLocation(a1, a2, &v66, &v68);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    v35 = v83;
    v36 = v84;
    *v83 |= v66;
    *v36 |= v68;
  }
  else
  {
    v35 = v83;
    if ( (*(_DWORD *)(a1 + 560) & 0x100) != 0 )
    {
      *v83 = 0;
    }
    else
    {
      *v83 = 64;
      PnpDeleteDeviceInterfaces((unsigned __int16 *)(a1 + 40));
    }
    v36 = v84;
  }
  if ( v69 && !InitIsWinPEMode && (unsigned int)PipIsDevNodeDNStarted(a1) )
  {
    *v36 |= 0x10u;
  }
  if ( (v70 & 2) != 0 )
  {
    *v36 |= 0x20u;
  }
  if ( v63 )
  {
    *v36 |= 1u;
  }
  if ( v91 )
  {
    DriverConfiguration = PiDevCfgConfigureDeviceKeys(a1, a2, v91, 0xFFFFFFFF, &v66, &v68);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    *v35 |= v66;
    *v36 |= v68;
  }
  if ( (*v36 & 2) == 0 && HIBYTE(v64) == 0xFF && *(_QWORD *)v75 && Handle )
  {
    DriverConfiguration = PiDevCfgGetDeviceClassConfigFlags(*(__int64 *)v75, Handle, &v66);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_380;
    }
    *v35 |= v66;
  }
  if ( a3 )
  {
    v37 = *(const wchar_t **)(a3 + 416);
    *(_OWORD *)String2 = *(_OWORD *)(a3 + 408);
    v38 = _mm_cvtsi128_si32(*(__m128i *)String2);
  }
  else
  {
    v37 = (const wchar_t *)&dword_140BEDD94;
    v38 = 0;
    String2[1] = (PCWCH)&dword_140BEDD94;
    String2[0] = (PCWCH)0x20000;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(a1 + 48),
                          1u,
                          v10,
                          v50,
                          &DEVPKEY_Device_ConfigurationId,
                          18,
                          v37,
                          (unsigned int)v38 + 2,
                          0);
  if ( DriverConfiguration >= 0 )
  {
    if ( v104.Buffer )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(__int64 *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(a1 + 48),
                              1u,
                              v10,
                              v62,
                              &DEVPKEY_Device_ExtendedConfigurationIds,
                              8210,
                              v104.Buffer,
                              (unsigned __int16)v73,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v62,
        &DEVPKEY_Device_ExtendedConfigurationIds,
        0,
        0LL,
        0,
        0);
    }
    if ( a3 && (v39 = *(const wchar_t **)(a3 + 136)) != 0LL )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(__int64 *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(a1 + 48),
                              1u,
                              v10,
                              v62,
                              DEVPKEY_Device_MatchingTargetComputerId,
                              18,
                              v39,
                              (unsigned int)*(unsigned __int16 *)(a3 + 128) + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v62,
        DEVPKEY_Device_MatchingTargetComputerId,
        0,
        0LL,
        0,
        0);
    }
    v40 = v71;
    if ( (v71 & 0x80u) == 0 )
    {
      if ( (*(_DWORD *)a2 & 1) == 0 )
      {
        PiDevCfgSetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(a1 + 48),
          1u,
          v10,
          v62,
          DEVPKEY_Device_DriverInGroup,
          0,
          0LL,
          0,
          0);
      }
    }
    else
    {
      v41 = *(const WCHAR **)(a1 + 48);
      LOBYTE(v67[0]) = -1;
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(__int64 *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              v41,
                              1u,
                              v10,
                              v62,
                              DEVPKEY_Device_DriverInGroup,
                              17,
                              v67,
                              1u,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    if ( (v40 & 0x100) != 0 )
    {
      v42 = *(const WCHAR **)(a1 + 48);
      HIBYTE(v67[0]) = -1;
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(__int64 *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              v42,
                              1u,
                              v10,
                              v62,
                              DEVPKEY_Device_DriverNeedsGroupUpdate,
                              17,
                              (wchar_t *)((char *)v67 + 1),
                              1u,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_380;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(a1 + 48),
        1u,
        v10,
        v62,
        DEVPKEY_Device_DriverNeedsGroupUpdate,
        0,
        0LL,
        0,
        0);
    }
    if ( v93.Buffer && (_WORD)Length )
    {
      PipHardwareConfigActivateService(v93.Buffer);
    }
    v43 = SourceString;
    if ( SourceString )
    {
      while ( *v43 )
      {
        PipHardwareConfigActivateService(v43);
        if ( !PnpBootMode && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          PiDevCfgMakeServiceBootStart(v43);
        }
        v44 = -1LL;
        do
        {
          ++v44;
        }
        while ( v43[v44] );
        v43 += v44 + 1;
      }
    }
    v45 = Buffer;
    if ( Buffer )
    {
      while ( *v45 )
      {
        PipHardwareConfigActivateService(v45);
        if ( !PnpBootMode && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          PiDevCfgMakeServiceBootStart(v45);
        }
        v46 = -1LL;
        do
        {
          ++v46;
        }
        while ( v45[v46] );
        v45 += v46 + 1;
      }
    }
  }
LABEL_380:
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v80);
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v93);
  RtlFreeAnsiString(&v94);
  RtlFreeAnsiString(&v95);
  RtlFreeAnsiString(&v96);
  RtlFreeAnsiString(&v97);
  RtlFreeAnsiString(&v98);
  RtlFreeAnsiString(&v103);
  RtlFreeAnsiString(&v104);
  RtlFreeAnsiString(&v105);
  RtlFreeAnsiString(&v106);
  RtlFreeAnsiString(&v99);
  RtlFreeAnsiString(&v86);
  RtlFreeAnsiString(&String1);
  RtlFreeAnsiString(&v79);
  RtlFreeAnsiString(&v101);
  if ( v107.Buffer )
  {
    ExFreePoolWithTag(v107.Buffer, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v91 )
  {
    ZwClose(v91);
  }
  return (unsigned int)DriverConfiguration;
}
