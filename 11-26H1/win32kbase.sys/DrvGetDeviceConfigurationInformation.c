/*
 * XREFs of ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 * Callers:
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     __security_check_cookie
 *     _wcsicmp
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCNOZ
 *     RtlStringLengthWorkerW
 */

void __fastcall DrvGetDeviceConfigurationInformation(unsigned int *Context, WCHAR *Path, int a3)
{
  __int64 v3; // r15
  int v4; // esi
  WCHAR *v5; // r14
  NTSTATUS RegistryValues; // edi
  char v8; // r13
  bool v9; // zf
  _RTL_QUERY_REGISTRY_TABLE *p_QueryTable; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  _DEVICE_OBJECT *v13; // rcx
  const wchar_t *v14; // rcx
  char *v15; // rcx
  char *v16; // rcx
  char *v17; // rsi
  _DWORD *v18; // r14
  unsigned int v19; // ecx
  __int64 v20; // r8
  _WORD *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // r13d
  int v24; // eax
  __int64 v25; // r8
  size_t v26; // rdx
  _RTL_QUERY_REGISTRY_TABLE *v27; // r8
  unsigned __int64 v28; // rax
  __int64 v29; // r15
  unsigned __int64 v30; // rax
  WCHAR *v31; // r14
  const wchar_t *v32; // rsi
  unsigned int v33; // r12d
  unsigned int v34; // ecx
  __int64 v35; // r8
  unsigned int v36; // r14d
  void *v37; // rax
  void *v38; // r15
  const void *v39; // rcx
  __int64 v40; // rsi
  char *v41; // rcx
  void *v42; // rax
  const void *v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // r8
  void *v46; // rax
  int v48; // [rsp+58h] [rbp-A8h] BYREF
  int v49; // [rsp+5Ch] [rbp-A4h] BYREF
  int v50; // [rsp+60h] [rbp-A0h] BYREF
  int v51; // [rsp+64h] [rbp-9Ch] BYREF
  int v52; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h]
  wchar_t v54; // [rsp+78h] [rbp-88h]
  ULONG ResultLength; // [rsp+7Ch] [rbp-84h] BYREF
  __int128 InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  void *Source2[2]; // [rsp+90h] [rbp-70h]
  SIZE_T Length[2]; // [rsp+A0h] [rbp-60h]
  size_t pcchLength[2]; // [rsp+B0h] [rbp-50h] BYREF
  ULONG v60; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-38h]
  void *Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v63; // [rsp+E0h] [rbp-20h] BYREF
  int (*v64)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+118h] [rbp+18h] BYREF
  int v65; // [rsp+120h] [rbp+20h]
  const wchar_t *v66; // [rsp+128h] [rbp+28h]
  void **v67; // [rsp+130h] [rbp+30h]
  int v68; // [rsp+138h] [rbp+38h]
  __int64 v69; // [rsp+140h] [rbp+40h]
  int v70; // [rsp+148h] [rbp+48h]
  __int64 v71; // [rsp+150h] [rbp+50h]
  int v72; // [rsp+158h] [rbp+58h]
  __int64 v73; // [rsp+160h] [rbp+60h]
  __int128 v74; // [rsp+168h] [rbp+68h]
  __int128 v75; // [rsp+178h] [rbp+78h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+190h] [rbp+90h] BYREF
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  int v78; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v79; // [rsp+1D8h] [rbp+D8h]
  __int64 v80; // [rsp+1E0h] [rbp+E0h]
  int v81; // [rsp+1E8h] [rbp+E8h]
  __int64 v82; // [rsp+1F0h] [rbp+F0h]
  int v83; // [rsp+1F8h] [rbp+F8h]
  __int64 v84; // [rsp+200h] [rbp+100h] BYREF
  int v85; // [rsp+208h] [rbp+108h]
  const wchar_t *v86; // [rsp+210h] [rbp+110h]
  int *v87; // [rsp+218h] [rbp+118h]
  int v88; // [rsp+220h] [rbp+120h]
  int *v89; // [rsp+228h] [rbp+128h]
  int v90; // [rsp+230h] [rbp+130h]
  __int64 v91; // [rsp+238h] [rbp+138h]
  int v92; // [rsp+240h] [rbp+140h]
  const wchar_t *v93; // [rsp+248h] [rbp+148h]
  int *v94; // [rsp+250h] [rbp+150h]
  int v95; // [rsp+258h] [rbp+158h]
  int *v96; // [rsp+260h] [rbp+160h]
  int v97; // [rsp+268h] [rbp+168h]
  __int64 v98; // [rsp+270h] [rbp+170h]
  int v99; // [rsp+278h] [rbp+178h]
  const wchar_t *v100; // [rsp+280h] [rbp+180h]
  int *v101; // [rsp+288h] [rbp+188h]
  int v102; // [rsp+290h] [rbp+190h]
  int *v103; // [rsp+298h] [rbp+198h]
  int v104; // [rsp+2A0h] [rbp+1A0h]
  int (*v105)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2A8h] [rbp+1A8h]
  int v106; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v107; // [rsp+2B8h] [rbp+1B8h]
  __int64 v108; // [rsp+2C0h] [rbp+1C0h]
  int v109; // [rsp+2C8h] [rbp+1C8h]
  __int64 v110; // [rsp+2D0h] [rbp+1D0h]
  int v111; // [rsp+2D8h] [rbp+1D8h]
  int (*v112)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2E0h] [rbp+1E0h]
  int v113; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v114; // [rsp+2F0h] [rbp+1F0h]
  __int64 v115; // [rsp+2F8h] [rbp+1F8h]
  int v116; // [rsp+300h] [rbp+200h]
  __int64 v117; // [rsp+308h] [rbp+208h]
  int v118; // [rsp+310h] [rbp+210h]
  int (*v119)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+318h] [rbp+218h]
  int v120; // [rsp+320h] [rbp+220h]
  const wchar_t *v121; // [rsp+328h] [rbp+228h]
  __int64 v122; // [rsp+330h] [rbp+230h]
  int v123; // [rsp+338h] [rbp+238h]
  __int64 v124; // [rsp+340h] [rbp+240h]
  int v125; // [rsp+348h] [rbp+248h]
  __int64 v126; // [rsp+350h] [rbp+250h]
  int v127; // [rsp+358h] [rbp+258h]
  const wchar_t *v128; // [rsp+360h] [rbp+260h]
  int *v129; // [rsp+368h] [rbp+268h]
  int v130; // [rsp+370h] [rbp+270h]
  int *v131; // [rsp+378h] [rbp+278h]
  int v132; // [rsp+380h] [rbp+280h]
  __int64 v133; // [rsp+388h] [rbp+288h]
  int v134; // [rsp+390h] [rbp+290h]
  __int64 v135; // [rsp+398h] [rbp+298h]
  __int128 v136; // [rsp+3A0h] [rbp+2A0h]
  __int128 v137; // [rsp+3B0h] [rbp+2B0h]
  _RTL_QUERY_REGISTRY_TABLE v138; // [rsp+3C0h] [rbp+2C0h] BYREF
  int (*v139)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+3F8h] [rbp+2F8h]
  int v140; // [rsp+400h] [rbp+300h]
  const wchar_t *v141; // [rsp+408h] [rbp+308h]
  __int64 v142; // [rsp+410h] [rbp+310h]
  int v143; // [rsp+418h] [rbp+318h]
  __int64 v144; // [rsp+420h] [rbp+320h]
  int v145; // [rsp+428h] [rbp+328h]
  __int64 v146; // [rsp+430h] [rbp+330h]
  int v147; // [rsp+438h] [rbp+338h]
  const wchar_t *v148; // [rsp+440h] [rbp+340h]
  int *v149; // [rsp+448h] [rbp+348h]
  int v150; // [rsp+450h] [rbp+350h]
  int *v151; // [rsp+458h] [rbp+358h]
  int v152; // [rsp+460h] [rbp+360h]
  __int64 v153; // [rsp+468h] [rbp+368h]
  int v154; // [rsp+470h] [rbp+370h]
  const wchar_t *v155; // [rsp+478h] [rbp+378h]
  int *v156; // [rsp+480h] [rbp+380h]
  int v157; // [rsp+488h] [rbp+388h]
  int *v158; // [rsp+490h] [rbp+390h]
  int v159; // [rsp+498h] [rbp+398h]
  __int64 v160; // [rsp+4A0h] [rbp+3A0h]
  int v161; // [rsp+4A8h] [rbp+3A8h]
  const wchar_t *v162; // [rsp+4B0h] [rbp+3B0h]
  int *v163; // [rsp+4B8h] [rbp+3B8h]
  int v164; // [rsp+4C0h] [rbp+3C0h]
  int *v165; // [rsp+4C8h] [rbp+3C8h]
  int v166; // [rsp+4D0h] [rbp+3D0h]
  __int64 v167; // [rsp+4D8h] [rbp+3D8h]
  int v168; // [rsp+4E0h] [rbp+3E0h]
  __int64 v169; // [rsp+4E8h] [rbp+3E8h]
  __int128 v170; // [rsp+4F0h] [rbp+3F0h]
  __int128 v171; // [rsp+500h] [rbp+400h]

  LODWORD(v3) = 0;
  QueryTable.Name = L"DriverDesc";
  v4 = a3;
  v86 = L"MultiDisplayDriver";
  v5 = Path;
  v87 = &v52;
  KeyHandle = Path;
  v50 = 0;
  v52 = 0;
  v89 = &v50;
  v93 = L"MirrorDriver";
  RegistryValues = 0;
  v48 = 0;
  v94 = &v48;
  v8 = 0;
  v49 = 0;
  v96 = &v50;
  v100 = L"AccDriver";
  v101 = &v49;
  v103 = &v50;
  v107 = L"Device Description";
  v114 = L"HardwareInformation.AdapterString";
  v51 = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)__EnumDisplayQueryRoutine;
  QueryTable.Flags = 16;
  QueryTable.EntryContext = 0LL;
  QueryTable.DefaultType = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v77 = 0LL;
  v78 = 1;
  v79 = L"Settings";
  v80 = 0LL;
  v81 = 0;
  v82 = 0LL;
  v83 = 0;
  v84 = 0LL;
  v85 = 288;
  v88 = 67108868;
  v90 = 4;
  v91 = 0LL;
  v92 = 288;
  v95 = 67108868;
  v97 = 4;
  v98 = 0LL;
  v99 = 288;
  v102 = 67108868;
  v104 = 4;
  v105 = __EnumDisplayQueryRoutine;
  v106 = 16;
  v108 = 0LL;
  v109 = 0;
  v110 = 0LL;
  v111 = 0;
  v112 = __EnumDisplayQueryRoutine;
  v113 = 16;
  v115 = 0LL;
  v116 = 0;
  v117 = 0LL;
  v118 = 0;
  v119 = __EnumDisplayQueryRoutine;
  v121 = L"HardwareInformation.ChipType";
  v9 = a3 == 0;
  v128 = L"TSCompatible";
  v129 = &v51;
  v130 = 67108868;
  p_QueryTable = (_RTL_QUERY_REGISTRY_TABLE *)&v84;
  v131 = &v50;
  v127 = 288;
  if ( !v9 )
  {
    p_QueryTable = &QueryTable;
  }
  v132 = 4;
  v120 = 16;
  v122 = 0LL;
  v123 = 0;
  v124 = 0LL;
  v125 = 0;
  v126 = 0LL;
  v133 = 0LL;
  v134 = 0;
  v135 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  RtlQueryRegistryValues(0x40000000u, Path, p_QueryTable, Context, 0LL);
  if ( !v4 && !Context[65] )
  {
    ResultLength = 0;
    v17 = 0LL;
    RegistryValues = ZwQueryKey(v5, KeyNameInformation, 0LL, 0, &ResultLength);
    if ( RegistryValues != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_46;
    }
    v18 = (_DWORD *)PALLOCNOZ(ResultLength, 1936876615LL, v11);
    if ( v18 )
    {
      v60 = 0;
      RegistryValues = ZwQueryKey(KeyHandle, KeyNameInformation, v18, ResultLength, &v60);
      if ( RegistryValues >= 0 )
      {
        v19 = 0;
        v20 = *v18 >> 1;
        if ( *v18 >> 1 )
        {
          v21 = v18 + 1;
          do
          {
            v9 = *v21 == 92;
            v22 = v19;
            ++v21;
            if ( !v9 )
            {
              v22 = v3;
            }
            ++v19;
            v3 = v22;
          }
          while ( v19 < (unsigned int)v20 );
          if ( v22 )
          {
            v23 = 2 * v22;
            LODWORD(pcchLength[0]) = *(_DWORD *)L"eo";
            v54 = aVideo[6];
            v61 = *(_QWORD *)L"\\Video";
            v17 = (char *)PALLOCNOZ(2 * v22 + 14, 1936876615LL, v20);
            if ( v17 )
            {
              memmove(v17, v18 + 1, v23);
              v24 = pcchLength[0];
              v8 = 0;
              *(_QWORD *)&v17[2 * v3] = v61;
              *(_DWORD *)&v17[2 * v3 + 8] = v24;
              *(_WORD *)&v17[2 * v3 + 12] = v54;
            }
            else
            {
              RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
              v8 = 0;
            }
          }
        }
      }
      GreDeleteFastMutex((char *)v18);
    }
    else
    {
      RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( v17 )
    {
      v63.Flags = 16;
      v63.EntryContext = 0LL;
      v63.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)__EnumDisplayQueryRoutine;
      v63.DefaultType = 0;
      v63.Name = L"DeviceDesc";
      v63.DefaultData = 0LL;
      v66 = L"Driver";
      v63.DefaultLength = 0;
      v67 = Src;
      *(_OWORD *)Src = 0LL;
      v64 = 0LL;
      v65 = 304;
      v68 = 16777217;
      v69 = 0LL;
      v70 = 0;
      v71 = 0LL;
      v72 = 0;
      v73 = 0LL;
      v74 = 0LL;
      v75 = 0LL;
      RegistryValues = RtlQueryRegistryValues(0, (PCWSTR)v17, &v63, Context, 0LL);
      if ( RegistryValues >= 0 )
      {
        v8 = 1;
        if ( LOWORD(Src[0]) )
        {
          v29 = (unsigned int)LOWORD(Src[0]) + 12;
          v61 = *(_QWORD *)L"Class\\";
          v30 = PALLOCNOZ((unsigned int)LOWORD(Src[0]) + 14, 1936876615LL, v25);
          v31 = (WCHAR *)v30;
          if ( v30 )
          {
            *(_QWORD *)v30 = v61;
            *(_DWORD *)(v30 + 8) = *(_DWORD *)L"s\\";
            memmove((void *)(v30 + 12), Src[1], LOWORD(Src[0]));
            v138.Flags = 1;
            *(WCHAR *)((char *)v31 + v29) = 0;
            v138.Name = L"Settings";
            v138.QueryRoutine = 0LL;
            v147 = 288;
            v150 = 67108868;
            v154 = 288;
            v152 = 4;
            v139 = __DisplayDriverQueryRoutine;
            v141 = L"InstalledDisplayDrivers";
            v148 = L"MirrorDriver";
            v149 = &v48;
            v151 = &v50;
            v155 = L"AccDriver";
            v156 = &v49;
            v158 = &v50;
            v162 = L"TSCompatible";
            v163 = &v51;
            v157 = 67108868;
            v159 = 4;
            v161 = 288;
            v164 = 67108868;
            v166 = 4;
            v165 = &v50;
            v138.EntryContext = 0LL;
            v138.DefaultType = 0;
            v138.DefaultData = 0LL;
            v138.DefaultLength = 0;
            v140 = 16;
            v142 = 0LL;
            v143 = 0;
            v144 = 0LL;
            v145 = 0;
            v146 = 0LL;
            v153 = 0LL;
            v160 = 0LL;
            v167 = 0LL;
            v168 = 0;
            v169 = 0LL;
            v170 = 0LL;
            v171 = 0LL;
            RtlQueryRegistryValues(2u, v31, &v138, Context, 0LL);
            GreDeleteFastMutex((char *)v31);
          }
          else
          {
            RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
      }
      if ( Src[1] )
      {
        ExFreePoolWithTag(Src[1], 0);
        Src[1] = 0LL;
      }
      GreDeleteFastMutex(v17);
      if ( !v8
        || (v32 = (const wchar_t *)*((_QWORD *)Context + 26)) == 0LL
        || !Context[65]
        || (pcchLength[0] = 0LL, RegistryValues = RtlStringLengthWorkerW(v32, v26, pcchLength), RegistryValues < 0) )
      {
        v5 = (WCHAR *)KeyHandle;
LABEL_46:
        v4 = a3;
        goto LABEL_4;
      }
      v33 = 0;
      v34 = 0;
      v35 = (unsigned __int16)(2 * LOWORD(pcchLength[0]));
      while ( v34 < ((unsigned __int16)(2 * LOWORD(pcchLength[0])) >> 1) - 1 )
      {
        if ( v32[v34] == 59 )
        {
          v33 = v34 + 1;
          break;
        }
        ++v34;
      }
      v36 = v35 + 2 * (1 - v33);
      v37 = (void *)PALLOCNOZ(v36, 1936876615LL, v35);
      v38 = v37;
      if ( v37 )
      {
        memmove(v37, &v32[v33], v36);
        GreDeleteFastMutex(*((char **)Context + 26));
        *((_QWORD *)Context + 26) = v38;
        Context[65] = v36;
        v5 = (WCHAR *)KeyHandle;
        goto LABEL_46;
      }
      RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
      Context[65] = 0;
    }
    v5 = (WCHAR *)KeyHandle;
    goto LABEL_46;
  }
LABEL_4:
  if ( (Context[40] & 0x800000) != 0 )
  {
    v28 = PALLOCNOZ(0xAuLL, 1936876615LL, v11);
    *((_QWORD *)Context + 25) = v28;
    if ( !v28 )
    {
      goto LABEL_23;
    }
    *(_QWORD *)v28 = *(_QWORD *)L"cdd";
    *(_WORD *)(v28 + 8) = 0;
    Context[64] = 10;
    RegistryValues = 0;
  }
  else
  {
    if ( !v49 && !v48 )
    {
      v27 = (_RTL_QUERY_REGISTRY_TABLE *)&v64;
      v66 = L"InstalledDisplayDrivers";
      v64 = __DisplayDriverQueryRoutine;
      v63.QueryRoutine = 0LL;
      if ( v4 )
      {
        v27 = &v63;
      }
      v63.Flags = 1;
      v63.Name = L"Settings";
      v63.EntryContext = 0LL;
      v63.DefaultType = 0;
      v63.DefaultData = 0LL;
      v63.DefaultLength = 0;
      v65 = 16;
      v67 = 0LL;
      v68 = 0;
      v69 = 0LL;
      v70 = 0;
      v71 = 0LL;
      v72 = 0;
      v73 = 0LL;
      v74 = 0LL;
      v75 = 0LL;
      RegistryValues = RtlQueryRegistryValues(0x40000000u, v5, v27, Context, 0LL);
    }
    if ( RegistryValues < 0 )
    {
      goto LABEL_23;
    }
  }
  InputBuffer = 0LL;
  *(_OWORD *)Source2 = 0LL;
  *(_OWORD *)Length = 0LL;
  if ( v49 )
  {
    v48 = 1;
  }
  GreDeviceIoControlImpl(
    *((PDEVICE_OBJECT *)Context + 17),
    0x23203Bu,
    0LL,
    0,
    &InputBuffer,
    0x30u,
    (unsigned int *)pcchLength,
    1u,
    1);
  v12 = LODWORD(Source2[1]);
  if ( !LODWORD(Source2[1]) || !Source2[0] )
  {
    LODWORD(InputBuffer) = v52;
    HIDWORD(InputBuffer) = v51;
    Source2[0] = *((void **)Context + 25);
    v13 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 17);
    LODWORD(Source2[1]) = Context[64];
    Length[0] = *((_QWORD *)Context + 26);
    LODWORD(Length[1]) = Context[65];
    *(_QWORD *)((char *)&InputBuffer + 4) = (v49 != 0 ? 2 : 0) | (unsigned __int64)(v48 != 0);
    GreDeviceIoControlImpl(v13, 0x23203Fu, &InputBuffer, 0x30u, 0LL, 0, (unsigned int *)pcchLength, 1u, 1);
    goto LABEL_11;
  }
  if ( v52 != (_DWORD)InputBuffer
    || (v48 != 0) != (BYTE4(InputBuffer) & 1)
    || (v49 != 0 ? 2 : 0) != (BYTE4(InputBuffer) & 2)
    || v51 != HIDWORD(InputBuffer) )
  {
    v52 = InputBuffer;
    v48 = BYTE4(InputBuffer) & 1;
    v49 = (DWORD1(InputBuffer) >> 1) & 1;
    v51 = HIDWORD(InputBuffer);
  }
  v39 = (const void *)*((_QWORD *)Context + 25);
  if ( !v39 )
  {
    goto LABEL_82;
  }
  v40 = Context[64];
  if ( LODWORD(Source2[1]) != (_DWORD)v40 )
  {
    goto LABEL_82;
  }
  if ( RtlCompareMemory(v39, Source2[0], LODWORD(Source2[1])) != v40 )
  {
    v12 = LODWORD(Source2[1]);
LABEL_82:
    v41 = (char *)*((_QWORD *)Context + 25);
    if ( v41 )
    {
      GreDeleteFastMutex(v41);
      v12 = LODWORD(Source2[1]);
    }
    v42 = (void *)PALLOCNOZ((unsigned int)v12, 1936876615LL, v12);
    *((_QWORD *)Context + 25) = v42;
    if ( v42 )
    {
      memmove(v42, Source2[0], LODWORD(Source2[1]));
    }
    else
    {
      RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v43 = (const void *)*((_QWORD *)Context + 26);
  if ( v43 )
  {
    if ( Length[0] )
    {
      v44 = Context[65];
      if ( LODWORD(Length[1]) != (_DWORD)v44
        || RtlCompareMemory(v43, (const void *)Length[0], LODWORD(Length[1])) != v44 )
      {
        GreDeleteFastMutex(*((char **)Context + 26));
        v46 = (void *)PALLOCNOZ(LODWORD(Length[1]), 1936876615LL, v45);
        *((_QWORD *)Context + 26) = v46;
        if ( v46 )
        {
          memmove(v46, (const void *)Length[0], LODWORD(Length[1]));
        }
        else
        {
          RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
LABEL_11:
  if ( RegistryValues >= 0 )
  {
    if ( v52 )
    {
      Context[40] |= 2u;
    }
    if ( v48 )
    {
      Context[40] |= 8u;
    }
    if ( v49 )
    {
      Context[40] |= 0x48u;
    }
    if ( v51 )
    {
      Context[40] |= 0x200000u;
    }
    v14 = (const wchar_t *)*((_QWORD *)Context + 26);
    if ( v14 )
    {
      if ( !wcsicmp(v14, L"RDPUDD Chained DD") )
      {
        Context[40] |= 0x1000000u;
      }
    }
    return;
  }
LABEL_23:
  DrvLogDisplayDriverEvent(1LL);
  v15 = (char *)*((_QWORD *)Context + 25);
  if ( v15 )
  {
    GreDeleteFastMutex(v15);
    *((_QWORD *)Context + 25) = 0LL;
  }
  v16 = (char *)*((_QWORD *)Context + 26);
  if ( v16 )
  {
    GreDeleteFastMutex(v16);
    *((_QWORD *)Context + 26) = 0LL;
  }
}
