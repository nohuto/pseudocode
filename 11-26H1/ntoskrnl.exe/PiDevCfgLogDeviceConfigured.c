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
  void *v11; // r9
  __int64 v12; // rdx
  wchar_t *Buffer; // r8
  unsigned __int16 Length; // dx
  unsigned int v15; // r9d
  char v16; // r13
  __int64 **v17; // rsi
  int *v18; // rdx
  int v19; // r8d
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  wchar_t *Pool2; // rax
  UNICODE_STRING v25; // xmm0
  __int64 *v26; // rbx
  NTSTATUS v27; // eax
  char v28; // si
  const wchar_t *v29; // r14
  __int64 *v30; // rbx
  __int64 v31; // r15
  __int64 v32; // rdx
  int *v33; // rax
  const wchar_t *v34; // rdx
  const wchar_t *v35; // r8
  const wchar_t *v36; // r9
  const wchar_t *v37; // r10
  const wchar_t *v38; // r11
  char v39; // si
  const wchar_t *v40; // r14
  __int64 *v41; // rbx
  __int64 v42; // r15
  __int64 v43; // rdx
  int *v44; // rax
  const wchar_t *v45; // rdx
  const wchar_t *v46; // r8
  const wchar_t *v47; // r9
  const wchar_t *v48; // r10
  const wchar_t *v49; // r11
  char v50; // si
  const wchar_t *v51; // r14
  __int64 *v52; // rbx
  __int64 v53; // r15
  __int64 v54; // rdx
  int *LogString; // rax
  const wchar_t *v56; // rdx
  const wchar_t *v57; // r8
  const wchar_t *v58; // r9
  const wchar_t *v59; // r10
  const wchar_t *v60; // r11
  char v61; // si
  const wchar_t *v62; // r14
  __int64 *v63; // rbx
  __int64 v64; // r15
  __int64 v65; // rdx
  int *v66; // rax
  const wchar_t *v67; // rdx
  const wchar_t *v68; // r8
  const wchar_t *v69; // r9
  const wchar_t *v70; // r10
  const wchar_t *v71; // r11
  const WCHAR *v72; // r13
  __int64 **v73; // r14
  __int64 **v74; // rax
  int v75; // ecx
  int v76; // edx
  unsigned __int16 v77; // bx
  wchar_t *v78; // rax
  __int64 *v79; // rsi
  int v80; // r15d
  int v81; // r9d
  void *v82; // r9
  __int64 v83; // rdx
  unsigned __int16 v84; // dx
  unsigned int v85; // r8d
  UNICODE_STRING *v86; // r8
  UNICODE_STRING *v87; // rdx
  const wchar_t *v88; // rcx
  NTSTATUS v89; // ebx
  __int64 v90; // rbx
  __int64 v91; // rsi
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  wchar_t *v96; // r15
  unsigned __int16 v97; // r8
  unsigned int v98; // edx
  unsigned __int64 v99; // rcx
  wchar_t *v100; // r9
  unsigned __int16 v101; // r8
  unsigned int v102; // edx
  unsigned __int64 v103; // rcx
  wchar_t *v104; // r9
  unsigned __int16 v105; // r8
  unsigned int v106; // edx
  unsigned __int64 v107; // rcx
  wchar_t *v108; // r9
  unsigned __int16 v109; // r9
  unsigned int v110; // edx
  unsigned __int64 v111; // rcx
  wchar_t *v112; // r8
  void *v113; // r9
  __int64 v114; // rdx
  __int64 v115; // rcx
  wchar_t *v116; // rbx
  unsigned __int16 v117; // dx
  unsigned int v118; // r8d
  __int64 v119; // [rsp+20h] [rbp-140h]
  __int64 v120; // [rsp+20h] [rbp-140h]
  __int64 v121; // [rsp+20h] [rbp-140h]
  __int64 v122; // [rsp+28h] [rbp-138h]
  __int64 v123; // [rsp+28h] [rbp-138h]
  __int64 v124; // [rsp+30h] [rbp-130h]
  char v125; // [rsp+E0h] [rbp-80h] BYREF
  BOOL v126; // [rsp+E4h] [rbp-7Ch]
  int v127; // [rsp+E8h] [rbp-78h]
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v129; // [rsp+100h] [rbp-60h]
  UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-58h] BYREF
  UNICODE_STRING v131; // [rsp+118h] [rbp-48h] BYREF
  __int64 v132; // [rsp+128h] [rbp-38h]
  UNICODE_STRING v133; // [rsp+130h] [rbp-30h] BYREF
  UNICODE_STRING v134; // [rsp+140h] [rbp-20h] BYREF
  UNICODE_STRING v135; // [rsp+150h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp+0h] BYREF
  UNICODE_STRING v137; // [rsp+170h] [rbp+10h] BYREF
  UNICODE_STRING v138; // [rsp+180h] [rbp+20h] BYREF
  UNICODE_STRING v139; // [rsp+190h] [rbp+30h] BYREF
  UNICODE_STRING v140; // [rsp+1A0h] [rbp+40h] BYREF
  UNICODE_STRING GuidString; // [rsp+1B0h] [rbp+50h] BYREF
  UNICODE_STRING v142; // [rsp+1C0h] [rbp+60h] BYREF
  unsigned int *v143; // [rsp+1D0h] [rbp+70h]
  UNICODE_STRING v144; // [rsp+1D8h] [rbp+78h] BYREF
  UNICODE_STRING v145; // [rsp+1E8h] [rbp+88h] BYREF
  __int64 v146; // [rsp+1F8h] [rbp+98h]
  GUID Guid; // [rsp+200h] [rbp+A0h] BYREF
  __int64 *v148; // [rsp+210h] [rbp+B0h] BYREF
  int v149; // [rsp+218h] [rbp+B8h]
  UNICODE_STRING *p_DestinationString; // [rsp+220h] [rbp+C0h]
  int v151; // [rsp+22Ch] [rbp+CCh]
  int v152; // [rsp+230h] [rbp+D0h]
  __int64 *v153; // [rsp+238h] [rbp+D8h]
  int v154; // [rsp+240h] [rbp+E0h]
  void *p_UnicodeString; // [rsp+248h] [rbp+E8h]
  int v156; // [rsp+250h] [rbp+F0h]
  int v157; // [rsp+254h] [rbp+F4h]
  int v158; // [rsp+258h] [rbp+F8h]
  __int64 *v159; // [rsp+260h] [rbp+100h]
  int v160; // [rsp+268h] [rbp+108h]
  UNICODE_STRING *v161; // [rsp+270h] [rbp+110h]
  int v162; // [rsp+27Ch] [rbp+11Ch]
  int v163; // [rsp+280h] [rbp+120h]
  __int64 *v164; // [rsp+288h] [rbp+128h]
  int v165; // [rsp+290h] [rbp+130h]
  UNICODE_STRING *v166; // [rsp+298h] [rbp+138h]
  int v167; // [rsp+2A0h] [rbp+140h]
  int v168; // [rsp+2A4h] [rbp+144h]
  int v169; // [rsp+2A8h] [rbp+148h]
  wchar_t pszDest[12]; // [rsp+2B0h] [rbp+150h] BYREF
  wchar_t v171[24]; // [rsp+2C8h] [rbp+168h] BYREF

  v7 = 0LL;
  v143 = a7;
  v127 = a4;
  v146 = a3;
  v8 = a4;
  v129 = a2;
  v9 = a3;
  v132 = a1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v142.Length = 0LL;
  v142.Buffer = 0LL;
  v125 = 0;
  *(_QWORD *)&v137.Length = 0LL;
  v137.Buffer = 0LL;
  *(_QWORD *)&v138.Length = 0LL;
  v138.Buffer = 0LL;
  *(_QWORD *)&v139.Length = 0LL;
  v139.Buffer = 0LL;
  *(_QWORD *)&v131.Length = 0LL;
  v131.Buffer = 0LL;
  *(_QWORD *)&v140.Length = 0LL;
  v140.Buffer = 0LL;
  *(_QWORD *)&v134.Length = 0LL;
  v134.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  *(_QWORD *)&v135.Length = 0LL;
  v135.Buffer = 0LL;
  TimeFields = 0LL;
  v144 = 0LL;
  Guid = 0LL;
  v133 = 0LL;
  v145 = 0LL;
  if ( (byte_140EF466A & 0x30) != 0x30 )
  {
    goto LABEL_201;
  }
  if ( a3 )
  {
    memset_0(&v148, 0, 0xA0uLL);
    v11 = *(void **)(v9 + 16);
    v12 = *(_QWORD *)(v9 + 64);
    v148 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
    v149 = 18;
    p_DestinationString = &DestinationString;
    v153 = DEVPKEY_DriverPackage_DriverFlightIds;
    p_UnicodeString = &UnicodeString;
    v159 = DEVPKEY_DriverPackage_SubmissionId;
    v161 = &v142;
    v164 = &DEVPKEY_DriverPackage_Isolated;
    v160 = 18;
    v166 = (UNICODE_STRING *)&v125;
    v151 = 6;
    v154 = 8210;
    v157 = 6;
    v162 = 6;
    v165 = 17;
    v167 = 1;
    if ( (int)PiDevCfgQueryObjectProperties(6LL, v12, 8u, v11, (__int64)&v148, 4u) < 0 )
    {
      goto LABEL_201;
    }
    v126 = 1;
    if ( v152 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    if ( v158 < 0 )
    {
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    Buffer = UnicodeString.Buffer;
    if ( UnicodeString.Buffer && (Length = UnicodeString.Length, UnicodeString.Length > 4u) )
    {
      v15 = 0;
      if ( (unsigned __int64)UnicodeString.Length >> 1 != 2 )
      {
        do
        {
          if ( !Buffer[v15] )
          {
            Buffer[v15] = 59;
            Buffer = UnicodeString.Buffer;
            Length = UnicodeString.Length;
          }
          ++v15;
        }
        while ( v15 < ((unsigned __int64)Length >> 1) - 2 );
        v8 = v127;
      }
      UnicodeString.Length = Length - 2;
    }
    else
    {
      RtlFreeAnsiString(&UnicodeString);
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    if ( v163 < 0 )
    {
      RtlInitUnicodeString(&v142, 0LL);
    }
    if ( v169 < 0 )
    {
      v125 = 0;
    }
    if ( DestinationString.Buffer )
    {
      v126 = RtlEqualUnicodeString((PCUNICODE_STRING)(v9 + 40), &DestinationString, 1u) != 0;
    }
    RtlTimeToTimeFields((PLARGE_INTEGER)(v9 + 112), &TimeFields);
    LODWORD(v122) = TimeFields.Year;
    LODWORD(v119) = TimeFields.Day;
    if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%02d/%02d/%04d", (unsigned int)TimeFields.Month, v119, v122) < 0 )
    {
      pszDest[0] = 0;
    }
    LODWORD(v123) = HIWORD(*(_DWORD *)(v9 + 120));
    LODWORD(v120) = *(unsigned __int16 *)(v9 + 124);
    if ( RtlStringCchPrintfW(
           v171,
           0x18uLL,
           L"%u.%u.%u.%u",
           (unsigned __int16)HIWORD(*(_DWORD *)(v9 + 124)),
           v120,
           v123,
           *(unsigned __int16 *)(v9 + 120)) < 0 )
    {
      v171[0] = 0;
    }
    v16 = 0;
    if ( *(_DWORD *)(v9 + 108) != -1 )
    {
      v16 = *(_DWORD *)(v9 + 108);
    }
  }
  else
  {
    pszDest[0] = 0;
    v16 = 0;
    v171[0] = 0;
    v126 = 0;
  }
  v17 = (__int64 **)(a2 + 24);
  v18 = *(int **)(a2 + 24);
  if ( v18 != (int *)(a2 + 24) )
  {
    v19 = 0;
    do
    {
      v20 = *((unsigned __int16 *)v18 + 20) + *((unsigned __int16 *)v18 + 36) + v19;
      v21 = *((_QWORD *)v18 + 22);
      if ( v21 )
      {
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( *(_WORD *)(v21 + 2 * v22) );
        v19 = v20 + 2 * v22 + 24;
      }
      else if ( v18[108] >= 0 )
      {
        v19 = v20 + 22;
      }
      else
      {
        v19 = v20 + 44;
      }
      v18 = *(int **)v18;
    }
    while ( v18 != (int *)v17 );
    v23 = v19 + 2;
    if ( (unsigned int)(v19 + 2) > 0xFFFE )
    {
      v23 = -2;
    }
    v134.MaximumLength = v23;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v23, 'grtS');
    v134.Buffer = Pool2;
    if ( Pool2 )
    {
      v25 = v134;
      *Pool2 = 0;
      v26 = *v17;
      TimeFields = (TIME_FIELDS)v25;
      while ( 1 )
      {
        if ( v26 == (__int64 *)v17
          || v26 != *v17
          && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0 )
        {
          goto LABEL_55;
        }
        LODWORD(v124) = *((_DWORD *)v26 + 27);
        if ( RtlUnicodeStringPrintfEx(
               (PUNICODE_STRING)&TimeFields,
               (PUNICODE_STRING)&TimeFields,
               0x800u,
               L"%wZ:%wZ:%08X",
               v26 + 5,
               v26 + 9,
               v124) < 0 )
        {
          goto LABEL_55;
        }
        if ( v26[22] )
        {
          v27 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":%ws",
                  v26[22]);
        }
        else
        {
          if ( *((int *)v26 + 108) >= 0 )
          {
            goto LABEL_53;
          }
          LODWORD(v121) = *((_DWORD *)v26 + 108);
          v27 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":0x%08X",
                  v121);
        }
        if ( v27 < 0 )
        {
          goto LABEL_55;
        }
LABEL_53:
        v26 = (__int64 *)*v26;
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
      v50 = v8 & 1;
      if ( v9 )
      {
        v51 = *(const wchar_t **)(v9 + 64);
        if ( *(_DWORD *)(v9 + 108) != -1 )
        {
          goto LABEL_82;
        }
      }
      else
      {
        v51 = L"null";
      }
      if ( !v9 )
      {
        v52 = PiDevCfgNullGuid;
        v53 = 0LL;
        goto LABEL_84;
      }
LABEL_82:
      v52 = (__int64 *)(v9 + 224);
      v53 = v9 + 256;
      v7 = (const WCHAR *)(v9 + 88);
LABEL_84:
      PnpGetLogString(*(_QWORD *)(v132 + 16) + 40LL);
      PnpGetLogString((__int64)&v134);
      PnpGetLogString(v54);
      PnpGetLogString((__int64)v7);
      LogString = PnpGetLogString(v53);
      McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
        v126,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
        (__int64)v57,
        *(const wchar_t **)(v129 + 8),
        v60,
        (__int64)v52,
        pszDest,
        v171,
        (const wchar_t *)LogString,
        v126,
        v56,
        v16,
        v57,
        v59,
        v50,
        97,
        v58,
        v51);
      goto LABEL_94;
    }
    if ( (byte_140EF466A & 0x20) == 0 )
    {
      goto LABEL_95;
    }
    v61 = v8 & 1;
    if ( v9 )
    {
      v62 = *(const wchar_t **)(v9 + 64);
      if ( *(_DWORD *)(v9 + 108) != -1 )
      {
        goto LABEL_91;
      }
    }
    else
    {
      v62 = L"null";
    }
    if ( !v9 )
    {
      v63 = PiDevCfgNullGuid;
      v64 = 0LL;
      goto LABEL_93;
    }
LABEL_91:
    v63 = (__int64 *)(v9 + 224);
    v64 = v9 + 256;
    v7 = (const WCHAR *)(v9 + 88);
LABEL_93:
    PnpGetLogString(*(_QWORD *)(v132 + 16) + 40LL);
    PnpGetLogString((__int64)&v134);
    PnpGetLogString(v65);
    PnpGetLogString((__int64)v7);
    v66 = PnpGetLogString(v64);
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v126,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
      (__int64)v68,
      *(const wchar_t **)(v129 + 8),
      v71,
      (__int64)v63,
      pszDest,
      v171,
      (const wchar_t *)v66,
      v126,
      v67,
      v16,
      v68,
      v70,
      v61,
      a5,
      v69,
      v62);
    goto LABEL_94;
  }
  if ( (v8 & 0x70) != 0 )
  {
    if ( (byte_140EF466A & 0x40) == 0 )
    {
      goto LABEL_95;
    }
    v39 = v8 & 1;
    if ( v9 )
    {
      v40 = *(const wchar_t **)(v9 + 64);
      if ( *(_DWORD *)(v9 + 108) != -1 )
      {
        goto LABEL_72;
      }
    }
    else
    {
      v40 = L"null";
    }
    if ( !v9 )
    {
      v41 = PiDevCfgNullGuid;
      v42 = 0LL;
      goto LABEL_74;
    }
LABEL_72:
    v41 = (__int64 *)(v9 + 224);
    v42 = v9 + 256;
    v7 = (const WCHAR *)(v9 + 88);
LABEL_74:
    PnpGetLogString(*(_QWORD *)(v132 + 16) + 40LL);
    PnpGetLogString((__int64)&v134);
    PnpGetLogString(v43);
    PnpGetLogString((__int64)v7);
    v44 = PnpGetLogString(v42);
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v126,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
      (__int64)v46,
      *(const wchar_t **)(v129 + 8),
      v49,
      (__int64)v41,
      pszDest,
      v171,
      (const wchar_t *)v44,
      v126,
      v45,
      v16,
      v46,
      v48,
      v39,
      a5,
      v47,
      v40);
    goto LABEL_94;
  }
  if ( (byte_140EF466A & 0x10) != 0 )
  {
    v28 = v8 & 1;
    if ( v9 )
    {
      v29 = *(const wchar_t **)(v9 + 64);
      if ( *(_DWORD *)(v9 + 108) != -1 )
      {
        goto LABEL_63;
      }
    }
    else
    {
      v29 = L"null";
    }
    if ( !v9 )
    {
      v30 = PiDevCfgNullGuid;
      v31 = 0LL;
      goto LABEL_65;
    }
LABEL_63:
    v30 = (__int64 *)(v9 + 224);
    v31 = v9 + 256;
    v7 = (const WCHAR *)(v9 + 88);
LABEL_65:
    PnpGetLogString(*(_QWORD *)(v132 + 16) + 40LL);
    PnpGetLogString((__int64)&v134);
    PnpGetLogString(v32);
    PnpGetLogString((__int64)v7);
    v33 = PnpGetLogString(v31);
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v126,
      (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
      (__int64)v35,
      *(const wchar_t **)(v129 + 8),
      v38,
      (__int64)v30,
      pszDest,
      v171,
      (const wchar_t *)v33,
      v126,
      v34,
      v16,
      v35,
      v37,
      v28,
      a5,
      v36,
      v29);
LABEL_94:
    v8 = v127;
    v7 = 0LL;
  }
