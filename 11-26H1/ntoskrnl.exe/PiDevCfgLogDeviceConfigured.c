/*
 * XREFs of PiDevCfgLogDeviceConfigured
 * Callers:
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer
 *     memset_0
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryObjectProperties
 *     PnpDuplicateUnicodeString
 *     PnpGetLogString
 *     PnpTraceDeviceConfig
 *     RtlCreateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 *     RtlTimeToTimeFields
 *     RtlUnicodeStringCopyStringEx
 *     RtlUnicodeStringPrintfEx
 */

void __fastcall PiDevCfgLogDeviceConfigured(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const WCHAR *a6,
        unsigned int *a7)
{
  const WCHAR *v7; // r12
  char v8; // r15
  __int64 v9; // rdi
  __int64 v11; // r9
  void *v12; // r9
  __int64 v13; // rdx
  wchar_t *Buffer; // r8
  unsigned __int16 Length; // dx
  unsigned int v16; // r9d
  char v17; // r13
  __int64 **v18; // rsi
  int *v19; // rdx
  int v20; // r8d
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  wchar_t *Pool2; // rax
  UNICODE_STRING v26; // xmm0
  __int64 *v27; // rbx
  NTSTATUS v28; // eax
  char v29; // si
  const wchar_t *v30; // r14
  __int64 v31; // rdx
  __int64 *v32; // rbx
  __int64 v33; // r15
  int *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  int *v38; // rax
  __int64 v39; // rdx
  int *v40; // rax
  int *v41; // rax
  const wchar_t *v42; // rdx
  const wchar_t *v43; // r8
  const wchar_t *v44; // r9
  const wchar_t *v45; // r10
  const wchar_t *v46; // r11
  char v47; // si
  const wchar_t *v48; // r14
  __int64 v49; // rdx
  __int64 *v50; // rbx
  __int64 v51; // r15
  int *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  int *v56; // rax
  __int64 v57; // rdx
  int *v58; // rax
  int *v59; // rax
  const wchar_t *v60; // rdx
  const wchar_t *v61; // r8
  const wchar_t *v62; // r9
  const wchar_t *v63; // r10
  const wchar_t *v64; // r11
  char v65; // si
  const wchar_t *v66; // r14
  __int64 v67; // rdx
  __int64 *v68; // rbx
  __int64 v69; // r15
  int *LogString; // rax
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rdx
  int *v74; // rax
  __int64 v75; // rdx
  int *v76; // rax
  int *v77; // rax
  const wchar_t *v78; // rdx
  const wchar_t *v79; // r8
  const wchar_t *v80; // r9
  const wchar_t *v81; // r10
  const wchar_t *v82; // r11
  char v83; // si
  const wchar_t *v84; // r14
  __int64 v85; // rdx
  __int64 *v86; // rbx
  __int64 v87; // r15
  int *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rdx
  int *v92; // rax
  __int64 v93; // rdx
  int *v94; // rax
  int *v95; // rax
  const wchar_t *v96; // rdx
  const wchar_t *v97; // r8
  const wchar_t *v98; // r9
  const wchar_t *v99; // r10
  const wchar_t *v100; // r11
  const WCHAR *v101; // r13
  __int64 **v102; // r14
  __int64 **v103; // rax
  int v104; // ecx
  int v105; // edx
  unsigned __int16 v106; // bx
  wchar_t *v107; // rax
  __int64 *v108; // rsi
  int v109; // r15d
  int v110; // r9d
  void *v111; // r9
  __int64 v112; // rdx
  unsigned __int16 v113; // dx
  unsigned int v114; // r8d
  UNICODE_STRING *v115; // r8
  UNICODE_STRING *v116; // rdx
  const wchar_t *v117; // rcx
  NTSTATUS v118; // ebx
  __int64 v119; // rbx
  __int64 v120; // rsi
  __int64 v121; // rax
  __int64 v122; // rax
  __int64 v123; // rcx
  __int64 v124; // rax
  wchar_t *v125; // r15
  unsigned __int16 v126; // r8
  unsigned int v127; // edx
  unsigned __int64 v128; // rcx
  wchar_t *v129; // r9
  unsigned __int16 v130; // r8
  unsigned int v131; // edx
  unsigned __int64 v132; // rcx
  wchar_t *v133; // r9
  unsigned __int16 v134; // r8
  unsigned int v135; // edx
  unsigned __int64 v136; // rcx
  wchar_t *v137; // r9
  unsigned __int16 v138; // r9
  unsigned int v139; // edx
  unsigned __int64 v140; // rcx
  wchar_t *v141; // r8
  void *v142; // r9
  __int64 v143; // rdx
  __int64 v144; // rcx
  wchar_t *v145; // rbx
  unsigned __int16 v146; // dx
  unsigned int v147; // r8d
  __int64 v148; // [rsp+20h] [rbp-140h]
  __int64 v149; // [rsp+20h] [rbp-140h]
  __int64 v150; // [rsp+20h] [rbp-140h]
  __int64 v151; // [rsp+28h] [rbp-138h]
  __int64 v152; // [rsp+28h] [rbp-138h]
  __int64 v153; // [rsp+30h] [rbp-130h]
  char v154; // [rsp+E0h] [rbp-80h] BYREF
  BOOL v155; // [rsp+E4h] [rbp-7Ch]
  int v156; // [rsp+E8h] [rbp-78h]
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v158; // [rsp+100h] [rbp-60h]
  UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-58h] BYREF
  UNICODE_STRING v160; // [rsp+118h] [rbp-48h] BYREF
  __int64 v161; // [rsp+128h] [rbp-38h]
  UNICODE_STRING v162; // [rsp+130h] [rbp-30h] BYREF
  UNICODE_STRING v163; // [rsp+140h] [rbp-20h] BYREF
  UNICODE_STRING v164; // [rsp+150h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp+0h] BYREF
  UNICODE_STRING v166; // [rsp+170h] [rbp+10h] BYREF
  UNICODE_STRING v167; // [rsp+180h] [rbp+20h] BYREF
  UNICODE_STRING v168; // [rsp+190h] [rbp+30h] BYREF
  UNICODE_STRING v169; // [rsp+1A0h] [rbp+40h] BYREF
  UNICODE_STRING GuidString; // [rsp+1B0h] [rbp+50h] BYREF
  UNICODE_STRING v171; // [rsp+1C0h] [rbp+60h] BYREF
  unsigned int *v172; // [rsp+1D0h] [rbp+70h]
  UNICODE_STRING v173; // [rsp+1D8h] [rbp+78h] BYREF
  UNICODE_STRING v174; // [rsp+1E8h] [rbp+88h] BYREF
  __int64 v175; // [rsp+1F8h] [rbp+98h]
  GUID Guid; // [rsp+200h] [rbp+A0h] BYREF
  __int64 *v177; // [rsp+210h] [rbp+B0h] BYREF
  int v178; // [rsp+218h] [rbp+B8h]
  UNICODE_STRING *p_DestinationString; // [rsp+220h] [rbp+C0h]
  int v180; // [rsp+22Ch] [rbp+CCh]
  int v181; // [rsp+230h] [rbp+D0h]
  __int64 *v182; // [rsp+238h] [rbp+D8h]
  int v183; // [rsp+240h] [rbp+E0h]
  void *p_UnicodeString; // [rsp+248h] [rbp+E8h]
  int v185; // [rsp+250h] [rbp+F0h]
  int v186; // [rsp+254h] [rbp+F4h]
  int v187; // [rsp+258h] [rbp+F8h]
  __int64 *v188; // [rsp+260h] [rbp+100h]
  int v189; // [rsp+268h] [rbp+108h]
  UNICODE_STRING *v190; // [rsp+270h] [rbp+110h]
  int v191; // [rsp+27Ch] [rbp+11Ch]
  int v192; // [rsp+280h] [rbp+120h]
  __int64 *v193; // [rsp+288h] [rbp+128h]
  int v194; // [rsp+290h] [rbp+130h]
  UNICODE_STRING *v195; // [rsp+298h] [rbp+138h]
  int v196; // [rsp+2A0h] [rbp+140h]
  int v197; // [rsp+2A4h] [rbp+144h]
  int v198; // [rsp+2A8h] [rbp+148h]
  wchar_t pszDest[12]; // [rsp+2B0h] [rbp+150h] BYREF
  wchar_t v200[24]; // [rsp+2C8h] [rbp+168h] BYREF

  v7 = 0LL;
  v172 = a7;
  v156 = a4;
  v175 = a3;
  v8 = a4;
  v158 = a2;
  v9 = a3;
  v161 = a1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v171.Length = 0LL;
  v171.Buffer = 0LL;
  v154 = 0;
  *(_QWORD *)&v166.Length = 0LL;
  v166.Buffer = 0LL;
  *(_QWORD *)&v167.Length = 0LL;
  v167.Buffer = 0LL;
  *(_QWORD *)&v168.Length = 0LL;
  v168.Buffer = 0LL;
  *(_QWORD *)&v160.Length = 0LL;
  v160.Buffer = 0LL;
  *(_QWORD *)&v169.Length = 0LL;
  v169.Buffer = 0LL;
  *(_QWORD *)&v163.Length = 0LL;
  v163.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  *(_QWORD *)&v164.Length = 0LL;
  v164.Buffer = 0LL;
  TimeFields = 0LL;
  v173 = 0LL;
  Guid = 0LL;
  v162 = 0LL;
  v174 = 0LL;
  if ( (byte_140EF466A & 0x30) != 0x30 )
  {
    goto LABEL_201;
  }
  v11 = 65534LL;
  if ( a3 )
  {
    memset_0(&v177, 0, 0xA0uLL);
    v12 = *(void **)(v9 + 16);
    v13 = *(_QWORD *)(v9 + 64);
    v177 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
    v178 = 18;
    p_DestinationString = &DestinationString;
    v182 = DEVPKEY_DriverPackage_DriverFlightIds;
    p_UnicodeString = &UnicodeString;
    v188 = DEVPKEY_DriverPackage_SubmissionId;
    v190 = &v171;
    v193 = &DEVPKEY_DriverPackage_Isolated;
    v189 = 18;
    v195 = (UNICODE_STRING *)&v154;
    v180 = 6;
    v183 = 8210;
    v186 = 6;
    v191 = 6;
    v194 = 17;
    v196 = 1;
    if ( (int)PiDevCfgQueryObjectProperties(6LL, v13, 8u, v12, (__int64)&v177, 4u) < 0 )
    {
      goto LABEL_201;
    }
    v155 = 1;
    if ( v181 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    if ( v187 < 0 )
    {
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    Buffer = UnicodeString.Buffer;
    if ( UnicodeString.Buffer && (Length = UnicodeString.Length, UnicodeString.Length > 4u) )
    {
      v16 = 0;
      if ( (unsigned __int64)UnicodeString.Length >> 1 != 2 )
      {
        do
        {
          if ( !Buffer[v16] )
          {
            Buffer[v16] = 59;
            Buffer = UnicodeString.Buffer;
            Length = UnicodeString.Length;
          }
          ++v16;
        }
        while ( v16 < ((unsigned __int64)Length >> 1) - 2 );
        v8 = v156;
      }
      UnicodeString.Length = Length - 2;
    }
    else
    {
      RtlFreeAnsiString(&UnicodeString);
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    if ( v192 < 0 )
    {
      RtlInitUnicodeString(&v171, 0LL);
    }
    if ( v198 < 0 )
    {
      v154 = 0;
    }
    if ( DestinationString.Buffer )
    {
      v155 = RtlEqualUnicodeString((PCUNICODE_STRING)(v9 + 40), &DestinationString, 1u) != 0;
    }
    RtlTimeToTimeFields((PLARGE_INTEGER)(v9 + 112), &TimeFields);
    LODWORD(v151) = TimeFields.Year;
    LODWORD(v148) = TimeFields.Day;
    if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%02d/%02d/%04d", (unsigned int)TimeFields.Month, v148, v151) < 0 )
    {
      pszDest[0] = 0;
    }
    LODWORD(v152) = HIWORD(*(_DWORD *)(v9 + 120));
    LODWORD(v149) = *(unsigned __int16 *)(v9 + 124);
    if ( RtlStringCchPrintfW(
           v200,
           0x18uLL,
           L"%u.%u.%u.%u",
           (unsigned __int16)HIWORD(*(_DWORD *)(v9 + 124)),
           v149,
           v152,
           *(unsigned __int16 *)(v9 + 120)) < 0 )
    {
      v200[0] = 0;
    }
    v17 = 0;
    v11 = 65534LL;
    if ( *(_DWORD *)(v9 + 108) != -1 )
    {
      v17 = *(_DWORD *)(v9 + 108);
    }
  }
  else
  {
    pszDest[0] = 0;
    v17 = 0;
    v200[0] = 0;
    v155 = 0;
  }
  v18 = (__int64 **)(a2 + 24);
  v19 = *(int **)(a2 + 24);
  if ( v19 != (int *)(a2 + 24) )
  {
    v20 = 0;
    do
    {
      v21 = *((unsigned __int16 *)v19 + 20) + *((unsigned __int16 *)v19 + 36) + v20;
      v22 = *((_QWORD *)v19 + 22);
      if ( v22 )
      {
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( *(_WORD *)(v22 + 2 * v23) );
        v20 = v21 + 2 * v23 + 24;
      }
      else if ( v19[108] >= 0 )
      {
        v20 = v21 + 22;
      }
      else
      {
        v20 = v21 + 44;
      }
      v19 = *(int **)v19;
    }
    while ( v19 != (int *)v18 );
    v24 = v20 + 2;
    if ( (unsigned int)(v20 + 2) > 0xFFFE )
    {
      v24 = -2;
    }
    v163.MaximumLength = v24;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'grtS');
    v163.Buffer = Pool2;
    if ( Pool2 )
    {
      v26 = v163;
      *Pool2 = 0;
      v27 = *v18;
      TimeFields = (TIME_FIELDS)v26;
      while ( 1 )
      {
        if ( v27 == (__int64 *)v18
          || v27 != *v18
          && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0 )
        {
          goto LABEL_55;
        }
        LODWORD(v153) = *((_DWORD *)v27 + 27);
        if ( RtlUnicodeStringPrintfEx(
               (PUNICODE_STRING)&TimeFields,
               (PUNICODE_STRING)&TimeFields,
               0x800u,
               L"%wZ:%wZ:%08X",
               v27 + 5,
               v27 + 9,
               v153) < 0 )
        {
          goto LABEL_55;
        }
        if ( v27[22] )
        {
          v28 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":%ws",
                  v27[22]);
        }
        else
        {
          if ( *((int *)v27 + 108) >= 0 )
          {
            goto LABEL_53;
          }
          LODWORD(v150) = *((_DWORD *)v27 + 108);
          v28 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":0x%08X",
                  v150);
        }
        if ( v28 < 0 )
        {
          goto LABEL_55;
        }
LABEL_53:
        v27 = (__int64 *)*v27;
      }
    }
    goto LABEL_201;
  }
