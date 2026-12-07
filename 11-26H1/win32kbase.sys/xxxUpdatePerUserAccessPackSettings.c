/*
 * XREFs of xxxUpdatePerUserAccessPackSettings
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?CalculateMouseTable@@YAXXZ
 *     ?MKHideMouseCursor@@YAXXZ
 *     ?MKShowMouseCursor@@YAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     __security_check_cookie
 *     FastGetProfileIntW
 *     FastGetProfileStringW
 *     GetProcessLuid
 *     GreDeleteFastMutex
 *     OpenCacheKeyEx
 */

void __fastcall xxxUpdatePerUserAccessPackSettings(const UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  __int64 UserSessionState; // r15
  int v6; // esi
  int v7; // r13d
  char v8; // di
  int v9; // edi
  char v10; // r12
  int v11; // r12d
  int v12; // ebx
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  volatile signed __int32 *v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  unsigned int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  int v97; // ebx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  unsigned int v105; // eax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  unsigned int v109; // eax
  _DWORD *v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // rbx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  unsigned __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // r8
  __int64 v124; // rax
  int v125; // edi
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  unsigned int v140; // eax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // r8
  unsigned int v147; // eax
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // r8
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // r8
  unsigned int v157; // eax
  __int64 v158; // rcx
  HANDLE v159; // rdi
  char *v160; // rbx
  NTSTATUS v161; // eax
  int v162; // ecx
  int v163; // esi
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // r8
  __int64 v170; // rax
  __int64 v171; // rax
  __int64 v172; // rax
  __int64 v173; // rax
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // rax
  __int64 v178; // rax
  int v179; // ebx
  __int64 v180; // rdx
  __int64 v181; // rcx
  __int64 v182; // r8
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // r8
  int v186; // ebx
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // r8
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // r8
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // r8
  __int64 v196; // rax
  int v197; // ebx
  __int64 v198; // rdx
  __int64 v199; // rcx
  __int64 v200; // r8
  __int64 v201; // rdx
  __int64 v202; // rcx
  __int64 v203; // r8
  int v204; // ebx
  __int64 v205; // rdx
  __int64 v206; // rcx
  __int64 v207; // r8
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // r8
  int v211; // ebx
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // r8
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // r8
  int v218; // ebx
  __int64 v219; // rdx
  __int64 v220; // rcx
  __int64 v221; // r8
  __int64 v222; // rdx
  __int64 v223; // rcx
  __int64 v224; // r8
  __int64 v225; // rax
  int v226; // ebx
  __int64 v227; // rdx
  __int64 v228; // rcx
  __int64 v229; // r8
  __int64 v230; // rdx
  __int64 v231; // rcx
  __int64 v232; // r8
  int v233; // ebx
  __int64 v234; // rdx
  __int64 v235; // rcx
  __int64 v236; // r8
  __int64 v237; // rax
  __int64 v238; // rax
  __int64 v239; // rax
  __int64 v240; // rax
  __int64 v241; // rax
  __int64 v242; // rax
  __int64 v243; // rax
  __int64 v244; // rax
  __int64 v245; // rdx
  __int64 v246; // rcx
  __int64 v247; // r8
  __int64 v248; // rcx
  __int64 v249; // rbx
  __int64 v250; // rdx
  __int64 v251; // r8
  __int64 v252; // rdx
  __int64 v253; // rcx
  __int64 v254; // r8
  __int64 v255; // rdx
  __int64 v256; // r8
  PULONG ResultLength; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengtha; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthb; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthc; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthd; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthe; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthf; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthg; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthh; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthm; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthi; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthj; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthk; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthl; // [rsp+30h] [rbp-D8h]
  PULONG ResultLengthn; // [rsp+30h] [rbp-D8h]
  _QWORD DestinationString[3]; // [rsp+48h] [rbp-C0h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A8h] BYREF
  int v274; // [rsp+64h] [rbp-A4h] BYREF
  int v275; // [rsp+68h] [rbp-A0h]
  int v276; // [rsp+6Ch] [rbp-9Ch]
  __int64 v277; // [rsp+70h] [rbp-98h]
  _LUID AuthenticationId; // [rsp+78h] [rbp-90h] BYREF
  WCHAR SourceString[40]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v280[128]; // [rsp+D8h] [rbp-30h] BYREF

  v3 = 0;
  AuthenticationId = 0LL;
  LODWORD(DestinationString[0]) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  GetProcessLuid(0LL, &AuthenticationId);
  if ( AuthenticationId.LowPart != 999 || (v6 = 1, AuthenticationId.HighPart) )
  {
    v6 = 0;
  }
  LODWORD(ResultLength) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 15LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLength, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  LODWORD(ResultLengtha) = 40;
  v7 = DestinationString[0] & 1;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 14LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengtha, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    v8 = DestinationString[0];
  }
  else
  {
    v8 = 0;
    LODWORD(DestinationString[0]) = 0;
  }
  LODWORD(ResultLengthb) = 40;
  v9 = v8 & 1;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 16LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthb, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    v10 = DestinationString[0];
  }
  else
  {
    v10 = 0;
    LODWORD(DestinationString[0]) = 0;
  }
  LODWORD(ResultLengthc) = 40;
  v11 = v10 & 1;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 17LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthc, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    v3 = DestinationString[0];
  }
  else
  {
    LODWORD(DestinationString[0]) = 0;
  }
  LODWORD(ResultLengthd) = 40;
  v12 = v3 & 1;
  LODWORD(v277) = v12;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(
                       a1,
                       27LL,
                       (const WCHAR *)L"On",
                       0LL,
                       SourceString,
                       (unsigned __int64)ResultLengthd,
                       0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    v275 = 1;
    if ( LODWORD(DestinationString[0]) )
    {
      goto LABEL_14;
    }
  }
  else
  {
    LODWORD(DestinationString[0]) = 0;
  }
  v275 = 0;