LABEL_95:
  if ( !v9 )
  {
    goto LABEL_201;
  }
  v72 = a6;
  v73 = (__int64 **)(v9 + 208);
  v74 = *(__int64 ***)(v9 + 208);
  v75 = 0;
  if ( v74 != (__int64 **)(v9 + 208) )
  {
    do
    {
      v74 = (__int64 **)*v74;
      v76 = v75++;
    }
    while ( v74 != v73 );
    if ( v75 )
    {
      v77 = 0x7FFF;
      if ( (unsigned int)(1646 * v76 + 1648) <= 0x7FFF )
      {
        v77 = 1646 * v76 + 1648;
        v135.MaximumLength = v77;
      }
      else
      {
        v135.MaximumLength = 0x7FFF;
      }
      v135.Length = 0;
      v78 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v77, 'grtS');
      v135.Buffer = v78;
      if ( !v78 )
      {
        goto LABEL_201;
      }
      memset_0(v78, 0, v77);
      v79 = *v73;
      v135.MaximumLength = v77 - 2;
      TimeFields = (TIME_FIELDS)v135;
      if ( v79 != (__int64 *)v73 )
      {
        v80 = v8 & 1;
        do
        {
          v81 = v80 | 0x10;
          if ( !*((_DWORD *)v79 + 101) )
          {
            v81 = v80;
          }
          PiDevCfgLogDeviceConfigured(v132, v129, (_DWORD)v79, v81, a5, (__int64)v72, (__int64)v143);
          memset_0(&v148, 0, 0xA0uLL);
          v82 = (void *)v79[2];
          v148 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
          p_DestinationString = &v144;
          v153 = DEVPKEY_DriverPackage_ExtensionId;
          p_UnicodeString = &Guid;
          v151 = 6;
          v159 = DEVPKEY_DriverPackage_DriverFlightIds;
          v162 = 6;
          v161 = &v133;
          v164 = DEVPKEY_DriverPackage_SubmissionId;
          v166 = &v145;
          v168 = 6;
          v83 = v79[8];
          v149 = 18;
          v154 = 13;
          v156 = 16;
          v160 = 8210;
          v165 = 18;
          if ( (int)PiDevCfgQueryObjectProperties(18LL, v83, 8u, v82, (__int64)&v148, 4u) >= 0 )
          {
            if ( v152 < 0 && !RtlCreateUnicodeString(&v144, (PCWSTR)v79[6]) )
            {
              RtlInitUnicodeString(&v144, 0LL);
            }
            if ( v158 < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
            {
              RtlInitUnicodeString(&GuidString, 0LL);
            }
            if ( v163 < 0 )
            {
              RtlInitUnicodeString(&v133, 0LL);
            }
            if ( v133.Buffer && (v84 = v133.Length, v133.Length > 4u) )
            {
              v85 = 0;
              if ( (unsigned __int64)v133.Length >> 1 != 2 )
              {
                do
                {
                  if ( !v133.Buffer[v85] )
                  {
                    v133.Buffer[v85] = 59;
                    v84 = v133.Length;
                  }
                  ++v85;
                }
                while ( v85 < ((unsigned __int64)v84 >> 1) - 2 );
                v72 = a6;
              }
              v133.Length = v84 - 2;
            }
            else
            {
              RtlFreeAnsiString(&v133);
              RtlInitUnicodeString(&v133, 0LL);
            }
            if ( v169 < 0 )
            {
              RtlInitUnicodeString(&v145, 0LL);
            }
            v86 = &v145;
            if ( !v145.Buffer )
            {
              v86 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            v87 = &v133;
            v88 = L",";
            if ( !v133.Buffer )
            {
              v87 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            if ( v79 == *v73 )
            {
              v88 = &word_140B9AE10;
            }
            v89 = RtlUnicodeStringPrintfEx(
                    (PUNICODE_STRING)&TimeFields,
                    (PUNICODE_STRING)&TimeFields,
                    0x800u,
                    L"%ws%wZ:%wZ:%wZ:%wZ",
                    v88,
                    &v144,
                    &GuidString,
                    v87,
                    v86);
            RtlFreeAnsiString(&GuidString);
            RtlFreeAnsiString(&v133);
            RtlFreeAnsiString(&v144);
            RtlFreeAnsiString(&v145);
            if ( v89 < 0 )
            {
              break;
            }
          }
          v79 = (__int64 *)*v79;
        }
        while ( v79 != (__int64 *)v73 );
        v9 = v146;
        v7 = 0LL;
      }
    }
  }
  v90 = v129;
  v91 = 0LL;
  if ( *(_QWORD *)(v129 + 48) )
  {
    v7 = *(const WCHAR **)(v129 + 48);
  }
  if ( *(_QWORD *)(v129 + 64) )
  {
    if ( *(_WORD *)(v129 + 56) > 2u )
    {
      v91 = *(_QWORD *)(v129 + 64);
      v92 = -1LL;
      do
      {
        ++v92;
      }
      while ( *(_WORD *)(v91 + 2 * v92) );
      if ( *(_WORD *)(v91 + 2 * v92 + 2) )
      {
        do
        {
          v93 = -1LL;
          do
          {
            ++v93;
          }
          while ( *(_WORD *)(v91 + 2 * v93) );
          v94 = v91 + 2 * v93;
          v95 = -1LL;
          v91 = v94 + 2;
          do
          {
            ++v95;
          }
          while ( *(_WORD *)(v91 + 2 * v95) );
        }
        while ( *(_WORD *)(v94 + 2 * v95 + 4) );
      }
    }
  }
  v96 = DestinationString.Buffer;
  if ( !DestinationString.Buffer )
  {
    v96 = *(wchar_t **)(v9 + 48);
  }
  if ( *(_QWORD *)(v9 + 296) && *(_WORD *)(v9 + 288) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v137, v9 + 288) )
    {
      goto LABEL_201;
    }
    v97 = v137.Length;
    v98 = 0;
    v99 = ((unsigned __int64)v137.Length >> 1) - 2;
    if ( (unsigned __int64)v137.Length >> 1 != 2 )
    {
      v100 = v137.Buffer;
      do
      {
        if ( !v100[v98] )
        {
          v100[v98] = 59;
        }
        ++v98;
      }
      while ( v98 < v99 );
    }
    v137.Length = v97 - 2;
  }
  if ( *(_QWORD *)(v9 + 312) && *(_WORD *)(v9 + 304) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v138, v9 + 304) )
    {
      goto LABEL_201;
    }
    v101 = v138.Length;
    v102 = 0;
    v103 = ((unsigned __int64)v138.Length >> 1) - 2;
    if ( (unsigned __int64)v138.Length >> 1 != 2 )
    {
      v104 = v138.Buffer;
      do
      {
        if ( !v104[v102] )
        {
          v104[v102] = 59;
        }
        ++v102;
      }
      while ( v102 < v103 );
      v72 = a6;
    }
    v138.Length = v101 - 2;
  }
  if ( *(_QWORD *)(v9 + 328) && *(_WORD *)(v9 + 320) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v139, v9 + 320) )
    {
      goto LABEL_201;
    }
    v105 = v139.Length;
    v106 = 0;
    v107 = ((unsigned __int64)v139.Length >> 1) - 2;
    if ( (unsigned __int64)v139.Length >> 1 != 2 )
    {
      v108 = v139.Buffer;
      do
      {
        if ( !v108[v106] )
        {
          v108[v106] = 59;
        }
        ++v106;
      }
      while ( v106 < v107 );
    }
    v139.Length = v105 - 2;
  }
  if ( *(_QWORD *)(v9 + 392) && *(_WORD *)(v9 + 384) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v140, v9 + 384) )
    {
      goto LABEL_201;
    }
    v109 = v140.Length;
    v110 = 0;
    v111 = ((unsigned __int64)v140.Length >> 1) - 2;
    if ( (unsigned __int64)v140.Length >> 1 != 2 )
    {
      v112 = v140.Buffer;
      do
      {
        if ( !v112[v110] )
        {
          v112[v110] = 59;
        }
        ++v110;
      }
      while ( v110 < v111 );
      v72 = a6;
    }
    v140.Length = v109 - 2;
  }
  memset_0(&v148, 0, 0xA0uLL);
  v113 = *(void **)(v90 + 16);
  v114 = *(_QWORD *)(v90 + 8);
  v148 = DEVPKEY_Device_DriverSoftwareLinks;
  p_DestinationString = &v131;
  v153 = DEVPKEY_Device_PendingSoftwareInstall;
  v149 = 8210;
  v151 = 6;
  v154 = 17;
  p_UnicodeString = 0LL;
  v156 = 0;
  if ( (int)PiDevCfgQueryObjectProperties(v115, v114, 1u, v113, (__int64)&v148, 2u) >= 0 )
  {
    if ( v152 < 0 )
    {
      RtlInitUnicodeString(&v131, 0LL);
    }
    v116 = v131.Buffer;
    if ( v131.Buffer && (v117 = v131.Length, v131.Length > 4u) )
    {
      v118 = 0;
      if ( (unsigned __int64)v131.Length >> 1 != 2 )
      {
        do
        {
          if ( !v116[v118] )
          {
            v116[v118] = 59;
            v116 = v131.Buffer;
            v117 = v131.Length;
          }
          ++v118;
        }
        while ( v118 < ((unsigned __int64)v117 >> 1) - 2 );
        v72 = a6;
      }
      v131.Length = v117 - 2;
    }
    else
    {
      RtlFreeAnsiString(&v131);
      RtlInitUnicodeString(&v131, 0LL);
      v116 = v131.Buffer;
    }
    PnpTraceDeviceConfig(
      (unsigned __int16 *)(v132 + 40),
      (unsigned __int16 *)(*(_QWORD *)(v132 + 16) + 40LL),
      v7,
      v91,
      *(_QWORD *)(v9 + 248),
      *(const WCHAR **)(v9 + 64),
      v96,
      *(const WCHAR **)(v9 + 264),
      pszDest,
      v171,
      v142.Buffer,
      *(const WCHAR **)(v9 + 80),
      *(const WCHAR **)(v9 + 280),
      v137.Buffer,
      v138.Buffer,
      v139.Buffer,
      v116,
      v158 == -1073741789,
      v135.Buffer,
      v140.Buffer,
      v126,
      v125 != 0,
      &UnicodeString.Length,
      PnpSetupInProgress != 0,
      (v127 & 0x70) != 0,
      v72,
      a5,
      v143);
  }
LABEL_201:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v134);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v142);
  RtlFreeAnsiString(&v135);
  RtlFreeAnsiString(&v137);
  RtlFreeAnsiString(&v138);
  RtlFreeAnsiString(&v139);
  RtlFreeAnsiString(&v131);
  RtlFreeAnsiString(&v140);
}
