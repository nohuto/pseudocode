/*
 * XREFs of EtwStartAutoLogger
 * Callers:
 *     EtwpEnumerateAutologgerPath
 *     EtwpInitializeAutoLoggers
 *     PerfDiagpStartPerfDiagLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpCreateKeyTreeForPath
 *     EtwpEnableKeyProviders
 *     EtwpParsePoolTagFilter
 *     EtwpStartLogger
 *     EtwpUpdateDisallowList
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlNtStatusToDosError
 *     RtlpQueryRegistryValues
 *     RtlWriteRegistryValue
 *     wcscmp
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall EtwStartAutoLogger(wchar_t *SourceString, const WCHAR *a2, const WCHAR *a3)
{
  unsigned __int16 v3; // r15
  GUID *Pool2; // r12
  __int64 v7; // rbx
  PCWSTR v8; // rdx
  NTSTATUS RegistryValues; // edi
  char *v10; // rax
  int *v11; // rsi
  _DWORD *v12; // rsi
  int v13; // r14d
  int v14; // ecx
  unsigned int v15; // edi
  int v16; // ecx
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rcx
  unsigned __int16 v21; // ax
  __int64 v22; // rcx
  int v23; // r8d
  __int64 v24; // rax
  int v25; // eax
  const WCHAR *v26; // rdx
  GUID v27; // xmm0
  __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned int v30; // r15d
  unsigned int i; // eax
  unsigned int v32; // esi
  int v33; // r14d
  _QWORD *CurrentServerSiloGlobals; // rax
  void **v35; // rax
  const WCHAR *v36; // rdx
  ULONG v37; // eax
  ULONG Class; // [rsp+20h] [rbp-E0h]
  ULONG Classa; // [rsp+20h] [rbp-E0h]
  ULONG Classb; // [rsp+20h] [rbp-E0h]
  __int16 v42; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-ACh] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG ValueData; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h] BYREF
  __int64 v55; // [rsp+98h] [rbp-68h]
  UNICODE_STRING v56; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-48h]
  int v59; // [rsp+C0h] [rbp-40h] BYREF
  int v60; // [rsp+C4h] [rbp-3Ch] BYREF
  int v61; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING GuidString; // [rsp+D0h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v64[2]; // [rsp+F0h] [rbp-10h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  wchar_t *Str1; // [rsp+140h] [rbp+40h]
  const WCHAR *v68; // [rsp+148h] [rbp+48h]
  GUID Guid; // [rsp+150h] [rbp+50h] BYREF
  int v70; // [rsp+160h] [rbp+60h] BYREF
  int *v71; // [rsp+168h] [rbp+68h]
  int v72; // [rsp+170h] [rbp+70h] BYREF
  int *v73; // [rsp+178h] [rbp+78h]
  int v74; // [rsp+180h] [rbp+80h] BYREF
  __int64 v75; // [rsp+188h] [rbp+88h]
  int v76; // [rsp+190h] [rbp+90h] BYREF
  __int64 v77; // [rsp+198h] [rbp+98h]
  int v78; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v79; // [rsp+1A8h] [rbp+A8h]
  int v80; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v81; // [rsp+1B8h] [rbp+B8h]
  int v82; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v83; // [rsp+1C8h] [rbp+C8h]
  int v84; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 *v85; // [rsp+1D8h] [rbp+D8h]
  int v86; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v87; // [rsp+1E8h] [rbp+E8h]
  int v88; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v89; // [rsp+1F8h] [rbp+F8h]
  int v90; // [rsp+200h] [rbp+100h] BYREF
  __int64 v91; // [rsp+208h] [rbp+108h]
  int v92; // [rsp+210h] [rbp+110h] BYREF
  int *v93; // [rsp+218h] [rbp+118h]
  int v94; // [rsp+220h] [rbp+120h] BYREF
  UNICODE_STRING *p_GuidString; // [rsp+228h] [rbp+128h]
  int v96; // [rsp+230h] [rbp+130h] BYREF
  __int64 v97; // [rsp+238h] [rbp+138h]
  int v98; // [rsp+240h] [rbp+140h] BYREF
  unsigned int *v99; // [rsp+248h] [rbp+148h]
  int v100; // [rsp+250h] [rbp+150h] BYREF
  PVOID *v101; // [rsp+258h] [rbp+158h]
  int v102; // [rsp+260h] [rbp+160h] BYREF
  __int64 *v103; // [rsp+268h] [rbp+168h]
  int v104; // [rsp+270h] [rbp+170h] BYREF
  int *v105; // [rsp+278h] [rbp+178h]
  int v106; // [rsp+280h] [rbp+180h] BYREF
  PVOID *v107; // [rsp+288h] [rbp+188h]
  int v108; // [rsp+290h] [rbp+190h] BYREF
  __int64 v109; // [rsp+298h] [rbp+198h]
  int v110[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  const wchar_t *v111; // [rsp+2C0h] [rbp+1C0h]
  int *v112; // [rsp+2C8h] [rbp+1C8h]
  int v113; // [rsp+2D0h] [rbp+1D0h]
  int *v114; // [rsp+2D8h] [rbp+1D8h]
  __int128 v115; // [rsp+2E8h] [rbp+1E8h]
  __int128 v116; // [rsp+2F8h] [rbp+1F8h]
  __int128 v117; // [rsp+308h] [rbp+208h]
  __int64 v118; // [rsp+318h] [rbp+218h]
  __int64 (__fastcall *v119)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+320h] [rbp+220h]
  const wchar_t *v120; // [rsp+330h] [rbp+230h]
  int *v121; // [rsp+338h] [rbp+238h]
  int v122; // [rsp+340h] [rbp+240h]
  __int64 v123; // [rsp+348h] [rbp+248h]
  __int64 (__fastcall *v124)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+358h] [rbp+258h]
  const wchar_t *v125; // [rsp+368h] [rbp+268h]
  int *v126; // [rsp+370h] [rbp+270h]
  int v127; // [rsp+378h] [rbp+278h]
  __int64 v128; // [rsp+380h] [rbp+280h]
  __int64 (__fastcall *v129)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+390h] [rbp+290h]
  const wchar_t *v130; // [rsp+3A0h] [rbp+2A0h]
  int *v131; // [rsp+3A8h] [rbp+2A8h]
  int v132; // [rsp+3B0h] [rbp+2B0h]
  __int64 v133; // [rsp+3B8h] [rbp+2B8h]
  __int64 (__fastcall *v134)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+3C8h] [rbp+2C8h]
  const wchar_t *v135; // [rsp+3D8h] [rbp+2D8h]
  int *v136; // [rsp+3E0h] [rbp+2E0h]
  int v137; // [rsp+3E8h] [rbp+2E8h]
  __int16 *v138; // [rsp+3F0h] [rbp+2F0h]
  int v139; // [rsp+3F8h] [rbp+2F8h]
  __int64 (__fastcall *v140)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+400h] [rbp+300h]
  const wchar_t *v141; // [rsp+410h] [rbp+310h]
  int *v142; // [rsp+418h] [rbp+318h]
  int v143; // [rsp+420h] [rbp+320h]
  __int64 v144; // [rsp+428h] [rbp+328h]
  int v145; // [rsp+430h] [rbp+330h]
  __int64 (__fastcall *v146)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+438h] [rbp+338h]
  const wchar_t *v147; // [rsp+448h] [rbp+348h]
  int *v148; // [rsp+450h] [rbp+350h]
  int v149; // [rsp+458h] [rbp+358h]
  __int64 v150; // [rsp+460h] [rbp+360h]
  int v151; // [rsp+468h] [rbp+368h]
  __int64 (__fastcall *v152)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+470h] [rbp+370h]
  const wchar_t *v153; // [rsp+480h] [rbp+380h]
  int *v154; // [rsp+488h] [rbp+388h]
  int v155; // [rsp+490h] [rbp+390h]
  int *v156; // [rsp+498h] [rbp+398h]
  int v157; // [rsp+4A0h] [rbp+3A0h]
  __int64 (__fastcall *v158)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+4A8h] [rbp+3A8h]
  const wchar_t *v159; // [rsp+4B8h] [rbp+3B8h]
  int *v160; // [rsp+4C0h] [rbp+3C0h]
  int v161; // [rsp+4C8h] [rbp+3C8h]
  int *v162; // [rsp+4D0h] [rbp+3D0h]
  int v163; // [rsp+4D8h] [rbp+3D8h]
  __int64 (__fastcall *v164)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+4E0h] [rbp+3E0h]
  const wchar_t *v165; // [rsp+4F0h] [rbp+3F0h]
  int *v166; // [rsp+4F8h] [rbp+3F8h]
  int v167; // [rsp+500h] [rbp+400h]
  int *v168; // [rsp+508h] [rbp+408h]
  int v169; // [rsp+510h] [rbp+410h]
  __int64 (__fastcall *v170)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+518h] [rbp+418h]
  const wchar_t *v171; // [rsp+528h] [rbp+428h]
  int *v172; // [rsp+530h] [rbp+430h]
  int v173; // [rsp+538h] [rbp+438h]
  int *v174; // [rsp+540h] [rbp+440h]
  __int64 (__fastcall *v175)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+550h] [rbp+450h]
  const wchar_t *v176; // [rsp+560h] [rbp+460h]
  int *v177; // [rsp+568h] [rbp+468h]
  int v178; // [rsp+570h] [rbp+470h]
  wchar_t *Buffer; // [rsp+578h] [rbp+478h]
  int Length; // [rsp+580h] [rbp+480h]
  __int64 (__fastcall *v181)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+588h] [rbp+488h]
  const WCHAR *v182; // [rsp+598h] [rbp+498h]
  int *v183; // [rsp+5A0h] [rbp+4A0h]
  int v184; // [rsp+5A8h] [rbp+4A8h]
  __int64 v185; // [rsp+5B0h] [rbp+4B0h]
  __int64 (__fastcall *v186)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+5C0h] [rbp+4C0h]
  const wchar_t *v187; // [rsp+5D0h] [rbp+4D0h]
  int *v188; // [rsp+5D8h] [rbp+4D8h]
  int v189; // [rsp+5E0h] [rbp+4E0h]
  unsigned int *v190; // [rsp+5E8h] [rbp+4E8h]
  __int64 (__fastcall *v191)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+5F8h] [rbp+4F8h]
  const wchar_t *v192; // [rsp+608h] [rbp+508h]
  int *v193; // [rsp+610h] [rbp+510h]
  int v194; // [rsp+618h] [rbp+518h]
  __int16 *v195; // [rsp+620h] [rbp+520h]
  int v196; // [rsp+628h] [rbp+528h]
  __int64 (__fastcall *v197)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+630h] [rbp+530h]
  const wchar_t *v198; // [rsp+640h] [rbp+540h]
  int *v199; // [rsp+648h] [rbp+548h]
  int v200; // [rsp+650h] [rbp+550h]
  __int64 v201; // [rsp+658h] [rbp+558h]
  int v202; // [rsp+660h] [rbp+560h]
  __int64 (__fastcall *v203)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+668h] [rbp+568h]
  const wchar_t *v204; // [rsp+678h] [rbp+578h]
  int *v205; // [rsp+680h] [rbp+580h]
  int v206; // [rsp+688h] [rbp+588h]
  int *v207; // [rsp+690h] [rbp+590h]
  __int64 (__fastcall *v208)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+6A0h] [rbp+5A0h]
  const wchar_t *v209; // [rsp+6B0h] [rbp+5B0h]
  int *v210; // [rsp+6B8h] [rbp+5B8h]
  int v211; // [rsp+6C0h] [rbp+5C0h]
  __int16 *v212; // [rsp+6C8h] [rbp+5C8h]
  int v213; // [rsp+6D0h] [rbp+5D0h]
  __int64 (__fastcall *v214)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+6D8h] [rbp+5D8h]
  const wchar_t *v215; // [rsp+6E8h] [rbp+5E8h]
  int *v216; // [rsp+6F0h] [rbp+5F0h]
  int v217; // [rsp+6F8h] [rbp+5F8h]
  int v218; // [rsp+708h] [rbp+608h]

  v3 = 0;
  v68 = a2;
  Str1 = SourceString;
  LODWORD(v58) = 0;
  memset(&ObjectAttributes.ObjectName, 0, 32);
  LODWORD(v55) = 0;
  LODWORD(v53) = 0;
  v57 = 0LL;
  v54 = 0LL;
  Pool2 = 0LL;
  v52 = 0LL;
  v7 = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  Handle = 0LL;
  ValueData = 0;
  v48 = 0;
  GuidString = 0LL;
  v45 = 0;
  *(_OWORD *)P = 0LL;
  v49 = 0;
  *(_OWORD *)v64 = 0LL;
  v46 = 0;
  v44 = 0;
  v42 = 0;
  v59 = 1;
  v61 = 0;
  v60 = 100;
  Guid = 0LL;
  *(_QWORD *)&v56.Length = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  RtlInitUnicodeString(&DestinationString, v8);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  RegistryValues = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( RegistryValues < 0 )
  {
    goto LABEL_89;
  }
  Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2000uLL, 'PwtE');
  if ( !Pool2 || (v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x504uLL, 'PwtE'), (v7 = (__int64)v10) == 0) )
  {
    RegistryValues = STATUS_NO_MEMORY;
    goto LABEL_89;
  }
  v11 = (int *)(v10 + 48);
  *((_DWORD *)v10 + 11) = 0x20000;
  *((_DWORD *)v10 + 12) = 4;
  RtlInitUnicodeString((PUNICODE_STRING)v10 + 9, SourceString);
  *(_DWORD *)(v7 + 72) = 0x80000000;
  *(_BYTE *)(v7 + 74) = -1;
  *(_WORD *)(v7 + 72) = 176;
  *(_DWORD *)(v7 + 176) = 1;
  memset_0(v110, 0, 0x498uLL);
  *(_QWORD *)v110 = EtwpQueryRegistryCallback;
  v112 = &v70;
  *(_QWORD *)&v115 = EtwpQueryRegistryCallback;
  v111 = L"Start";
  v113 = 4;
  v71 = &v48;
  v70 = 4;
  *((_QWORD *)&v116 + 1) = &v72;
  *(_QWORD *)&v116 = L"Immutable";
  v73 = &v44;
  LODWORD(v117) = 4;
  v72 = 4;
  RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v110, 0LL, Class, 1);
  if ( RegistryValues < 0 )
  {
    goto LABEL_89;
  }
  if ( a3 )
  {
    Disposition = 0;
    RtlInitUnicodeString(&DestinationString, a3);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValues = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( RegistryValues == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( (unsigned int)EtwpCreateKeyTreeForPath((__int64)a3) )
      {
LABEL_11:
        RegistryValues = 0;
        Handle = 0LL;
LABEL_12:
        if ( Disposition == 1 )
        {
          v44 = 1;
        }
        goto LABEL_14;
      }
      RegistryValues = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    }
    if ( !RegistryValues )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
LABEL_14:
  if ( !v44 )
  {
    if ( Handle )
    {
      v118 = 0LL;
      v114 = &v48;
      v115 = 0LL;
      v116 = 0LL;
      v117 = 0LL;
      RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, (__int64)v110, 0LL, Classa, 1);
      if ( RegistryValues < 0 )
      {
        RegistryValues = 0;
      }
    }
  }
  if ( v48 )
  {
    v73 = v11;
    v113 = 4;
    *(_QWORD *)v110 = EtwpQueryRegistryCallback;
    v112 = &v70;
    v111 = L"FlushThreshold";
    v70 = 4;
    v71 = (int *)(v7 + 76);
    *((_QWORD *)&v116 + 1) = &v72;
    *(_QWORD *)&v116 = L"BufferSize";
    v121 = &v74;
    v120 = L"MinimumBuffers";
    v75 = v7 + 52;
    v126 = &v76;
    v125 = L"FlushTimer";
    v77 = v7 + 68;
    v131 = &v78;
    v130 = L"MaximumBuffers";
    v79 = v7 + 56;
    v136 = &v80;
    v135 = L"FileName";
    v138 = &v42;
    v81 = v7 + 128;
    v58 = v7 + 184;
    v142 = &v82;
    v141 = L"EnableKernelFlags";
    v83 = &v57;
    v53 = v7 + 228;
    v148 = &v84;
    v147 = L"StackWalkingFilter";
    *(_QWORD *)&v115 = EtwpQueryRegistryCallback;
    LODWORD(v117) = 4;
    v72 = 4;
    v119 = EtwpQueryRegistryCallback;
    v122 = 4;
    v74 = 4;
    v124 = EtwpQueryRegistryCallback;
    v127 = 4;
    v76 = 4;
    v129 = EtwpQueryRegistryCallback;
    v132 = 4;
    v78 = 4;
    v134 = EtwpQueryRegistryCallback;
    v137 = 1;
    v80 = 1;
    LODWORD(v57) = 40;
    v140 = EtwpQueryRegistryCallback;
    v143 = 3;
    v82 = 3;
    LODWORD(v52) = 1024;
    v146 = EtwpQueryRegistryCallback;
    v149 = 3;
    v84 = 3;
    v85 = &v52;
    v12 = (_DWORD *)(v7 + 96);
    v152 = EtwpQueryRegistryCallback;
    v154 = &v86;
    v153 = L"ClockType";
    v156 = &v59;
    v87 = v7 + 40;
    v160 = &v88;
    v159 = L"MaxFileSize";
    v162 = &v60;
    v89 = v7 + 60;
    v166 = &v90;
    v165 = L"LogFileMode";
    v168 = &v61;
    v91 = v7 + 64;
    v172 = &v92;
    v171 = L"DisableRealtimePersistence";
    v93 = &v49;
    v177 = &v94;
    v176 = L"Guid";
    Buffer = (wchar_t *)&v42;
    p_GuidString = &GuidString;
    v183 = &v96;
    v182 = L"FileCounter";
    v188 = &v98;
    v187 = L"FileMax";
    v99 = &v45;
    v193 = &v100;
    v192 = L"PoolTagFilter";
    v155 = 4;
    v157 = 4;
    v86 = 4;
    v158 = EtwpQueryRegistryCallback;
    v161 = 4;
    v163 = 4;
    v88 = 4;
    v164 = EtwpQueryRegistryCallback;
    v167 = 4;
    v169 = 4;
    v90 = 4;
    v170 = EtwpQueryRegistryCallback;
    v173 = 4;
    v92 = 4;
    v175 = EtwpQueryRegistryCallback;
    v178 = 1;
    v94 = 1;
    v181 = EtwpQueryRegistryCallback;
    v184 = 4;
    v96 = 4;
    v97 = v7 + 96;
    v186 = EtwpQueryRegistryCallback;
    v189 = 4;
    v98 = 4;
    v191 = EtwpQueryRegistryCallback;
    v194 = 1;
    v197 = EtwpQueryRegistryCallback;
    LODWORD(v54) = 8;
    v195 = &v42;
    v101 = P;
    v55 = v7 + 1276;
    v199 = &v102;
    v198 = L"StackCaching";
    v103 = &v54;
    v205 = &v104;
    v204 = L"EnableSecurityProvider";
    v105 = &v46;
    v210 = &v106;
    v209 = L"DisallowList";
    v212 = &v42;
    v107 = v64;
    v216 = &v108;
    v215 = L"V2Options";
    v217 = 11;
    v108 = 11;
    v200 = 3;
    v102 = 3;
    v203 = EtwpQueryRegistryCallback;
    v206 = 4;
    v104 = 4;
    v208 = EtwpQueryRegistryCallback;
    v214 = EtwpQueryRegistryCallback;
    v218 = 8;
    v109 = v7 + 80;
    v100 = 1;
    v211 = 1;
    v106 = 1;
    RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v110, 0LL, Classa, 1);
    if ( RegistryValues >= 0 )
    {
      v13 = 180;
      if ( Handle )
      {
        if ( v44 )
        {
          v114 = (int *)(v7 + 96);
          v112 = &v96;
          *(_QWORD *)v110 = EtwpQueryRegistryCallback;
          v111 = L"FileCounter";
          v113 = 4;
          v70 = 4;
          v71 = (int *)(v7 + 96);
          *(_QWORD *)&v115 = 0LL;
        }
        else
        {
          v185 = v7 + 96;
          v114 = (int *)(v7 + 76);
          *((_QWORD *)&v117 + 1) = v7 + 48;
          v123 = v7 + 52;
          v128 = v7 + 68;
          v133 = v7 + 56;
          v138 = *(__int16 **)(v7 + 136);
          v139 = *(unsigned __int16 *)(v7 + 128);
          v144 = v58;
          v145 = v57;
          v150 = v53;
          v151 = v52;
          v156 = (int *)(v7 + 40);
          v162 = (int *)(v7 + 60);
          v168 = (int *)(v7 + 64);
          v174 = &v49;
          Buffer = GuidString.Buffer;
          Length = GuidString.Length;
          v190 = &v45;
          v195 = (__int16 *)P[1];
          v196 = LOWORD(P[0]);
          v201 = v55;
          v202 = v54;
          v207 = &v46;
          v212 = (__int16 *)v64[1];
          v213 = LOWORD(v64[0]);
        }
        RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, (__int64)v110, 0LL, Classb, 1);
      }
      v14 = *(_DWORD *)(v7 + 112);
      *(_DWORD *)(v7 + 112) = v14 | 2;
      if ( !v49 )
      {
        *(_DWORD *)(v7 + 112) = v14 | 3;
      }
      v15 = (unsigned int)v57 >> 2;
      if ( (unsigned __int16)((unsigned int)v57 >> 2) )
      {
        *(_WORD *)(v7 + 182) = 1;
        v16 = (unsigned __int16)(v15 + 1);
        *(_WORD *)(v7 + 180) = v16;
        ++*(_WORD *)(v7 + 178);
        *(_WORD *)(v7 + 176) += v15 + 1;
        v13 = 4 * v16 + 180;
      }
      v17 = v52;
      if ( (_DWORD)v52 )
      {
        *(_WORD *)(v7 + 226) = 3;
        v18 = (v17 >> 2) + 1;
        if ( (v17 & 3) == 0 )
        {
          LOWORD(v18) = v17 >> 2;
        }
        v19 = (unsigned __int16)(v18 + 1);
        *(_WORD *)(v7 + 224) = v19;
        ++*(_WORD *)(v7 + 178);
        *(_WORD *)(v7 + 176) += v18 + 1;
        v13 += 4 * v19;
        if ( (_WORD)v15 )
        {
          v20 = v7 + 4LL * *(unsigned __int16 *)(v7 + 180);
        }
        else
        {
          v20 = v7;
        }
        if ( v20 != v7 + 44 )
        {
          memmove((void *)(v20 + 180), (const void *)(v7 + 224), 4LL * (unsigned __int16)v18 + 4);
        }
      }
      if ( P[1] )
      {
        LOWORD(Disposition) = *(_WORD *)(v7 + 176);
        v21 = EtwpParsePoolTagFilter((__int64)P, v7 + 1256);
        v3 = v21;
        if ( v21 )
        {
          v22 = (unsigned __int16)Disposition;
          *(_WORD *)(v7 + 1254) = 4;
          v23 = (unsigned __int16)(v21 + 1);
          *(_WORD *)(v7 + 1252) = v23;
          ++*(_WORD *)(v7 + 178);
          *(_WORD *)(v7 + 176) += v21 + 1;
          v13 += 4 * v23;
          if ( 4 * v22 != 1076 )
          {
            memmove((void *)(v7 + 4 * v22 + 176), (const void *)(v7 + 1252), 4LL * v21 + 4);
          }
        }
      }
      if ( (_DWORD)v54 == 8 )
      {
        v24 = *(unsigned __int16 *)(v7 + 176);
        *(_WORD *)(v7 + 1274) = 5;
        *(_WORD *)(v7 + 1272) = 3;
        ++*(_WORD *)(v7 + 178);
        *(_WORD *)(v7 + 176) = v24 + 3;
        v13 += 12;
        if ( 4 * v24 != 1096 )
        {
          memmove((void *)(v7 + 4 * v24 + 176), (const void *)(v7 + 1272), 0xCuLL);
        }
      }
      if ( !(_WORD)v15 && !(_DWORD)v52 && !(_DWORD)v54 && !v3 )
      {
        *(_DWORD *)(v7 + 72) = 0;
      }
      if ( ((*(_DWORD *)(v7 + 64) & 0x500) == 0 || (*(_DWORD *)(v7 + 64) & 0x200) != 0)
        && !*(_QWORD *)(v7 + 136)
        && !RtlCreateUnicodeString((PUNICODE_STRING)(v7 + 128), L"%SystemRoot%") )
      {
        RegistryValues = STATUS_NO_MEMORY;
        goto LABEL_89;
      }
      if ( v46 )
      {
        v25 = *(_DWORD *)(v7 + 64);
        if ( (v25 & 0x80u) == 0 || (v25 & 0x100) == 0 || *(_QWORD *)(v7 + 136) )
        {
          RegistryValues = STATUS_ACCESS_DENIED;
          goto LABEL_89;
        }
        *(_DWORD *)(v7 + 112) |= 0x8004000u;
      }
      if ( v45 )
      {
        if ( ++*v12 > v45 || *v12 > 0x10u )
        {
          *v12 = 1;
        }
        v26 = (const WCHAR *)Handle;
        if ( !Handle )
        {
          v26 = (const WCHAR *)KeyHandle;
        }
        RtlWriteRegistryValue(0x40000000u, v26, L"FileCounter", 4u, (PVOID)(v7 + 96), 4u);
      }
      if ( !wcscmp(Str1, L"GlobalLogger") )
      {
        v27 = GlobalLoggerGuid;
        Guid = GlobalLoggerGuid;
      }
      else
      {
        if ( !GuidString.Buffer )
        {
          RegistryValues = STATUS_INVALID_PARAMETER;
          goto LABEL_89;
        }
        RegistryValues = RtlGUIDFromString(&GuidString, &Guid);
        if ( RegistryValues < 0 )
        {
          goto LABEL_89;
        }
        v27 = Guid;
      }
      v28 = *(_QWORD *)&v56.Length;
      v29 = *(_QWORD *)&v56.Length;
      *(_DWORD *)v7 = v13;
      *(GUID *)(v7 + 24) = v27;
      RegistryValues = EtwpStartLogger(v29, v7);
      if ( RegistryValues >= 0 )
      {
        v30 = *(unsigned __int16 *)(v7 + 8);
        if ( (_WORD)v30 && v46 )
        {
          for ( i = 0; i < 0x10; ++i )
          {
            if ( !*(_WORD *)(v28 + 2LL * i + 4304) )
            {
              *(_WORD *)(v28 + 2LL * i + 4304) = v30;
              break;
            }
          }
        }
        if ( LOWORD(v64[0]) )
        {
          v32 = LOWORD(v64[0]) / 0x4Cu;
          if ( LOWORD(v64[0]) == 76 * v32 )
          {
            v56.Buffer = (wchar_t *)v64[1];
            *(&v56.MaximumLength + 2) = 0;
            v56.Length = 76;
            *(_DWORD *)&v56.MaximumLength = (unsigned __int16)(WORD1(v64[0]) - LOWORD(v64[0]) + 76);
            if ( v32 <= 0x200 )
            {
              v33 = 0;
              if ( v32 )
              {
                while ( 1 )
                {
                  RegistryValues = RtlGUIDFromString(&v56, &Pool2[v33]);
                  if ( RegistryValues )
                  {
                    break;
                  }
                  v56.Buffer += 38;
                  if ( ++v33 >= v32 )
                  {
                    goto LABEL_86;
                  }
                }
              }
              else
              {
LABEL_86:
                if ( !RegistryValues )
                {
                  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                  EtwpUpdateDisallowList(CurrentServerSiloGlobals[104], v30, v32, Pool2);
                }
              }
            }
          }
        }
        v35 = (void **)PsGetCurrentServerSiloGlobals();
        EtwpEnableKeyProviders(v35[104], v30, v68, a3, v44);
      }
    }
  }
LABEL_89:
  v36 = (const WCHAR *)KeyHandle;
  if ( KeyHandle )
  {
    if ( RegistryValues < 0 )
    {
      v37 = RtlNtStatusToDosError(RegistryValues);
      v36 = (const WCHAR *)KeyHandle;
      ValueData = v37;
    }
    if ( Handle )
    {
      v36 = (const WCHAR *)Handle;
    }
    RtlWriteRegistryValue(0x40000000u, v36, L"Status", 4u, &ValueData, 4u);
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v7 )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(v7 + 128));
    ExFreePoolWithTag((PVOID)v7, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( GuidString.Buffer )
  {
    ExFreePool(GuidString.Buffer);
    GuidString = 0LL;
  }
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v64[1] )
  {
    ExFreePool(v64[1]);
  }
  return (unsigned int)RegistryValues;
}