LABEL_14:
  LODWORD(ResultLengthe) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(
                       a1,
                       28LL,
                       (const WCHAR *)L"On",
                       0LL,
                       SourceString,
                       (unsigned __int64)ResultLengthe,
                       0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    Length = 1;
    if ( LODWORD(DestinationString[0]) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    LODWORD(DestinationString[0]) = 0;
  }
  Length = 0;
LABEL_16:
  LODWORD(ResultLengthf) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 18LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthf, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    v13 = DestinationString[0];
  }
  else
  {
    v13 = 0;
    LODWORD(DestinationString[0]) = 0;
  }
  v276 = v13 & 1;
  LODWORD(ResultLengthg) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 29LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthg, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
    v17 = DestinationString[0];
  }
  else
  {
    v17 = 0;
    LODWORD(DestinationString[0]) = 0;
  }
  v274 = v17 & 1;
  if ( v6 )
  {
    v18 = W32GetUserSessionState(v15, v14, v16);
    if ( v7 )
    {
      *(_DWORD *)(v18 + 68144) |= 1u;
      v26 = W32GetUserSessionState(v20, v19, v21);
      *(_DWORD *)(v26 + 21636) |= 1u;
    }
    else
    {
      *(_DWORD *)(v18 + 68144) &= ~1u;
      v22 = W32GetUserSessionState(v20, v19, v21);
      *(_DWORD *)(v22 + 21636) &= ~1u;
    }
    v28 = *(unsigned int *)(W32GetUserSessionState(v24, v23, v25) + 21740);
    if ( (v28 & 1) != 0 && !v7 )
    {
      xxxTurnOffStickyKeys(v28, v27, v29);
    }
    v30 = W32GetUserSessionState(v28, v27, v29);
    if ( v9 )
    {
      *(_DWORD *)(v30 + 68144) |= 2u;
      v237 = W32GetUserSessionState(v32, v31, v33);
      *(_DWORD *)(v237 + 21740) |= 1u;
    }
    else
    {
      *(_DWORD *)(v30 + 68144) &= ~2u;
      v34 = W32GetUserSessionState(v32, v31, v33);
      *(_DWORD *)(v34 + 21740) &= ~1u;
    }
    v38 = W32GetUserSessionState(v36, v35, v37);
    if ( v11 )
    {
      *(_DWORD *)(v38 + 68144) |= 4u;
      v238 = W32GetUserSessionState(v40, v39, v41);
      *(_DWORD *)(v238 + 21748) |= 1u;
    }
    else
    {
      *(_DWORD *)(v38 + 68144) &= ~4u;
      v42 = W32GetUserSessionState(v40, v39, v41);
      *(_DWORD *)(v42 + 21748) &= ~1u;
    }
    v46 = W32GetUserSessionState(v44, v43, v45);
    if ( v12 )
    {
      *(_DWORD *)(v46 + 68144) |= 8u;
      v50 = W32GetUserSessionState(v48, v47, v49);
      *(_DWORD *)(v50 + 22084) |= 1u;
    }
    else
    {
      *(_DWORD *)(v46 + 68144) &= ~8u;
      v171 = W32GetUserSessionState(v48, v47, v49);
      *(_DWORD *)(v171 + 22084) &= ~1u;
    }
    v54 = W32GetUserSessionState(v52, v51, v53);
    if ( v276 )
    {
      *(_DWORD *)(v54 + 68144) |= 0x10u;
      v58 = W32GetUserSessionState(v56, v55, v57);
      *(_DWORD *)(v58 + 22060) |= 1u;
    }
    else
    {
      *(_DWORD *)(v54 + 68144) &= ~0x10u;
      v172 = W32GetUserSessionState(v56, v55, v57);
      *(_DWORD *)(v172 + 22060) &= ~1u;
    }
    v62 = W32GetUserSessionState(v60, v59, v61);
    if ( v275 )
    {
      *(_DWORD *)(v62 + 68144) |= 0x20u;
      v66 = W32GetUserSessionState(v64, v63, v65);
      *(_DWORD *)(v66 + 68144) |= 0x20000u;
      v71 = *(volatile signed __int32 **)(W32GetUserSessionState(v68, v67, v69) + 21040);
      _InterlockedOr(v71, 0x80u);
    }
    else
    {
      *(_DWORD *)(v62 + 68144) &= ~0x20u;
      v173 = W32GetUserSessionState(v64, v63, v65);
      *(_DWORD *)(v173 + 68144) &= ~0x20000u;
      v71 = *(volatile signed __int32 **)(W32GetUserSessionState(v175, v174, v176) + 21040);
      _InterlockedAnd(v71, 0xFFFFFF7F);
    }
    v73 = W32GetUserSessionState(v71, v70, v72);
    if ( Length )
    {
      *(_DWORD *)(v73 + 68144) |= 0x40u;
      v77 = W32GetUserSessionState(v75, v74, v76);
      *(_DWORD *)(v77 + 68144) |= 0x40000u;
    }
    else
    {
      *(_DWORD *)(v73 + 68144) &= ~0x40u;
      v177 = W32GetUserSessionState(v75, v74, v76);
      *(_DWORD *)(v177 + 68144) &= ~0x40000u;
    }
    v81 = W32GetUserSessionState(v79, v78, v80);
    if ( v274 )
    {
      *(_DWORD *)(v81 + 68144) |= 0x80u;
LABEL_41:
      v85 = W32GetUserSessionState(v83, v82, v84);
      *(_DWORD *)(v85 + 22212) |= 1u;
      goto LABEL_42;
    }
    *(_DWORD *)(v81 + 68144) &= ~0x80u;
    goto LABEL_102;
  }
  v179 = *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 21636) & 1;
  v184 = *(_DWORD *)(W32GetUserSessionState(v181, v180, v182) + 68144) & 1;
  if ( v179 == (_DWORD)v184 )
  {
    v239 = W32GetUserSessionState(v184, v183, v185);
    if ( v7 )
    {
      *(_DWORD *)(v239 + 21636) |= 1u;
    }
    else
    {
      *(_DWORD *)(v239 + 21636) &= ~1u;
    }
  }
  v186 = *(_DWORD *)(W32GetUserSessionState(v184, v183, v185) + 21740) & 1;
  v191 = (*(_DWORD *)(W32GetUserSessionState(v188, v187, v189) + 68144) >> 1) & 1;
  if ( v186 == (_DWORD)v191 )
  {
    v194 = *(unsigned int *)(W32GetUserSessionState(v191, v190, v192) + 21740);
    if ( (v194 & 1) != 0 )
    {
      if ( v9 )
      {
        goto LABEL_119;
      }
      xxxTurnOffStickyKeys(v194, v193, v195);
    }
    else if ( v9 )
    {
LABEL_119:
      v196 = W32GetUserSessionState(v194, v193, v195);
      *(_DWORD *)(v196 + 21740) |= 1u;
      goto LABEL_120;
    }
    v240 = W32GetUserSessionState(v194, v193, v195);
    *(_DWORD *)(v240 + 21740) &= ~1u;
  }
