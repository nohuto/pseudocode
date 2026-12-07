/*
 * XREFs of AcpiParseLpiObject
 * Callers:
 *     AcpiEval_LPI
 *     AcpiParseProcessorContainer
 * Callees:
 *     __security_check_cookie
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 *     memmove
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_SDD
 */

__int64 __fastcall AcpiParseLpiObject(__int64 a1, const wchar_t *a2, char a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  USHORT v7; // r9
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // r14
  unsigned __int16 *v14; // rcx
  unsigned __int64 v15; // r15
  __int64 v16; // rdx
  size_t v17; // rdi
  __int64 v18; // rcx
  USHORT v19; // r9
  __int64 v20; // r13
  int v21; // eax
  size_t v22; // r14
  __int64 v23; // rcx
  int v24; // r15d
  _DWORD *Pool2; // rax
  __int64 v26; // rdx
  _DWORD *v27; // rdi
  int v28; // ecx
  __int64 v29; // rax
  unsigned int v30; // esi
  _WORD *v31; // r13
  __int64 i; // r14
  __int64 v33; // rcx
  __int64 v34; // r15
  char *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned __int16 v38; // cx
  __int64 v39; // rax
  USHORT v40; // r9
  USHORT v41; // r9
  __int64 j; // r15
  char v44[8]; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+38h] [rbp-C8h]
  int v46; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v49; // [rsp+50h] [rbp-B0h]
  char v50; // [rsp+60h] [rbp-A0h] BYREF
  int v51; // [rsp+62h] [rbp-9Eh]
  const char *v52; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v53)(); // [rsp+70h] [rbp-90h]
  char v54; // [rsp+78h] [rbp-88h]
  int v55; // [rsp+7Ah] [rbp-86h]
  const char *v56; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v57)(); // [rsp+88h] [rbp-78h]
  char v58; // [rsp+90h] [rbp-70h]
  int v59; // [rsp+92h] [rbp-6Eh]
  const char *v60; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall *v61)(); // [rsp+A0h] [rbp-60h]
  char v62; // [rsp+A8h] [rbp-58h]
  int v63; // [rsp+AAh] [rbp-56h]
  const char *v64; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v65)(); // [rsp+B8h] [rbp-48h]
  char v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+C2h] [rbp-3Eh]
  const char *v68; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v69)(); // [rsp+D0h] [rbp-30h]
  char v70; // [rsp+D8h] [rbp-28h]
  int v71; // [rsp+DAh] [rbp-26h]
  const char *v72; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v73)(); // [rsp+E8h] [rbp-18h]
  char v74; // [rsp+F0h] [rbp-10h]
  int v75; // [rsp+F2h] [rbp-Eh]
  const char *v76; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v77)(); // [rsp+100h] [rbp+0h]
  char v78; // [rsp+108h] [rbp+8h]
  int v79; // [rsp+10Ah] [rbp+Ah]
  const char *v80; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v81)(); // [rsp+118h] [rbp+18h]
  char v82; // [rsp+120h] [rbp+20h]
  int v83; // [rsp+122h] [rbp+22h]
  const char *v84; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v85)(); // [rsp+130h] [rbp+30h]
  char v86; // [rsp+138h] [rbp+38h]
  int v87; // [rsp+13Ah] [rbp+3Ah]
  const char *v88; // [rsp+140h] [rbp+40h]
  void *v89; // [rsp+148h] [rbp+48h]
  char v90; // [rsp+150h] [rbp+50h] BYREF
  int v91; // [rsp+152h] [rbp+52h]
  const char *v92; // [rsp+158h] [rbp+58h]
  __int64 (__fastcall *v93)(); // [rsp+160h] [rbp+60h]
  char v94; // [rsp+168h] [rbp+68h]
  int v95; // [rsp+16Ah] [rbp+6Ah]
  const char *v96; // [rsp+170h] [rbp+70h]
  __int64 (__fastcall *v97)(); // [rsp+178h] [rbp+78h]
  char v98; // [rsp+180h] [rbp+80h]
  int v99; // [rsp+182h] [rbp+82h]
  const char *v100; // [rsp+188h] [rbp+88h]
  __int64 (__fastcall *v101)(); // [rsp+190h] [rbp+90h]
  char v102; // [rsp+198h] [rbp+98h]
  int v103; // [rsp+19Ah] [rbp+9Ah]
  const char *v104; // [rsp+1A0h] [rbp+A0h]
  __int64 (__fastcall *v105)(); // [rsp+1A8h] [rbp+A8h]
  char v106; // [rsp+1B0h] [rbp+B0h]
  int v107; // [rsp+1B2h] [rbp+B2h]
  const char *v108; // [rsp+1B8h] [rbp+B8h]
  __int64 (__fastcall *v109)(); // [rsp+1C0h] [rbp+C0h]
  char v110; // [rsp+1C8h] [rbp+C8h]
  int v111; // [rsp+1CAh] [rbp+CAh]
  const char *v112; // [rsp+1D0h] [rbp+D0h]
  __int64 (__fastcall *v113)(); // [rsp+1D8h] [rbp+D8h]
  char v114; // [rsp+1E0h] [rbp+E0h]
  int v115; // [rsp+1E2h] [rbp+E2h]
  const char *v116; // [rsp+1E8h] [rbp+E8h]
  __int64 (__fastcall *v117)(); // [rsp+1F0h] [rbp+F0h]
  char v118; // [rsp+1F8h] [rbp+F8h]
  int v119; // [rsp+1FAh] [rbp+FAh]
  const char *v120; // [rsp+200h] [rbp+100h]
  __int64 (__fastcall *v121)(); // [rsp+208h] [rbp+108h]
  char v122; // [rsp+210h] [rbp+110h]
  int v123; // [rsp+212h] [rbp+112h]
  const char *v124; // [rsp+218h] [rbp+118h]
  __int64 (__fastcall *v125)(); // [rsp+220h] [rbp+120h]
  char v126; // [rsp+228h] [rbp+128h]
  int v127; // [rsp+22Ah] [rbp+12Ah]
  const char *v128; // [rsp+230h] [rbp+130h]
  __int64 (__fastcall *v129)(); // [rsp+238h] [rbp+138h]
  char v130; // [rsp+240h] [rbp+140h]
  int v131; // [rsp+242h] [rbp+142h]
  const char *v132; // [rsp+248h] [rbp+148h]
  void *v133; // [rsp+250h] [rbp+150h]

  v52 = "MinimumResidency";
  v49 = a4;
  v50 = 0;
  v56 = "WakeupLatency";
  v51 = 0;
  v60 = "Flags";
  v58 = 2;
  v77 = AcpiParseRegister;
  v81 = AcpiParseRegister;
  v85 = AcpiParseRegister;
  v54 = 1;
  v90 = 0;
  v91 = 0;
  v66 = 4;
  v92 = "MinimumResidency";
  v55 = 0x40000;
  v93 = AcpiParseULong;
  v59 = 0x80000;
  v96 = "WakeupLatency";
  v62 = 3;
  v97 = AcpiParseULong;
  v63 = 786432;
  v53 = AcpiParseULong;
  v100 = "Flags";
  v57 = AcpiParseULong;
  v61 = AcpiParseULong;
  v65 = AcpiParseULong;
  v69 = AcpiParseULong;
  v73 = AcpiParseULong;
  v101 = AcpiParseULong;
  v64 = "ArchitectureFlags";
  v67 = 0x100000;
  v68 = "ResidencyCounterFrequency";
  v70 = 5;
  v71 = 1310720;
  v72 = "EnabledParentState";
  v74 = 6;
  v75 = 1572866;
  v76 = "EntryMethod";
  v78 = 7;
  v79 = 2359298;
  v80 = "ResidencyCounter";
  v82 = 8;
  v83 = 3145730;
  v84 = "UsageCounter";
  v86 = 9;
  v87 = 4194305;
  v88 = "StateName";
  v89 = &AcpiParseAnsiString;
  v94 = 1;
  v95 = 0x40000;
  v98 = 2;
  v99 = 0x80000;
  v102 = 3;
  v104 = "ArchitectureFlags";
  v117 = AcpiParseRegisterOrQword;
  v116 = "EntryMethod";
  v121 = AcpiParseStaticRegister;
  v120 = "EntryMethod";
  v124 = "ResidencyCounter";
  v125 = AcpiParseRegister;
  v129 = AcpiParseRegister;
  v103 = 786432;
  v105 = AcpiParseULong;
  v106 = 4;
  v107 = 0x100000;
  v108 = "ResidencyCounterFrequency";
  v109 = AcpiParseULong;
  v110 = 5;
  v111 = 1310720;
  v112 = "EnabledParentState";
  v113 = AcpiParseULong;
  v114 = 6;
  v115 = 1572866;
  v118 = 6;
  v119 = 1572864;
  v122 = 7;
  v123 = 2359298;
  v126 = 8;
  v127 = 3145730;
  v128 = "UsageCounter";
  v130 = 9;
  v131 = 4194305;
  v132 = "StateName";
  v133 = &AcpiParseAnsiString;
  if ( !*(_DWORD *)(a1 + 8) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x34u,
        (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
        a2);
    }
    return (unsigned int)-1073741275;
  }
  if ( *(_WORD *)(a1 + 12) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v7 = 53;
LABEL_8:
    WPP_RECORDER_SF_S(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v7,
      (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      a2);
    return (unsigned int)-1072431096;
  }
  v8 = *(unsigned __int16 *)(a1 + 14);
  v9 = *(unsigned int *)(a1 + 4);
  v10 = 4LL;
  if ( (unsigned __int16)v8 >= 4u )
  {
    v10 = v8;
  }
  v11 = 4LL;
  v12 = v9 - v10 - 16;
  if ( (unsigned __int16)v8 >= 4u )
  {
    v11 = *(unsigned __int16 *)(a1 + 14);
  }
  if ( v12 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        v9,
        0x36u,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
        a2,
        v9 - v10 - 16);
    }
    return (unsigned int)-1072431096;
  }
  v13 = v11 + a1;
  v14 = (unsigned __int16 *)(v11 + a1 + 16);
  v15 = a1 + v9;
  if ( (unsigned __int64)v14 >= a1 + v9 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v7 = 55;
    goto LABEL_8;
  }
  v16 = *v14;
  if ( (v16 & 0xFFFD) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v7 = 56;
    goto LABEL_8;
  }
  v17 = *(unsigned __int16 *)(v13 + 18);
  v18 = v17;
  if ( (unsigned __int16)v17 < 4u )
  {
    v18 = 4LL;
  }
  if ( v12 < (unsigned __int64)(v18 + 4) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v19 = 57;
LABEL_28:
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      v9,
      v19,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      a2,
      v12);
    return (unsigned int)-1072431096;
  }
  if ( (_WORD)v16 )
  {
    if ( (unsigned __int16)v17 > 8u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1072431096;
      }
      v7 = 58;
      goto LABEL_8;
    }
    v48 = 0LL;
    memmove(&v48, (const void *)(v13 + 20), v17);
    v20 = v48;
  }
  else
  {
    v20 = *(unsigned int *)(v13 + 20);
  }
  v21 = v17;
  if ( (unsigned __int16)v17 < 4u )
  {
    v21 = 4;
  }
  v12 = v12 - v21 - 4;
  if ( (unsigned __int16)v17 < 4u )
  {
    v17 = 4LL;
  }
  if ( v12 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v19 = 59;
    goto LABEL_28;
  }
  v22 = v17 + v13;
  if ( v22 + 20 >= v15 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v7 = 60;
    goto LABEL_8;
  }
  if ( *(_WORD *)(v22 + 20) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v7 = 61;
    goto LABEL_8;
  }
  v23 = 4LL;
  if ( *(_WORD *)(v22 + 22) >= 4u )
  {
    v23 = *(unsigned __int16 *)(v22 + 22);
  }
  if ( v12 < (unsigned __int64)(v23 + 4) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431096;
    }
    v19 = 62;
    goto LABEL_28;
  }
  v24 = *(_DWORD *)(v22 + 24);
  v46 = *(_DWORD *)(a1 + 16);
  LODWORD(v48) = v24;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(80 * v24 + 24), (ULONG)1919119952);
  v27 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *Pool2 = v46;
  v28 = 4;
  *((_QWORD *)Pool2 + 1) = v20;
  Pool2[4] = v24;
  v29 = *(unsigned __int16 *)(v22 + 22);
  if ( (unsigned __int16)v29 >= 4u )
  {
    v28 = *(unsigned __int16 *)(v22 + 22);
  }
  v30 = v12 - v28 - 4;
  if ( (unsigned __int16)v29 < 4u )
  {
    v29 = 4LL;
  }
  v31 = (_WORD *)(v22 + v29 + 24);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned __int64)v31 >= a1 + (unsigned __int64)*(unsigned int *)(a1 + 4) )
    {
      if ( (_DWORD)i == v24 )
      {
        if ( (_DWORD)i )
        {
          v6 = 0;
          *v49 = v27;
          return v6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 69;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_100;
        }
        v41 = 68;
      }
      goto LABEL_99;
    }
    if ( (_DWORD)i == v24 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_100;
      }
      v41 = 63;