LABEL_55:
  if ( a5 < 0 )
  {
    if ( a5 == -1073740959 )
    {
      if ( (byte_140EF466A & 0x40) == 0 )
      {
        goto LABEL_95;
      }
      v65 = v8 & 1;
      if ( v9 )
      {
        v66 = *(const wchar_t **)(v9 + 64);
        if ( *(_DWORD *)(v9 + 108) != -1 )
        {
          v67 = v9 + 72;
          goto LABEL_82;
        }
      }
      else
      {
        v66 = L"null";
      }
      v67 = 0LL;
      if ( !v9 )
      {
        v68 = PiDevCfgNullGuid;
        v69 = 0LL;
        goto LABEL_84;
      }
LABEL_82:
      v68 = (__int64 *)(v9 + 224);
      v69 = v9 + 256;
      v7 = (const WCHAR *)(v9 + 88);
LABEL_84:
      LogString = PnpGetLogString(*(_QWORD *)(v161 + 16) + 40LL, v67, a3, v11);
      PnpGetLogString((__int64)&v163, v71, v72, LogString);
      v74 = PnpGetLogString(v73);
      v76 = PnpGetLogString((__int64)v7, v75, v74);
      v77 = PnpGetLogString(v69, v76);
      McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
        v155,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
        (__int64)v79,
        *(const wchar_t **)(v158 + 8),
        v82,
        (__int64)v68,
        pszDest,
        v200,
        (const wchar_t *)v77,
        v155,
        v78,
        v17,
        v79,
        v81,
        v65,
        97,
        v80,
        v66);
      goto LABEL_94;
    }
    if ( (byte_140EF466A & 0x20) == 0 )
    {
      goto LABEL_95;
    }
    v83 = v8 & 1;
    if ( v9 )
    {
      v84 = *(const wchar_t **)(v9 + 64);
      if ( *(_DWORD *)(v9 + 108) != -1 )
      {
        v85 = v9 + 72;
        goto LABEL_91;
      }
    }
    else
    {
      v84 = L"null";
    }
    v85 = 0LL;
    if ( !v9 )
    {
      v86 = PiDevCfgNullGuid;
      v87 = 0LL;
      goto LABEL_93;
    }