LABEL_120:
  v197 = *(_DWORD *)(W32GetUserSessionState(v191, v190, v192) + 21748) & 1;
  v202 = (*(_DWORD *)(W32GetUserSessionState(v199, v198, v200) + 68144) >> 2) & 1;
  if ( v197 == (_DWORD)v202 )
  {
    v241 = W32GetUserSessionState(v202, v201, v203);
    if ( v11 )
    {
      *(_DWORD *)(v241 + 21748) |= 1u;
    }
    else
    {
      *(_DWORD *)(v241 + 21748) &= ~1u;
    }
  }
  v204 = *(_DWORD *)(W32GetUserSessionState(v202, v201, v203) + 22084) & 1;
  v209 = (*(_DWORD *)(W32GetUserSessionState(v206, v205, v207) + 68144) >> 3) & 1;
  if ( v204 == (_DWORD)v209 )
  {
    v242 = W32GetUserSessionState(v209, v208, v210);
    if ( (_DWORD)v277 )
    {
      *(_DWORD *)(v242 + 22084) |= 1u;
    }
    else
    {
      *(_DWORD *)(v242 + 22084) &= ~1u;
    }
  }
  v211 = *(_DWORD *)(W32GetUserSessionState(v209, v208, v210) + 22060) & 1;
  v216 = (*(_DWORD *)(W32GetUserSessionState(v213, v212, v214) + 68144) >> 4) & 1;
  if ( v211 == (_DWORD)v216 )
  {
    v243 = W32GetUserSessionState(v216, v215, v217);
    if ( v276 )
    {
      *(_DWORD *)(v243 + 22060) |= 1u;
    }
    else
    {
      *(_DWORD *)(v243 + 22060) &= ~1u;
    }
  }
  v218 = *(_DWORD *)(W32GetUserSessionState(v216, v215, v217) + 68144);
  v223 = (*(_DWORD *)(W32GetUserSessionState(v220, v219, v221) + 68144) >> 5) & 1;
  if ( ((v218 & 0x20000) != 0) == (_DWORD)v223 )
  {
    v225 = W32GetUserSessionState(v223, v222, v224);
    if ( v275 )
    {
      *(_DWORD *)(v225 + 68144) |= 0x20000u;
    }
    else
    {
      *(_DWORD *)(v225 + 68144) &= ~0x20000u;
    }
  }
  v226 = *(_DWORD *)(W32GetUserSessionState(v223, v222, v224) + 68144);
  v231 = (*(_DWORD *)(W32GetUserSessionState(v228, v227, v229) + 68144) >> 6) & 1;
  if ( ((v226 & 0x40000) != 0) == (_DWORD)v231 )
  {
    v244 = W32GetUserSessionState(v231, v230, v232);
    if ( Length )
    {
      *(_DWORD *)(v244 + 68144) |= 0x40000u;
    }
    else
    {
      *(_DWORD *)(v244 + 68144) &= ~0x40000u;
    }
  }
  v233 = *(_DWORD *)(W32GetUserSessionState(v231, v230, v232) + 22212) & 1;
  v83 = (*(_DWORD *)(W32GetUserSessionState(v235, v234, v236) + 68144) >> 7) & 1;
  if ( v233 == (_DWORD)v83 )
  {
    if ( v274 )
    {
      goto LABEL_41;
    }
LABEL_102:
    v178 = W32GetUserSessionState(v83, v82, v84);
    *(_DWORD *)(v178 + 22212) &= ~1u;
  }