LABEL_99:
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v41,
        (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
        a2);
      goto LABEL_100;
    }
    if ( v30 < 8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v40 = 64;
LABEL_86:
        LODWORD(v45) = v30;
        *(_DWORD *)v44 = i + 3;
        WPP_RECORDER_SF_SDD(
          WPP_GLOBAL_Control->AutoLogContext,
          v26,
          4LL,
          v40,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          a2,
          *(_QWORD *)v44,
          v45);
      }
LABEL_100:
      v6 = -1072431096;
      goto LABEL_101;
    }
    if ( *v31 != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v44 = i + 3;
        WPP_RECORDER_SF_Sd(
          WPP_GLOBAL_Control->AutoLogContext,
          v26,
          4LL,
          0x41u,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          a2,
          *(_QWORD *)v44);
      }
      goto LABEL_100;
    }
    v26 = (unsigned __int16)v31[1];
    v33 = 4LL;
    if ( (unsigned __int16)v26 >= 4u )
    {
      v33 = (unsigned __int16)v31[1];
    }
    if ( v30 < (unsigned __int64)(v33 + 4) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v40 = 66;
        goto LABEL_86;
      }
      goto LABEL_100;
    }
    v34 = 20 * i;
    v35 = &v90;
    if ( !a3 )
    {
      v35 = &v50;
    }
    if ( (int)AcpiParseCore(
                (__int64)v35,
                (unsigned int)(a3 != 0) + 10,
                (__int64)(v31 + 2),
                v26,
                (__int64)&v27[20 * i + 6],
                80,
                "_LPI",
                1) < 0 )
    {
      break;
    }
    if ( LOBYTE(v27[v34 + 12]) != 127 )
    {
      AcpiTranslateAccessSize(&v27[v34 + 12]);
    }
    if ( LOBYTE(v27[v34 + 15]) != 127 )
    {
      AcpiTranslateAccessSize(&v27[v34 + 15]);
    }
    if ( LOBYTE(v27[v34 + 18]) != 127 )
    {
      AcpiTranslateAccessSize(&v27[v34 + 18]);
    }
    v38 = v31[1];
    v26 = 4LL;
    if ( v38 >= 4u )
    {
      v26 = (unsigned __int16)v31[1];
    }
    v30 += -4 - v26;
    v39 = 4LL;
    if ( v38 >= 4u )
    {
      v39 = (unsigned __int16)v31[1];
    }
    v24 = v48;
    v31 = (_WORD *)((char *)v31 + v39 + 4);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v44 = i + 3;
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      v36,
      v37,
      0x43u,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      a2,
      *(_QWORD *)v44);
  }
  v6 = -1072431089;
LABEL_101:
  for ( j = 0LL; (unsigned int)j < v27[4]; j = (unsigned int)(j + 1) )
  {
    if ( *(_QWORD *)&v27[20 * j + 24] )
    {
      RtlFreeUnicodeString((PUNICODE_STRING)&v27[20 * j + 22]);
    }
  }
  ExFreePoolWithTag(v27, (ULONG)0);
  return v6;
}