LABEL_91:
    v86 = (__int64 *)(v9 + 224);
    v87 = v9 + 256;
    v7 = (const WCHAR *)(v9 + 88);
LABEL_93:
    v88 = PnpGetLogString(*(_QWORD *)(v161 + 16) + 40LL, v85, a3, v11);
    PnpGetLogString((__int64)&v163, v89, v90, v88);
    v92 = PnpGetLogString(v91);
    v94 = PnpGetLogString((__int64)v7, v93, v92);
    v95 = PnpGetLogString(v87, v94);
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v155,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
      (__int64)v97,
      *(const wchar_t **)(v158 + 8),
      v100,
      (__int64)v86,
      pszDest,
      v200,
      (const wchar_t *)v95,
      v155,
      v96,
      v17,
      v97,
      v99,
      v83,
      a5,
      v98,
      v84);
    goto LABEL_94;
  }
  if ( (v8 & 0x70) != 0 )
  {
    if ( (byte_140EF466A & 0x40) == 0 )
    {
      goto LABEL_95;
    }
    v47 = v8 & 1;
    if ( v9 )
    {
      v48 = *(const wchar_t **)(v9 + 64);
      if ( *(_DWORD *)(v9 + 108) != -1 )
      {
        v49 = v9 + 72;
        goto LABEL_72;
      }
    }
    else
    {
      v48 = L"null";
    }
    v49 = 0LL;
    if ( !v9 )
    {
      v50 = PiDevCfgNullGuid;
      v51 = 0LL;
      goto LABEL_74;
    }
LABEL_72:
    v50 = (__int64 *)(v9 + 224);
    v51 = v9 + 256;
    v7 = (const WCHAR *)(v9 + 88);
LABEL_74:
    v52 = PnpGetLogString(*(_QWORD *)(v161 + 16) + 40LL, v49, a3, v11);
    PnpGetLogString((__int64)&v163, v53, v54, v52);
    v56 = PnpGetLogString(v55);
    v58 = PnpGetLogString((__int64)v7, v57, v56);
    v59 = PnpGetLogString(v51, v58);
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v155,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
      (__int64)v61,
      *(const wchar_t **)(v158 + 8),
      v64,
      (__int64)v50,
      pszDest,
      v200,
      (const wchar_t *)v59,
      v155,
      v60,
      v17,
      v61,
      v63,
      v47,
      a5,
      v62,
      v48);
    goto LABEL_94;
  }
  if ( (byte_140EF466A & 0x10) != 0 )
  {
    v29 = v8 & 1;
    if ( v9 )
    {
      v30 = *(const wchar_t **)(v9 + 64);
      if ( *(_DWORD *)(v9 + 108) != -1 )
      {
        v31 = v9 + 72;
        goto LABEL_63;
      }
    }
    else
    {
      v30 = L"null";
    }
    v31 = 0LL;
    if ( !v9 )
    {
      v32 = PiDevCfgNullGuid;
      v33 = 0LL;
      goto LABEL_65;
    }
LABEL_63:
    v32 = (__int64 *)(v9 + 224);
    v33 = v9 + 256;
    v7 = (const WCHAR *)(v9 + 88);
LABEL_65:
    v34 = PnpGetLogString(*(_QWORD *)(v161 + 16) + 40LL, v31, a3, v11);
    PnpGetLogString((__int64)&v163, v35, v36, v34);
    v38 = PnpGetLogString(v37);
    v40 = PnpGetLogString((__int64)v7, v39, v38);
    v41 = PnpGetLogString(v33, v40);
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v155,
      (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
      (__int64)v43,
      *(const wchar_t **)(v158 + 8),
      v46,
      (__int64)v32,
      pszDest,
      v200,
      (const wchar_t *)v41,
      v155,
      v42,
      v17,
      v43,
      v45,
      v29,
      a5,
      v44,
      v30);
LABEL_94:
    v8 = v156;
    v7 = 0LL;
  }