LABEL_42:
  LODWORD(ResultLengthh) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 15LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthh, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  else
  {
    LODWORD(DestinationString[0]) = 82;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v87, v86, v88) + 21636) & 1) != 0 )
  {
    v89 = LODWORD(DestinationString[0]) | 1;
  }
  else
  {
    v89 = DestinationString[0] & 0xFFFFFFFE;
  }
  LODWORD(DestinationString[0]) = v89;
  *(_DWORD *)(UserSessionState + 21636) = v89;
  FastGetProfileIntW(a1, 15LL, L"DelayBeforeAcceptance", 0x3E8u, (PULONG)(UserSessionState + 21640), 0);
  FastGetProfileIntW(a1, 15LL, L"AutoRepeatRate", 0x1F4u, (PULONG)(UserSessionState + 21648), 0);
  FastGetProfileIntW(a1, 15LL, L"AutoRepeatDelay", 0x3E8u, (PULONG)(UserSessionState + 21644), 0);
  FastGetProfileIntW(a1, 15LL, L"BounceTime", 0, (PULONG)(UserSessionState + 21652), 0);
  FastGetProfileIntW(a1, 19LL, L"Flags", 2u, (PULONG)(UserSessionState + 22116), 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"FSTextEffect", 0, (PULONG)(UserSessionState + 22120), 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"WindowsEffect", 0, (PULONG)(UserSessionState + 22144), 0);
  LODWORD(ResultLengthm) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( !(unsigned int)FastGetProfileStringW(
                        a1,
                        20LL,
                        (const WCHAR *)L"On",
                        0LL,
                        SourceString,
                        (unsigned __int64)ResultLengthm,
                        0) )
  {
    LODWORD(DestinationString[0]) = 0;
    goto LABEL_94;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
  RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  if ( !LODWORD(DestinationString[0]) )
  {
LABEL_94:
    v170 = W32GetUserSessionState(v91, v90, v92);
    *(_DWORD *)(v170 + 68144) &= ~0x8000u;
    goto LABEL_49;
  }
  v93 = W32GetUserSessionState(v91, v90, v92);
  *(_DWORD *)(v93 + 68144) |= 0x8000u;
LABEL_49:
  v97 = (*(_DWORD *)(W32GetUserSessionState(v95, v94, v96) + 68144) >> 15) & 1;
  v101 = W32GetUserSessionState(v99, v98, v100);
  *(_OWORD *)&DestinationString[1] = 0LL;
  *(_DWORD *)(*(_QWORD *)(v101 + 21040) + 2176LL) = v97;
  LODWORD(ResultLengthi) = 40;
  if ( (unsigned int)FastGetProfileStringW(a1, 14LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthi, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  else
  {
    LODWORD(DestinationString[0]) = 466;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v103, v102, v104) + 21740) & 1) != 0 )
  {
    v105 = LODWORD(DestinationString[0]) | 1;
  }
  else
  {
    v105 = DestinationString[0] & 0xFFFFFFFE;
  }
  LODWORD(DestinationString[0]) = v105;
  *(_DWORD *)(UserSessionState + 21740) = v105;
  LODWORD(ResultLengthj) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 16LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthj, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  else
  {
    LODWORD(DestinationString[0]) = 18;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v107, v106, v108) + 21748) & 1) != 0 )
  {
    v109 = LODWORD(DestinationString[0]) | 1;
  }
  else
  {
    v109 = DestinationString[0] & 0xFFFFFFFE;
  }
  LODWORD(DestinationString[0]) = v109;
  *(_DWORD *)(UserSessionState + 21748) = v109;
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"MaximumSpeed", 0x28u, (PULONG)(UserSessionState + 21752), 0);
  v110 = (_DWORD *)(UserSessionState + 21756);
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"TimeToMaximumSpeed", 0xBB8u, (PULONG)(UserSessionState + 21756), 0);
  if ( *(_DWORD *)(UserSessionState + 21752) < 0xAu || *(_DWORD *)(UserSessionState + 21752) > 0x168u )
  {
    *(_DWORD *)(UserSessionState + 21752) = 40;
  }
  if ( *v110 < 0x3E8u || *v110 > 0x1388u )
  {
    *v110 = 3000;
  }
  CalculateMouseTable(v112, v111, v113);
  v117 = W32GetUserSessionState(v115, v114, v116);
  v121 = (unsigned __int64)*(unsigned __int8 *)(W32GetUserSessionState(v119, v118, v120) + 14992) >> 2;
  LODWORD(v117) = *(unsigned __int8 *)(v121 + v117 + 15344);
  v124 = W32GetUserSessionState(v121, v122, v123);
  v125 = v117 & (1 << (2 * (*(_BYTE *)(v124 + 14992) & 3) + 1));
  LOBYTE(v117) = (v125 != 0) ^ ((*(_DWORD *)(W32GetUserSessionState(2 * (*(_BYTE *)(v124 + 14992) & 3u) + 1, v126, v127)
                                           + 21748) & 0x80) != 0);
  *(_BYTE *)(W32GetUserSessionState(v129, v128, v130) + 22055) = v117;
  v135 = *(unsigned int *)(W32GetUserSessionState(v132, v131, v133) + 21748);
  if ( (v135 & 1) != 0 )
  {
    MKShowMouseCursor(v135, v134, v136);
  }
  else
  {
    MKHideMouseCursor(v135, v134, v136);
  }
  LODWORD(ResultLengthk) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 17LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthk, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  else
  {
    LODWORD(DestinationString[0]) = 18;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v138, v137, v139) + 22084) & 1) != 0 )
  {
    v140 = LODWORD(DestinationString[0]) | 1;
  }
  else
  {
    v140 = DestinationString[0] & 0xFFFFFFFE;
  }
  LODWORD(DestinationString[0]) = v140;
  *(_DWORD *)(UserSessionState + 22084) = v140;
  LODWORD(ResultLengthl) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 18LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthl, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  else
  {
    LODWORD(DestinationString[0]) = 2;
  }
  v145 = *(unsigned int *)(W32GetUserSessionState(v142, v141, v143) + 22060);
  if ( (v145 & 1) != 0 )
  {
    v147 = LODWORD(DestinationString[0]) | 1;
  }
  else
  {
    v147 = DestinationString[0] & 0xFFFFFFFE;
  }
  LODWORD(DestinationString[0]) = v147;
  *(_DWORD *)(UserSessionState + 22060) = v147;
  if ( *(_QWORD *)(W32GetUserSessionState(v145, v144, v146) + 15080) )
  {
    v246 = *(_QWORD *)(W32GetUserSessionState(v149, v148, v150) + 15080);
    if ( *(_DWORD *)(v246 + 16) == 16 )
    {
      v246 = *(_QWORD *)(W32GetUserSessionState(v246, v245, v247) + 15080);
      if ( *(_QWORD *)(v246 + 24) )
      {
        v248 = *(_QWORD *)(W32GetUserSessionState(v246, v245, v247) + 15080);
        v249 = *(_QWORD *)(v248 + 24);
        *(_QWORD *)(W32GetUserSessionState(v248, v250, v251) + 15208) = v249;
      }
    }
    v253 = *(_QWORD *)(W32GetUserSessionState(v246, v245, v247) + 15080);
    if ( (*(_BYTE *)(v253 + 2) & 2) != 0 )
    {
      *(_WORD *)(W32GetUserSessionState(v253, v252, v254) + 14992) = 36;
      *(_WORD *)(W32GetUserSessionState(36LL, v255, v256) + 14994) = 21;
    }
  }
  FastGetProfileIntW(a1, 18LL, L"TimeToWait", 0x493E0u, (PULONG)(UserSessionState + 22064), 0);
  LODWORD(ResultLengthn) = 40;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( (unsigned int)FastGetProfileStringW(a1, 29LL, L"Flags", 0LL, SourceString, (unsigned __int64)ResultLengthn, 0) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
    RtlUnicodeStringToInteger((PCUNICODE_STRING)&DestinationString[1], 0xAu, (PULONG)DestinationString);
  }
  else
  {
    LODWORD(DestinationString[0]) = 82;
  }
  v155 = *(unsigned int *)(W32GetUserSessionState(v152, v151, v153) + 22212);
  if ( (v155 & 1) != 0 )
  {
    v157 = LODWORD(DestinationString[0]) | 1;
  }
  else
  {
    v157 = DestinationString[0] & 0xFFFFFFFE;
  }
  LODWORD(DestinationString[0]) = v157;
  *(_OWORD *)&DestinationString[1] = 0LL;
  *(_DWORD *)(UserSessionState + 22212) = v157;
  Length = 0;
  v274 = *(_DWORD *)(W32GetUserSessionState(v155, v154, v156) + 63912);
  while ( 1 )
  {
    v159 = OpenCacheKeyEx(a1, 29LL, 0x20019u, &v274);
    if ( !v159 )
    {
      break;
    }
    Length = 268;
    v160 = (char *)Win32AllocPoolWithQuotaZInitImpl(v158, 0x10CuLL, 1919972181LL);
    if ( !v160 )
    {
      goto LABEL_84;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"High Contrast Scheme");
    v161 = ZwQueryValueKey(
             v159,
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             v160,
             Length,
             &Length);
    v162 = 0;
    if ( v161 != STATUS_BUFFER_OVERFLOW )
    {
      v162 = v161;
    }
    if ( v162 >= 0 )
    {
      v163 = 128;
      if ( *((_DWORD *)v160 + 2) >> 1 < 0x80u )
      {
        v163 = *((_DWORD *)v160 + 2) >> 1;
      }
      if ( *((_DWORD *)v160 + 2) < 2u )
      {
        v280[0] = 0;
      }
      else
      {
        *(_WORD *)&v160[2 * (v163 - 1) + 12] = 0;
        RtlStringCchCopyW((char *)v280, 128LL, v160 + 12);
      }
      GreDeleteFastMutex(v160);
      ZwClose(v159);
      if ( v163 )
      {
        RtlStringCchCopyW((char *)(UserSessionState + 22224), 128LL, (char *)v280);
      }
      break;
    }
    if ( !v274 )
    {
      GreDeleteFastMutex(v160);
LABEL_84:
      ZwClose(v159);
      break;
    }
    GreDeleteFastMutex(v160);
    ZwClose(v159);
  }
  *(_DWORD *)(UserSessionState + 23000) = 12;
  FastGetProfileIntW(a1, 48LL, (const WCHAR *)L"On", 0, (PULONG)(UserSessionState + 23004), 0);
  FastGetProfileIntW(a1, 48LL, (const WCHAR *)L"Locale", 0, (PULONG)(UserSessionState + 23008), 0);
  AccessTimeOutReset(v165, v164, v166);
  SetAccessEnabledFlag(v168, v167, v169);
}