LABEL_95:
  if ( !v9 )
  {
    goto LABEL_201;
  }
  v101 = a6;
  v102 = (__int64 **)(v9 + 208);
  v103 = *(__int64 ***)(v9 + 208);
  v104 = 0;
  if ( v103 != (__int64 **)(v9 + 208) )
  {
    do
    {
      v103 = (__int64 **)*v103;
      v105 = v104++;
    }
    while ( v103 != v102 );
    if ( v104 )
    {
      v106 = 0x7FFF;
      if ( (unsigned int)(1646 * v105 + 1648) <= 0x7FFF )
      {
        v106 = 1646 * v105 + 1648;
        v164.MaximumLength = v106;
      }
      else
      {
        v164.MaximumLength = 0x7FFF;
      }
      v164.Length = 0;
      v107 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v106, 'grtS');
      v164.Buffer = v107;
      if ( !v107 )
      {
        goto LABEL_201;
      }
      memset_0(v107, 0, v106);
      v108 = *v102;
      v164.MaximumLength = v106 - 2;
      TimeFields = (TIME_FIELDS)v164;
      if ( v108 != (__int64 *)v102 )
      {
        v109 = v8 & 1;
        do
        {
          v110 = v109 | 0x10;
          if ( !*((_DWORD *)v108 + 101) )
          {
            v110 = v109;
          }
          PiDevCfgLogDeviceConfigured(v161, v158, (_DWORD)v108, v110, a5, (__int64)v101, (__int64)v172);
          memset_0(&v177, 0, 0xA0uLL);
          v111 = (void *)v108[2];
          v177 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
          p_DestinationString = &v173;
          v182 = DEVPKEY_DriverPackage_ExtensionId;
          p_UnicodeString = &Guid;
          v180 = 6;
          v188 = DEVPKEY_DriverPackage_DriverFlightIds;
          v191 = 6;
          v190 = &v162;
          v193 = DEVPKEY_DriverPackage_SubmissionId;
          v195 = &v174;
          v197 = 6;
          v112 = v108[8];
          v178 = 18;
          v183 = 13;
          v185 = 16;
          v189 = 8210;
          v194 = 18;
          if ( (int)PiDevCfgQueryObjectProperties(18LL, v112, 8u, v111, (__int64)&v177, 4u) >= 0 )
          {
            if ( v181 < 0 && !RtlCreateUnicodeString(&v173, (PCWSTR)v108[6]) )
            {
              RtlInitUnicodeString(&v173, 0LL);
            }
            if ( v187 < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
            {
              RtlInitUnicodeString(&GuidString, 0LL);
            }
            if ( v192 < 0 )
            {
              RtlInitUnicodeString(&v162, 0LL);
            }
            if ( v162.Buffer && (v113 = v162.Length, v162.Length > 4u) )
            {
              v114 = 0;
              if ( (unsigned __int64)v162.Length >> 1 != 2 )
              {
                do
                {
                  if ( !v162.Buffer[v114] )
                  {
                    v162.Buffer[v114] = 59;
                    v113 = v162.Length;
                  }
                  ++v114;
                }
                while ( v114 < ((unsigned __int64)v113 >> 1) - 2 );
                v101 = a6;
              }
              v162.Length = v113 - 2;
            }
            else
            {
              RtlFreeAnsiString(&v162);
              RtlInitUnicodeString(&v162, 0LL);
            }
            if ( v198 < 0 )
            {
              RtlInitUnicodeString(&v174, 0LL);
            }
            v115 = &v174;
            if ( !v174.Buffer )
            {
              v115 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            v116 = &v162;
            v117 = L",";
            if ( !v162.Buffer )
            {
              v116 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            if ( v108 == *v102 )
            {
              v117 = &word_140B9AE10;
            }
            v118 = RtlUnicodeStringPrintfEx(
                     (PUNICODE_STRING)&TimeFields,
                     (PUNICODE_STRING)&TimeFields,
                     0x800u,
                     L"%ws%wZ:%wZ:%wZ:%wZ",
                     v117,
                     &v173,
                     &GuidString,
                     v116,
                     v115);
            RtlFreeAnsiString(&GuidString);
            RtlFreeAnsiString(&v162);
            RtlFreeAnsiString(&v173);
            RtlFreeAnsiString(&v174);
            if ( v118 < 0 )
            {
              break;
            }
          }
          v108 = (__int64 *)*v108;
        }
        while ( v108 != (__int64 *)v102 );
        v9 = v175;
        v7 = 0LL;
      }
    }
  }
  v119 = v158;
  v120 = 0LL;
  if ( *(_QWORD *)(v158 + 48) )
  {
    v7 = *(const WCHAR **)(v158 + 48);
  }
  if ( *(_QWORD *)(v158 + 64) )
  {
    if ( *(_WORD *)(v158 + 56) > 2u )
    {
      v120 = *(_QWORD *)(v158 + 64);
      v121 = -1LL;
      do
      {
        ++v121;
      }
      while ( *(_WORD *)(v120 + 2 * v121) );
      if ( *(_WORD *)(v120 + 2 * v121 + 2) )
      {
        do
        {
          v122 = -1LL;
          do
          {
            ++v122;
          }
          while ( *(_WORD *)(v120 + 2 * v122) );
          v123 = v120 + 2 * v122;
          v124 = -1LL;
          v120 = v123 + 2;
          do
          {
            ++v124;
          }
          while ( *(_WORD *)(v120 + 2 * v124) );
        }
        while ( *(_WORD *)(v123 + 2 * v124 + 4) );
      }
    }
  }
  v125 = DestinationString.Buffer;
  if ( !DestinationString.Buffer )
  {
    v125 = *(wchar_t **)(v9 + 48);
  }
  if ( *(_QWORD *)(v9 + 296) && *(_WORD *)(v9 + 288) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v166, v9 + 288) )
    {
      goto LABEL_201;
    }
    v126 = v166.Length;
    v127 = 0;
    v128 = ((unsigned __int64)v166.Length >> 1) - 2;
    if ( (unsigned __int64)v166.Length >> 1 != 2 )
    {
      v129 = v166.Buffer;
      do
      {
        if ( !v129[v127] )
        {
          v129[v127] = 59;
        }
        ++v127;
      }
      while ( v127 < v128 );
    }
    v166.Length = v126 - 2;
  }
  if ( *(_QWORD *)(v9 + 312) && *(_WORD *)(v9 + 304) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v167, v9 + 304) )
    {
      goto LABEL_201;
    }
    v130 = v167.Length;
    v131 = 0;
    v132 = ((unsigned __int64)v167.Length >> 1) - 2;
    if ( (unsigned __int64)v167.Length >> 1 != 2 )
    {
      v133 = v167.Buffer;
      do
      {
        if ( !v133[v131] )
        {
          v133[v131] = 59;
        }
        ++v131;
      }
      while ( v131 < v132 );
      v101 = a6;
    }
    v167.Length = v130 - 2;
  }
  if ( *(_QWORD *)(v9 + 328) && *(_WORD *)(v9 + 320) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v168, v9 + 320) )
    {
      goto LABEL_201;
    }
    v134 = v168.Length;
    v135 = 0;
    v136 = ((unsigned __int64)v168.Length >> 1) - 2;
    if ( (unsigned __int64)v168.Length >> 1 != 2 )
    {
      v137 = v168.Buffer;
      do
      {
        if ( !v137[v135] )
        {
          v137[v135] = 59;
        }
        ++v135;
      }
      while ( v135 < v136 );
    }
    v168.Length = v134 - 2;
  }
  if ( *(_QWORD *)(v9 + 392) && *(_WORD *)(v9 + 384) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v169, v9 + 384) )
    {
      goto LABEL_201;
    }
    v138 = v169.Length;
    v139 = 0;
    v140 = ((unsigned __int64)v169.Length >> 1) - 2;
    if ( (unsigned __int64)v169.Length >> 1 != 2 )
    {
      v141 = v169.Buffer;
      do
      {
        if ( !v141[v139] )
        {
          v141[v139] = 59;
        }
        ++v139;
      }
      while ( v139 < v140 );
      v101 = a6;
    }
    v169.Length = v138 - 2;
  }
  memset_0(&v177, 0, 0xA0uLL);
  v142 = *(void **)(v119 + 16);
  v143 = *(_QWORD *)(v119 + 8);
  v177 = DEVPKEY_Device_DriverSoftwareLinks;
  p_DestinationString = &v160;
  v182 = DEVPKEY_Device_PendingSoftwareInstall;
  v178 = 8210;
  v180 = 6;
  v183 = 17;
  p_UnicodeString = 0LL;
  v185 = 0;
  if ( (int)PiDevCfgQueryObjectProperties(v144, v143, 1u, v142, (__int64)&v177, 2u) >= 0 )
  {
    if ( v181 < 0 )
    {
      RtlInitUnicodeString(&v160, 0LL);
    }
    v145 = v160.Buffer;
    if ( v160.Buffer && (v146 = v160.Length, v160.Length > 4u) )
    {
      v147 = 0;
      if ( (unsigned __int64)v160.Length >> 1 != 2 )
      {
        do
        {
          if ( !v145[v147] )
          {
            v145[v147] = 59;
            v145 = v160.Buffer;
            v146 = v160.Length;
          }
          ++v147;
        }
        while ( v147 < ((unsigned __int64)v146 >> 1) - 2 );
        v101 = a6;
      }
      v160.Length = v146 - 2;
    }
    else
    {
      RtlFreeAnsiString(&v160);
      RtlInitUnicodeString(&v160, 0LL);
      v145 = v160.Buffer;
    }
    PnpTraceDeviceConfig(
      (unsigned __int16 *)(v161 + 40),
      (unsigned __int16 *)(*(_QWORD *)(v161 + 16) + 40LL),
      v7,
      v120,
      *(_QWORD *)(v9 + 248),
      *(const WCHAR **)(v9 + 64),
      v125,
      *(const WCHAR **)(v9 + 264),
      pszDest,
      v200,
      v171.Buffer,
      *(const WCHAR **)(v9 + 80),
      *(const WCHAR **)(v9 + 280),
      v166.Buffer,
      v167.Buffer,
      v168.Buffer,
      v145,
      v187 == -1073741789,
      v164.Buffer,
      v169.Buffer,
      v155,
      v154 != 0,
      &UnicodeString.Length,
      PnpSetupInProgress != 0,
      (v156 & 0x70) != 0,
      v101,
      a5,
      v172);
  }
LABEL_201:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v163);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v171);
  RtlFreeAnsiString(&v164);
  RtlFreeAnsiString(&v166);
  RtlFreeAnsiString(&v167);
  RtlFreeAnsiString(&v168);
  RtlFreeAnsiString(&v160);
  RtlFreeAnsiString(&v169);
}
