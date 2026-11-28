/*
 * XREFs of GetLocaleInfoHelper @ 0x18001B9F0
 * Callers:
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     GetLocaleInfoEx @ 0x1800229D0 (GetLocaleInfoEx.c)
 *     EnsureCalendarId @ 0x18005FAD0 (EnsureCalendarId.c)
 *     NlsSetSingleOverride @ 0x18009E4D0 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x18000DA7C (GetStringFromArrayInPool.c)
 *     GetUserDefaultUILanguage @ 0x180010640 (GetUserDefaultUILanguage.c)
 *     GetUserOverrideWord @ 0x1800171C0 (GetUserOverrideWord.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsConvertStringToIntegerW @ 0x1800179E4 (NlsConvertStringToIntegerW.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     sub_18001EAC8 @ 0x18001EAC8 (sub_18001EAC8.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     GetRegionName @ 0x18002C438 (GetRegionName.c)
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005F974 (NlsInitIsInteractiveUserProcess.c)
 *     EnsureCalendarId @ 0x18005FAD0 (EnsureCalendarId.c)
 *     GetIDATE @ 0x18006569C (GetIDATE.c)
 *     GetSystemDefaultUILanguage @ 0x18006C8B0 (GetSystemDefaultUILanguage.c)
 *     GetLocaleInfoNativeDigits @ 0x180074A40 (GetLocaleInfoNativeDigits.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     DeriveReadingLayout @ 0x18009D8D8 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x18009D9C8 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x18009DAAC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x18009DB68 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x18009DDB0 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x18009DDF4 (GetLanguageName.c)
 *     GetScriptName @ 0x18009E034 (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800A7A3C (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(__int64 a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v4; // r10d
  struct _TEB *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  wchar_t *StringFromArrayInPool; // rdi
  __int64 IsImpersonating; // rdx
  int v11; // r14d
  HANDLE *v12; // r15
  int v13; // edx
  int IsInteractiveUserProcess; // eax
  _BOOL8 v15; // rdx
  __int64 v16; // r13
  __int64 v17; // r15
  __int64 v18; // r9
  BOOL v19; // ecx
  __int64 v20; // r12
  BOOL v21; // r11d
  __int64 v22; // r8
  int v23; // r12d
  __int16 v24; // ax
  unsigned int v25; // esi
  bool v26; // zf
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int16 v32; // cx
  unsigned int v33; // r11d
  int v34; // r8d
  __int64 GeoInfoFromRegionName; // rax
  __int16 v36; // ax
  __int64 result; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int *v42; // rax
  bool v43; // cf
  __int64 v44; // rax
  int v45; // r8d
  __int64 v46; // r9
  DWORD v47; // ecx
  __int64 v48; // rdx
  __int16 v49; // ax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  int v54; // r8d
  __int64 v55; // r9
  __int64 v56; // rdx
  __int16 v57; // ax
  __int64 v58; // rax
  __int16 v59; // cx
  __int16 v60; // cx
  __int16 v61; // cx
  unsigned __int16 v62; // cx
  unsigned __int16 v63; // cx
  unsigned int v64; // eax
  int v65; // ecx
  unsigned __int16 v66; // cx
  int v67; // r8d
  unsigned __int16 *v68; // rcx
  _WORD *v69; // rcx
  __int64 v70; // r8
  __int16 v71; // dx
  bool v72; // zf
  __int16 v73; // ax
  wchar_t *v74; // rcx
  wchar_t *v75; // rdx
  __int64 v76; // r9
  bool v77; // zf
  wchar_t *j; // rbx
  wchar_t v79; // ax
  bool v80; // zf
  wchar_t v81; // ax
  bool v82; // zf
  int v83; // edi
  int v84; // eax
  int v85; // ecx
  int v86; // r8d
  int v87; // ebx
  int v88; // eax
  int v89; // ecx
  unsigned __int16 *v90; // rcx
  _WORD *v91; // rcx
  __int64 v92; // r9
  bool v93; // zf
  __int16 v94; // ax
  wchar_t *v95; // rcx
  wchar_t *v96; // rdx
  bool v97; // zf
  wchar_t *i; // rbx
  int v99; // edi
  int v100; // eax
  int v101; // ecx
  unsigned int v102; // edx
  __int16 IDATE; // ax
  int v104; // ebx
  int v105; // eax
  int v106; // ecx
  unsigned __int16 *v107; // rdi
  bool v108; // zf
  int v109; // eax
  int v110; // ebx
  int v111; // eax
  int v112; // ecx
  unsigned __int16 *v113; // rdi
  int v114; // eax
  bool v115; // zf
  int v116; // ebx
  int v117; // eax
  int v118; // ecx
  wchar_t v119; // ax
  int v120; // eax
  bool v121; // zf
  int v122; // r8d
  unsigned int v123; // r8d
  unsigned int v124; // edx
  __int64 v125; // rdx
  unsigned int v126; // edx
  int v127; // eax
  __int64 v128; // rax
  __int64 v129; // rax
  const void *v130; // rdx
  int v131; // r8d
  unsigned __int16 v132; // cx
  int v133; // r8d
  __int64 v134; // r9
  wchar_t v135; // cx
  bool v136; // zf
  int v137; // r8d
  __int64 v138; // rcx
  __int16 v139; // ax
  unsigned int v140; // eax
  __int64 v141; // rcx
  unsigned int v142; // ebx
  unsigned __int64 v143; // rdx
  int v144; // r8d
  _WORD *v145; // r9
  unsigned __int64 v146; // rdx
  signed __int64 v147; // rdi
  __int16 v148; // ax
  char *v149; // rax
  char *v150; // rdx
  unsigned __int16 v151; // cx
  __int16 v152; // ax
  int v153; // ecx
  unsigned int k; // r9d
  _WORD *v155; // rbx
  __int64 m; // r10
  _WORD v157[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v158; // [rsp+34h] [rbp-CCh]
  int v159; // [rsp+38h] [rbp-C8h]
  unsigned int v160; // [rsp+3Ch] [rbp-C4h]
  BOOL v161; // [rsp+40h] [rbp-C0h]
  int v162; // [rsp+44h] [rbp-BCh]
  void *v163; // [rsp+48h] [rbp-B8h]
  __int64 v164; // [rsp+50h] [rbp-B0h]
  unsigned int v165; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v166; // [rsp+60h] [rbp-A0h]
  wchar_t pszDest[4]; // [rsp+70h] [rbp-90h] BYREF
  int v168; // [rsp+78h] [rbp-88h]

  v4 = *(_DWORD *)a1;
  v162 = a4;
  v6 = NtCurrentTeb();
  v163 = a3;
  LODWORD(v7) = 0;
  v8 = a2;
  v160 = a2;
  StringFromArrayInPool = 0LL;
  v159 = 0;
  IsImpersonating = v6->IsImpersonating;
  v157[0] = 0;
  v11 = 0;
  v158 = 0;
  v12 = 0LL;
  v161 = v4;
  if ( (_DWORD)IsImpersonating )
  {
    v13 = IsImpersonating - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        goto LABEL_15;
      v12 = (HANDLE *)sub_18001EAC8(0LL);
    }
    else
    {
      v12 = (HANDLE *)sub_18001EAC8(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v6, IsImpersonating, v8);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1801B83D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801B83DA = 1;
      v12 = &gNlsProcessLocalCache;
      if ( word_1801B83DA )
        sub_18001EBC0(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      sub_180021140(v6, IsImpersonating, v8);
      v12 = &gNlsProcessLocalCache;
    }
  }
  v4 = v161;
  LODWORD(v8) = v160;
LABEL_15:
  v15 = a1 == (_QWORD)v12[2];
  v160 = BYTE2(v8);
  if ( BYTE2(v8) )
    LODWORD(v8) = v8 & 0xFF00FFFF;
  v16 = *(_QWORD *)(a1 + 48);
  v17 = *(_QWORD *)(a1 + 32);
  v164 = v16;
  v18 = *(_QWORD *)(a1 + 56);
  v19 = (int)v8 >= 0;
  v166 = v18;
  v20 = *(_QWORD *)(a1 + 40);
  v161 = (v8 & 0x20000000) != 0;
  v21 = (v8 & 0x10000000) != 0;
  v22 = v8 & 0xFFFFFFF;
  pszDest[0] = 0;
  if ( (unsigned int)v22 > 0x1001 )
  {
    switch ( (int)v22 )
    {
      case 4098:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
          GetConstructedRegionName(pszDest);
          StringFromArrayInPool = pszDest;
          v23 = 0;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 144));
        }
        v25 = 2;
        goto LABEL_85;
      case 4099:
        v11 = 1;
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1576LL, v15 ? 0x1DC : 0, pszDest, 0x56uLL, 1) )
          goto LABEL_34;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 88), 0);
        v25 = v133 + 2;
        v23 = 0;
        goto LABEL_85;
      case 4100:
        v25 = 2;
        v157[0] = *(_WORD *)(v17 + 110);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 4101:
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1576LL, v15 ? 0x1DC : 0, pszDest, 0x56uLL, 1) )
          StringFromArrayInPool = pszDest;
        else
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 88), 0);
        v25 = 2;
        v157[0] = 0;
        v11 = 2;
        v23 = 10;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v7) = 80;
        }
        else
        {
          LODWORD(v7) = *StringFromArrayInPool++;
          if ( (int)v7 <= 0 )
            goto LABEL_85;
        }
        v134 = 0x82100000001LL;
        break;
      case 4102:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 1026LL, pszDest, 0x56uLL, 1) )
          goto LABEL_34;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 100), 0);
        v25 = v137 + 2;
        v23 = 0;
        goto LABEL_85;
      case 4103:
        v11 = 1;
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 164));
        v25 = 2;
        goto LABEL_85;
      case 4104:
        v11 = 1;
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 168));
        v25 = 2;
        goto LABEL_85;
      case 4105:
        v159 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, v157)
          || (unsigned __int16)(v157[0] - 1) > 0x16u
          || v157[0] == 0xFFFF
          || (unsigned __int16)(v157[0] - 13) <= 8u )
        {
          v157[0] = *(_WORD *)(v20 + 2LL * (unsigned int)(*(_DWORD *)(v17 + 124) + 1));
        }
LABEL_664:
        v23 = v159;
        goto LABEL_84;
      case 4106:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, v157)
          || (unsigned __int16)(v157[0] - 1) > 0x75u )
        {
          goto LABEL_614;
        }
        if ( v157[0] != 0xFFFF )
          goto LABEL_84;
        v16 = v164;
LABEL_614:
        v36 = *(_WORD *)(v16 + 120);
        goto LABEL_83;
      case 4107:
        v138 = *(unsigned int *)(v17 + 124);
        v159 = 10;
        v25 = 2;
        v11 = 2;
        if ( *(_WORD *)(v20 + 2 * v138) > 1u )
        {
          v139 = *(_WORD *)(v20 + 2LL * (unsigned int)(v138 + 2));
          v23 = v159;
          v157[0] = v139;
        }
        else
        {
          v23 = v159;
          v157[0] = 0;
        }
        goto LABEL_85;
      case 4108:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, v157) && v157[0] <= 6u )
          goto LABEL_84;
        v34 = 3;
        v33 = v158;
        v157[0] = *(_WORD *)(v17 + 26) - 1;
        v25 = 2;
        if ( v157[0] == 0xFFFF )
          v157[0] = 6;
        goto LABEL_87;
      case 4109:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1374LL, v157) && v157[0] <= 2u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 28);
        goto LABEL_83;
      case 4110:
        v124 = *(_DWORD *)(v17 + 204);
        if ( !v124 || !v21 )
          v124 = *(_DWORD *)(v17 + 196);
        v123 = 12;
        goto LABEL_539;
      case 4111:
        v124 = *(_DWORD *)(v17 + 208);
        if ( !v124 || !v21 )
          v124 = *(_DWORD *)(v17 + 200);
        v123 = 12;
LABEL_539:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, v124, v123);
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 4112:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v157) && v157[0] <= 4u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 14);
        goto LABEL_83;
      case 4113:
        v25 = 2;
        v157[0] = *(_WORD *)(v17 + 114);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 4114:
        v25 = 2;
        v157[0] = *(_WORD *)(v17 + 116);
        v23 = 10;
        v11 = 2;
        if ( v157[0] != 37 )
          goto LABEL_85;
        if ( v161 )
          goto LABEL_89;
        StringFromArrayInPool = L"037";
        LODWORD(v7) = NlsStrLenW(L"037");
        goto LABEL_699;
      case 4115:
        v132 = *(_WORD *)(a1 + 72);
        if ( v132 != 4096
          && (LODWORD(v7) = GetStringTableEntry(v132, pszDest, 85LL, (HIWORD(v4) & 0xF) + 7), (_DWORD)v7)
          || (LODWORD(v7) = GetStringTableEntry(0LL, pszDest, 85LL, 7LL), (_DWORD)v7) )
        {
LABEL_101:
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v47 = 87;
        goto LABEL_737;
      case 4116:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1362LL, v157) && v157[0] <= 2u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 34);
LABEL_83:
        v157[0] = v36;
LABEL_84:
        v25 = 2;
        goto LABEL_85;
      default:
        goto LABEL_736;
    }
    while ( 1 )
    {
      v135 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
        break;
      if ( v135 == 116 )
      {
        v157[0] = 1;
        break;
      }
      if ( (unsigned __int16)(v135 - 72) > 0x2Bu || !_bittest64(&v134, (unsigned __int16)(v135 - 72)) )
      {
        if ( v135 != 39 )
          goto LABEL_650;
        ++StringFromArrayInPool;
        LODWORD(v7) = v7 - 1;
        v136 = (_DWORD)v7 == 0;
        if ( (int)v7 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v7) = v7 - 1;
          }
          while ( (int)v7 > 0 );
          v136 = (_DWORD)v7 == 0;
        }
        if ( !v136 && *StringFromArrayInPool )
        {
LABEL_650:
          ++StringFromArrayInPool;
          LODWORD(v7) = v7 - 1;
          if ( (int)v7 > 0 )
            continue;
        }
      }
      break;
    }
  }
  else if ( (_DWORD)v22 == 4097 )
  {
    if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
    {
LABEL_33:
      GetConstructedLanguageName(pszDest);
LABEL_34:
      StringFromArrayInPool = pszDest;
LABEL_35:
      v23 = 0;
      v25 = 2;
    }
    else
    {
      v128 = *(unsigned int *)(v17 + 136);
LABEL_553:
      v11 = 1;
      StringFromArrayInPool = (wchar_t *)(v20 + 2 * v128);
      v23 = 0;
      v25 = 2;
    }
  }
  else
  {
    switch ( (int)v22 )
    {
      case 1:
        v23 = 16;
        v157[0] = **(_WORD **)(a1 + 96);
        if ( ((v157[0] - 3072) & 0xFBFF) == 0 )
        {
          v24 = 4096;
          if ( v15 )
            v24 = 3072;
          v157[0] = v24;
        }
        v25 = 2;
        v11 = 2;
        goto LABEL_85;
      case 2:
        if ( !word_1801B8550 )
          word_1801B8550 = GetSystemDefaultUILanguage();
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_46;
        v32 = *(_WORD *)(a1 + 72);
        if ( v32 == 4096 || (LODWORD(v7) = GetStringTableEntry(v32, pszDest, 80LL, 0LL), !(_DWORD)v7) )
        {
          v23 = v159;
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(a1, v15, v22, v18);
          v25 = 2;
        }
        else
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 3:
        v33 = v158;
        v26 = (*(_DWORD *)(a1 + 68) & 0x20000) == 0;
        v34 = 3;
        v25 = 2;
        if ( v26 )
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 128));
        }
        else
        {
          StringFromArrayInPool = L"ZZZ";
        }
        v23 = 0;
        goto LABEL_87;
      case 4:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_33;
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 140));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 5:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, v157) && v157[0] <= 0x3E7u )
          goto LABEL_84;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0
          && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), pszDest, v22, v18) )
        {
          GeoInfoFromRegionName = GetGeoInfoFromRegionName(pszDest);
          if ( !GeoInfoFromRegionName || (v36 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
LABEL_82:
            v36 = 1;
        }
        else
        {
          v36 = *(_WORD *)(v16 + 30);
        }
        goto LABEL_83;
      case 6:
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 172LL, pszDest, 0x56uLL, 1) )
        {
          v11 = 1;
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
LABEL_98:
          GetConstructedRegionName(pszDest);
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        if ( *(_WORD *)(a1 + 72) != 4096 )
        {
          LODWORD(v7) = GetStringTableEntry(*(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 72LL), pszDest, 80LL, 2LL);
          if ( (_DWORD)v7 )
            goto LABEL_101;
        }
        v26 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
        v38 = *(_QWORD *)(a1 + 48);
        if ( v26 )
          v39 = *(unsigned int *)(v38 + 144);
        else
          v39 = *(unsigned int *)(v38 + 148);
        v11 = 1;
        v40 = *(_QWORD *)(a1 + 40);
        v25 = 2;
        v23 = v159;
        StringFromArrayInPool = (wchar_t *)(v40 + 2 * v39);
        goto LABEL_85;
      case 7:
      case 104:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          v41 = GetGeoInfoFromRegionName(pszDest);
          StringFromArrayInPool = (wchar_t *)(v41 + 68);
          if ( v41 )
            goto LABEL_35;
          StringFromArrayInPool = L"ZZZ";
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 180));
          v25 = 2;
        }
        goto LABEL_85;
      case 8:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_98;
        v11 = 1;
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 148));
        v25 = 2;
        goto LABEL_85;
      case 9:
        v25 = 2;
        v157[0] = *(_WORD *)(v17 + 108);
        v11 = 2;
        v23 = 16;
        goto LABEL_85;
      case 10:
        v25 = 2;
        v157[0] = *(_WORD *)(v16 + 30);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 11:
        v25 = 2;
        v157[0] = *(_WORD *)(v17 + 112);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 12:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 334LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 44));
          v23 = 0;
        }
        goto LABEL_85;
      case 13:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, v157) && v157[0] <= 1u )
        {
          v33 = v158;
          v34 = 3;
          v25 = 2;
          goto LABEL_87;
        }
        v36 = *(_WORD *)(v16 + 32);
        goto LABEL_83;
      case 14:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 344LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 48));
          v23 = 0;
        }
        goto LABEL_85;
      case 15:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 354LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 52));
          v23 = 0;
        }
        goto LABEL_85;
      case 16:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 364LL, pszDest, 0x56uLL, 1) )
        {
          v23 = v159;
          StringFromArrayInPool = pszDest;
          v25 = 2;
          goto LABEL_85;
        }
        v44 = *(unsigned int *)(v17 + 36);
        v45 = *(unsigned __int16 *)(v20 + 2 * v44);
        v46 = v20 + 2 * v44;
        if ( (unsigned int)v45 >= 0x24 )
          goto LABEL_154;
        if ( !*(_WORD *)(v20 + 2 * v44) )
          goto LABEL_160;
        while ( 1 )
        {
          v48 = (int)v7;
          v49 = *(_WORD *)(v46 + 2LL * (int)v7 + 2);
          if ( !v49 )
            break;
          pszDest[2 * (int)v7] = 59;
          LODWORD(v7) = v7 + 1;
          pszDest[2 * v48 + 1] = v49 + 48;
          if ( (int)v7 >= v45 )
            goto LABEL_160;
        }
        v45 = -1;
LABEL_160:
        if ( (_DWORD)v7 == v45 )
        {
          v50 = (int)v7;
          LODWORD(v7) = v7 + 1;
          *(_DWORD *)&pszDest[2 * v50] = 3145787;
        }
        v23 = v159;
        StringFromArrayInPool = pszDest;
        v25 = 2;
        pszDest[0] = 2 * v7 - 1;
        goto LABEL_85;
      case 17:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v157) && v157[0] < 0xAu )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 12);
        goto LABEL_83;
      case 18:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v157) && v157[0] < 2u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 22);
        goto LABEL_83;
      case 19:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 386LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v17, v20, pszDest, v18);
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 20:
        v11 = 1;
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1900LL, v15 ? 0x560 : 0, pszDest, 0x56uLL, 0) )
          goto LABEL_34;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), pszDest, v22, v18) )
          {
            v51 = GetGeoInfoFromRegionName(pszDest);
            if ( v51 )
            {
              v11 = 0;
              StringFromArrayInPool = (wchar_t *)(v51 + 88);
              if ( v51 != -88 )
                goto LABEL_35;
            }
          }
        }
        v23 = 0;
        v25 = 2;
        StringFromArrayInPool = (wchar_t *)(v166 + 2LL * *(unsigned int *)(v16 + 56));
        goto LABEL_85;
      case 21:
        v11 = 1;
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1404LL, 0LL, pszDest, 0x56uLL, 1) )
          goto LABEL_34;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), pszDest, v22, v18) )
          {
            v52 = GetGeoInfoFromRegionName(pszDest);
            if ( v52 )
            {
              StringFromArrayInPool = (wchar_t *)(v52 + 80);
              v11 = 0;
              if ( v52 != -80 )
                goto LABEL_35;
            }
          }
        }
        v23 = 0;
        v25 = 2;
        StringFromArrayInPool = (wchar_t *)(v166 + 2LL * *(unsigned int *)(v16 + 160));
        goto LABEL_85;
      case 22:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 410LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 60));
          v23 = 0;
        }
        goto LABEL_85;
      case 23:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 420LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 64));
          v23 = 0;
        }
        goto LABEL_85;
      case 24:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 430LL, pszDest, 0x56uLL, 1) )
          goto LABEL_34;
        v53 = *(unsigned int *)(v17 + 40);
        v54 = *(unsigned __int16 *)(v20 + 2 * v53);
        v55 = v20 + 2 * v53;
        if ( (unsigned int)v54 >= 0x24 )
          goto LABEL_154;
        if ( !*(_WORD *)(v20 + 2 * v53) )
          goto LABEL_211;
        while ( 1 )
        {
          v56 = (int)v7;
          v57 = *(_WORD *)(v55 + 2LL * (int)v7 + 2);
          if ( !v57 )
            break;
          pszDest[2 * (int)v7] = 59;
          LODWORD(v7) = v7 + 1;
          pszDest[2 * v56 + 1] = v57 + 48;
          if ( (int)v7 >= v54 )
            goto LABEL_211;
        }
        v54 = -1;
LABEL_211:
        if ( (_DWORD)v7 == v54 )
        {
          v58 = (int)v7;
          LODWORD(v7) = v7 + 1;
          *(_DWORD *)&pszDest[2 * v58] = 3145787;
        }
        StringFromArrayInPool = pszDest;
        v23 = 0;
        v25 = 2;
        pszDest[0] = 2 * v7 - 1;
        goto LABEL_85;
      case 25:
      case 26:
        v23 = 10;
        v11 = 2;
        if ( v19 && (unsigned int)GetUserOverrideWord(a1, 1930LL, v15 ? 0x554 : 0, v157) && v157[0] <= 9u )
          goto LABEL_84;
        v36 = *(_WORD *)(v16 + 16);
        goto LABEL_83;
      case 27:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v157) && v157[0] < 4u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 18);
        goto LABEL_83;
      case 28:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v157) && v157[0] < 0x10u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 20);
        goto LABEL_83;
      case 29:
        if ( !v19 )
          goto LABEL_407;
        v87 = v15 ? 0x360 : 0;
        v88 = EnsureCalendarId(a1, v160, v22, v18);
        v89 = 0;
        if ( v88 == 1 )
          v89 = 1738;
        if ( (unsigned int)GetUserOverrideString(a1, v89, v87, pszDest, 0x56uLL, 1) )
          v90 = pszDest;
        else
LABEL_407:
          v90 = (unsigned __int16 *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 92), 0);
        LODWORD(v7) = *v90;
        StringFromArrayInPool = (wchar_t *)&Class;
        v91 = v90 + 1;
        if ( (int)v7 <= 0 )
          goto LABEL_334;
        v92 = 0x100000800001LL;
        while ( (unsigned __int16)(*v91 - 77) > 0x2Cu || !_bittest64(&v92, (unsigned __int16)(*v91 - 77)) )
        {
          if ( *v91 != 39 )
            goto LABEL_741;
          ++v91;
          LODWORD(v7) = v7 - 1;
          v93 = (_DWORD)v7 == 0;
          if ( (int)v7 > 0 )
          {
            do
            {
              if ( *v91 == 39 )
                break;
              ++v91;
              LODWORD(v7) = v7 - 1;
            }
            while ( (int)v7 > 0 );
            v93 = (_DWORD)v7 == 0;
          }
          if ( !v93 )
          {
LABEL_741:
            ++v91;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 > 0 )
              continue;
          }
          goto LABEL_334;
        }
        v94 = *v91;
        LODWORD(v7) = v7 - 1;
        v95 = v91 + 1;
        v157[0] = v94;
        if ( (int)v7 > 0 )
        {
          while ( *v95 == v157[0] )
          {
            ++v95;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 <= 0 )
              goto LABEL_334;
          }
          v96 = v95;
          while ( (unsigned __int16)(*v95 - 77) > 0x2Cu || !_bittest64(&v92, (unsigned __int16)(*v95 - 77)) )
          {
            if ( *v95 == 39 )
            {
              ++v95;
              LODWORD(v7) = v7 - 1;
              v97 = (_DWORD)v7 == 0;
              if ( (int)v7 > 0 )
              {
                do
                {
                  if ( *v95 == 39 )
                    break;
                  ++v95;
                  LODWORD(v7) = v7 - 1;
                }
                while ( (int)v7 > 0 );
                v97 = (_DWORD)v7 == 0;
              }
              if ( v97 )
                break;
            }
            ++v95;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 <= 0 )
              goto LABEL_334;
          }
          if ( (int)v7 > 0 )
          {
            for ( i = pszDest; v96 < v95; ++v96 )
            {
              if ( *v96 == 39 )
              {
                if ( v11 )
                {
                  if ( v96 < v95 - 1 && v96[1] == 39 )
                  {
                    *i = 39;
                    ++v96;
                    ++i;
                  }
                  else
                  {
                    v11 = 0;
                  }
                }
                else
                {
                  v11 = 1;
                }
              }
              else
              {
                *i++ = *v96;
              }
            }
            StringFromArrayInPool = pszDest;
            *i = 0;
            v7 = i - pszDest;
            if ( pszDest[0] == 24180 || pszDest[0] == 0xB144 )
              StringFromArrayInPool = L"/";
          }
        }
        goto LABEL_334;
      case 30:
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1576LL, v15 ? 0x1DC : 0, pszDest, 0x56uLL, 1) )
          v68 = pszDest;
        else
          v68 = (unsigned __int16 *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 88), 0);
        LODWORD(v7) = *v68;
        StringFromArrayInPool = (wchar_t *)&Class;
        v69 = v68 + 1;
        if ( (int)v7 <= 0 )
          goto LABEL_334;
        v70 = 0x2100000001LL;
        while ( 1 )
        {
          v71 = *v69;
          if ( (unsigned __int16)(*v69 - 72) <= 0x25u )
          {
            if ( _bittest64(&v70, (unsigned __int16)(*v69 - 72)) )
              break;
          }
          if ( v71 == 115 )
            break;
          if ( v71 != 39 )
            goto LABEL_742;
          ++v69;
          LODWORD(v7) = v7 - 1;
          v72 = (_DWORD)v7 == 0;
          if ( (int)v7 > 0 )
          {
            do
            {
              if ( *v69 == 39 )
                break;
              ++v69;
              LODWORD(v7) = v7 - 1;
            }
            while ( (int)v7 > 0 );
            v72 = (_DWORD)v7 == 0;
          }
          if ( !v72 )
          {
LABEL_742:
            ++v69;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 > 0 )
              continue;
          }
          goto LABEL_334;
        }
        v73 = *v69;
        LODWORD(v7) = v7 - 1;
        v74 = v69 + 1;
        v157[0] = v73;
        if ( (int)v7 > 0 )
        {
          while ( *v74 == v157[0] )
          {
            ++v74;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 <= 0 )
              goto LABEL_334;
          }
          v75 = v74;
          v76 = 0x82100000001LL;
          while ( (unsigned __int16)(*v74 - 72) > 0x2Bu || !_bittest64(&v76, (unsigned __int16)(*v74 - 72)) )
          {
            if ( *v74 == 39 )
            {
              ++v74;
              LODWORD(v7) = v7 - 1;
              v77 = (_DWORD)v7 == 0;
              if ( (int)v7 > 0 )
              {
                do
                {
                  if ( *v74 == 39 )
                    break;
                  ++v74;
                  LODWORD(v7) = v7 - 1;
                }
                while ( (int)v7 > 0 );
                v77 = (_DWORD)v7 == 0;
              }
              if ( v77 )
                break;
            }
            ++v74;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 <= 0 )
              goto LABEL_334;
          }
          if ( (int)v7 > 0 )
          {
            for ( j = pszDest; v75 < v74; ++v75 )
            {
              if ( *v75 == 39 )
              {
                if ( v11 )
                {
                  if ( v75 < v74 - 1 && v75[1] == 39 )
                  {
                    *j = 39;
                    ++v75;
                    ++j;
                  }
                  else
                  {
                    v11 = 0;
                  }
                }
                else
                {
                  v11 = 1;
                }
              }
              else
              {
                *j++ = *v75;
              }
            }
            StringFromArrayInPool = pszDest;
            *j = 0;
            v7 = j - pszDest;
          }
        }
LABEL_334:
        v33 = v158;
        v11 = 0;
        v23 = 0;
        v34 = 3;
        v25 = 2;
        if ( !*StringFromArrayInPool )
          LODWORD(v7) = 0;
        goto LABEL_87;
      case 31:
        v11 = 1;
        if ( v19 )
        {
          v83 = v15 ? 0x360 : 0;
          v84 = EnsureCalendarId(a1, v160, v22, v18);
          v85 = 0;
          if ( v84 == 1 )
            v85 = 1738;
          if ( (unsigned int)GetUserOverrideString(a1, v85, v83, pszDest, 0x56uLL, 1) )
            goto LABEL_34;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 92), 0);
        v25 = v86 + 2;
        v23 = 0;
        goto LABEL_85;
      case 32:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 1188LL, pszDest, 0x56uLL, 1) )
          goto LABEL_34;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 96), 0);
        v25 = v122 + 2;
        v23 = 0;
        goto LABEL_85;
      case 33:
        v159 = 10;
        v11 = 2;
        if ( v19 )
        {
          v99 = v15 ? 0x360 : 0;
          v100 = EnsureCalendarId(a1, v160, v22, v18);
          v101 = 0;
          if ( v100 == 1 )
            v101 = 1738;
          if ( (unsigned int)GetUserOverrideString(a1, v101, v99, pszDest, 0x56uLL, 1) )
          {
            StringFromArrayInPool = pszDest;
            v157[0] = GetIDATE(pszDest);
            if ( v157[0] != 0xFFFF )
              goto LABEL_664;
          }
        }
        v102 = *(_DWORD *)(v17 + 92);
        goto LABEL_455;
      case 34:
        v159 = 10;
        v11 = 2;
        if ( v19 )
        {
          if ( v15 )
          {
            if ( (unsigned int)GetUserOverrideString(a1, 0LL, 1188LL, pszDest, 0x56uLL, 1) )
            {
              StringFromArrayInPool = pszDest;
              v157[0] = GetIDATE(pszDest);
              if ( v157[0] != 0xFFFF )
                goto LABEL_664;
            }
          }
        }
        v102 = *(_DWORD *)(v17 + 96);
LABEL_455:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, v102, 0);
        IDATE = GetIDATE(StringFromArrayInPool);
        v23 = v159;
        v34 = 3;
        v33 = v158;
        v25 = 2;
        v157[0] = IDATE;
        if ( IDATE == -1 )
          goto LABEL_456;
        goto LABEL_87;
      case 35:
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1576LL, v15 ? 0x1DC : 0, pszDest, 0x56uLL, 1) )
          StringFromArrayInPool = pszDest;
        else
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 88), 0);
        v157[0] = 1;
        v25 = 2;
        v23 = 10;
        v11 = 2;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v7) = 80;
        }
        else
        {
          LODWORD(v7) = *StringFromArrayInPool++;
          if ( (int)v7 <= 0 )
            goto LABEL_85;
        }
        while ( 2 )
        {
          v79 = *StringFromArrayInPool;
          if ( *StringFromArrayInPool )
          {
            if ( v79 != 104 )
            {
              if ( v79 == 72 )
                goto LABEL_85;
              if ( v79 == 39 )
              {
                ++StringFromArrayInPool;
                LODWORD(v7) = v7 - 1;
                v80 = (_DWORD)v7 == 0;
                if ( (int)v7 > 0 )
                {
                  do
                  {
                    if ( !*StringFromArrayInPool )
                      break;
                    if ( *StringFromArrayInPool == 39 )
                      break;
                    ++StringFromArrayInPool;
                    LODWORD(v7) = v7 - 1;
                  }
                  while ( (int)v7 > 0 );
                  v80 = (_DWORD)v7 == 0;
                }
                if ( v80 || !*StringFromArrayInPool )
                  goto LABEL_85;
              }
              ++StringFromArrayInPool;
              LODWORD(v7) = v7 - 1;
              if ( (int)v7 <= 0 )
                goto LABEL_85;
              continue;
            }
            v157[0] = 0;
          }
          goto LABEL_85;
        }
      case 36:
        v159 = 10;
        if ( !v19 )
          goto LABEL_462;
        v104 = v15 ? 0x360 : 0;
        v105 = EnsureCalendarId(a1, v160, v22, v18);
        v106 = 0;
        if ( v105 == 1 )
          v106 = 1738;
        if ( (unsigned int)GetUserOverrideString(a1, v106, v104, pszDest, 0x56uLL, 1) )
          v107 = pszDest;
        else
LABEL_462:
          v107 = (unsigned __int16 *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 92), 0);
        v25 = 2;
        v157[0] = 1;
        LODWORD(v7) = *v107;
        v11 = 2;
        StringFromArrayInPool = v107 + 1;
        if ( (int)v7 <= 0 )
          goto LABEL_472;
        while ( *StringFromArrayInPool != 121 )
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_743;
          ++StringFromArrayInPool;
          LODWORD(v7) = v7 - 1;
          v108 = (_DWORD)v7 == 0;
          if ( (int)v7 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v7) = v7 - 1;
            }
            while ( (int)v7 > 0 );
            v108 = (_DWORD)v7 == 0;
          }
          if ( !v108 )
          {
LABEL_743:
            ++StringFromArrayInPool;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 > 0 )
              continue;
          }
          goto LABEL_472;
        }
        ++StringFromArrayInPool;
        LODWORD(v7) = v7 - 1;
        v109 = 0;
        if ( (int)v7 <= 0 )
          goto LABEL_477;
        do
        {
          if ( *StringFromArrayInPool != 121 )
            break;
          ++v109;
          ++StringFromArrayInPool;
          LODWORD(v7) = v7 - 1;
        }
        while ( (int)v7 > 0 );
        if ( v109 <= 1 )
          goto LABEL_477;
        goto LABEL_472;
      case 37:
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1576LL, v15 ? 0x1DC : 0, pszDest, 0x56uLL, 1) )
          StringFromArrayInPool = pszDest;
        else
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 88), 0);
        v25 = 2;
        v157[0] = 0;
        v11 = 2;
        v23 = 10;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v7) = 80;
        }
        else
        {
          LODWORD(v7) = *StringFromArrayInPool++;
          if ( (int)v7 <= 0 )
            goto LABEL_85;
        }
        while ( 2 )
        {
          v81 = *StringFromArrayInPool;
          if ( !*StringFromArrayInPool )
            goto LABEL_85;
          if ( v81 != 104 && v81 != 72 )
          {
            if ( v81 == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v7) = v7 - 1;
              v82 = (_DWORD)v7 == 0;
              if ( (int)v7 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v7) = v7 - 1;
                }
                while ( (int)v7 > 0 );
                v82 = (_DWORD)v7 == 0;
              }
              if ( v82 || !*StringFromArrayInPool )
                goto LABEL_85;
            }
            ++StringFromArrayInPool;
            LODWORD(v7) = v7 - 1;
            if ( (int)v7 <= 0 )
              goto LABEL_85;
            continue;
          }
          break;
        }
        v34 = 3;
        v33 = v158;
        if ( StringFromArrayInPool[1] == *StringFromArrayInPool )
          v157[0] = 1;
        goto LABEL_87;
      case 38:
        v159 = 10;
        if ( !v19 )
          goto LABEL_483;
        v110 = v15 ? 0x360 : 0;
        v111 = EnsureCalendarId(a1, v160, v22, v18);
        v112 = 0;
        if ( v111 == 1 )
          v112 = 1738;
        if ( (unsigned int)GetUserOverrideString(a1, v112, v110, pszDest, 0x56uLL, 1) )
          v113 = pszDest;
        else
LABEL_483:
          v113 = (unsigned __int16 *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 92), 0);
        v25 = 2;
        v157[0] = 1;
        LODWORD(v7) = *v113;
        v11 = 2;
        StringFromArrayInPool = v113 + 1;
        if ( (int)v7 <= 0 )
          goto LABEL_472;
        do
        {
          if ( *StringFromArrayInPool == 100 )
          {
            ++StringFromArrayInPool;
            LODWORD(v7) = v7 - 1;
            v114 = 0;
            if ( (int)v7 <= 0 )
              goto LABEL_477;
            do
            {
              if ( *StringFromArrayInPool != 100 )
                break;
              ++v114;
              ++StringFromArrayInPool;
              LODWORD(v7) = v7 - 1;
            }
            while ( (int)v7 > 0 );
            if ( !v114 )
              goto LABEL_477;
            if ( v114 == 1 )
              goto LABEL_472;
          }
          else
          {
            if ( *StringFromArrayInPool == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v7) = v7 - 1;
              v115 = (_DWORD)v7 == 0;
              if ( (int)v7 > 0 )
              {
                do
                {
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v7) = v7 - 1;
                }
                while ( (int)v7 > 0 );
                v115 = (_DWORD)v7 == 0;
              }
              if ( v115 )
                goto LABEL_472;
            }
            ++StringFromArrayInPool;
            LODWORD(v7) = v7 - 1;
          }
        }
        while ( (int)v7 > 0 );
        v23 = v159;
        goto LABEL_85;
      case 39:
        v159 = 10;
        if ( !v19 )
          goto LABEL_506;
        v116 = v15 ? 0x360 : 0;
        v117 = EnsureCalendarId(a1, v160, v22, v18);
        v118 = 0;
        if ( v117 == 1 )
          v118 = 1738;
        if ( (unsigned int)GetUserOverrideString(a1, v118, v116, pszDest, 0x56uLL, 1) )
        {
          v25 = 2;
          v157[0] = 1;
          StringFromArrayInPool = pszDest;
          v11 = 2;
          LODWORD(v7) = 80;
        }
        else
        {
LABEL_506:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 92), 0);
          v157[0] = 1;
          v25 = 2;
          v11 = 2;
          if ( StringFromArrayInPool == pszDest )
          {
            LODWORD(v7) = 80;
          }
          else
          {
            LODWORD(v7) = *StringFromArrayInPool++;
            if ( (int)v7 <= 0 )
              goto LABEL_472;
          }
        }
        break;
      case 40:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 800LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 76));
          v23 = 0;
        }
        goto LABEL_85;
      case 41:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 832LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 80));
          v23 = 0;
        }
        goto LABEL_85;
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
        v123 = v22 - 41;
        goto LABEL_538;
      case 48:
        v123 = 0;
LABEL_538:
        v124 = *(_DWORD *)(v17 + 188);
        goto LABEL_539;
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
        v125 = *(unsigned int *)(v17 + 192);
        if ( (_DWORD)v125 )
        {
          v11 = 1;
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL
                                                  * *(unsigned int *)(v20 + 2 * (v125 + 2LL * ((int)v22 - 48)) + 2));
          v23 = 0;
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 55:
        v124 = *(_DWORD *)(v17 + 192);
        v123 = 0;
        goto LABEL_539;
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
        v126 = *(_DWORD *)(v17 + 204);
        if ( !v126 || !v21 )
          v126 = *(_DWORD *)(v17 + 196);
        if ( !v126 )
        {
          StringFromArrayInPool = (wchar_t *)v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v127 = v22 - 56;
        goto LABEL_552;
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
        v126 = *(_DWORD *)(v17 + 208);
        if ( !v126 || !v21 )
          v126 = *(_DWORD *)(v17 + 200);
        if ( !v126 )
        {
          StringFromArrayInPool = (wchar_t *)v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v127 = v22 - 68;
LABEL_552:
        v128 = *(unsigned int *)(v20 + 2 * (v126 + 2LL * v127) + 2);
        goto LABEL_553;
      case 80:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 452LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 68));
          v23 = 0;
        }
        goto LABEL_85;
      case 81:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString(a1, 0LL, 464LL, pszDest, 0x56uLL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 72));
          v23 = 0;
        }
        goto LABEL_85;
      case 82:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v157)
          || (v59 = v157[0], v157[0] >= 0x10u) )
        {
          v59 = *(_WORD *)(v17 + 20);
        }
        switch ( v59 )
        {
          case 0:
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            goto LABEL_248;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_249;
          case 3:
          case 11:
            goto LABEL_247;
          default:
            goto LABEL_82;
        }
      case 83:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v157)
          || (v60 = v157[0], v157[0] >= 0x10u) )
        {
          v60 = *(_WORD *)(v17 + 20);
        }
        switch ( v60 )
        {
          case 0:
          case 4:
          case 14:
          case 15:
            v25 = 2;
            v157[0] = 0;
            goto LABEL_85;
          case 1:
          case 6:
          case 9:
          case 13:
LABEL_248:
            v34 = 3;
            v157[0] = 3;
            v25 = 2;
            break;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_249:
            v36 = 4;
            goto LABEL_83;
          case 3:
          case 11:
LABEL_247:
            v25 = 2;
            v157[0] = 2;
            goto LABEL_85;
          default:
            goto LABEL_82;
        }
        goto LABEL_86;
      case 84:
        v23 = 10;
        v11 = 2;
        if ( !v19 || !v15 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v157) || (v61 = v157[0], v157[0] >= 4u) )
          v61 = *(_WORD *)(v17 + 18);
        v33 = v158;
        v34 = 3;
        v25 = 2;
        if ( ((v61 - 1) & 0xFFFD) != 0 )
          goto LABEL_263;
        goto LABEL_456;
      case 85:
        v23 = 10;
        v11 = 2;
        if ( !v19 || !v15 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v157) || (v62 = v157[0], v157[0] >= 4u) )
          v62 = *(_WORD *)(v17 + 18);
        v33 = v158;
        v34 = 3;
        v25 = 2;
        if ( v62 < 2u )
          goto LABEL_456;
        v157[0] = 1;
        goto LABEL_87;
      case 86:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v157)
          || (v63 = v157[0], v157[0] >= 0x10u) )
        {
          v63 = *(_WORD *)(v17 + 20);
        }
        v64 = v63;
        if ( v63 > 0xFu )
          goto LABEL_82;
        v65 = 42480;
        if ( !_bittest(&v65, v64) )
          goto LABEL_82;
        v25 = 2;
        v157[0] = 0;
        goto LABEL_85;
      case 87:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v157)
          || (v66 = v157[0], v157[0] >= 0x10u) )
        {
          v66 = *(_WORD *)(v17 + 20);
        }
        v33 = v158;
        v25 = 2;
        v34 = 3;
        if ( v66 >= 8u )
LABEL_263:
          v157[0] = 1;
        else
          v157[0] = 0;
        goto LABEL_87;
      case 88:
        if ( v161 )
          goto LABEL_736;
        if ( !v162 )
          return 16LL;
        if ( v162 < 16 )
          goto LABEL_154;
        v129 = *(unsigned int *)(v17 + 172);
        if ( (_DWORD)v129 )
          v130 = (const void *)(v20 + 2 + 2 * v129);
        else
          v130 = (const void *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL)
                              + 2LL
                              + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) + 172LL));
        memmove(v163, v130, 0x20uLL);
        return 16LL;
      case 89:
        if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        {
          GetLanguageName(*(_QWORD *)(a1 + 8), pszDest, v22, v18);
          StringFromArrayInPool = pszDest;
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 132));
        }
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 90:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          GetRegionName(*(_QWORD *)(a1 + 8), pszDest, v22, v18);
          StringFromArrayInPool = pszDest;
          v23 = 0;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 156));
        }
        v25 = 2;
        goto LABEL_85;
      case 91:
        v23 = 10;
        v11 = 4;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0
          && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), pszDest, v22, v18) )
        {
          v42 = (unsigned int *)GetGeoInfoFromRegionName(pszDest);
          v34 = 3;
          v25 = 2;
          if ( v42 )
          {
            v33 = *v42;
            v158 = *v42;
          }
          else
          {
            v33 = 39070;
            v158 = 39070;
          }
        }
        else
        {
          v43 = *(_DWORD *)(a1 + 64) < 5u;
          v34 = 3;
          v25 = 2;
          if ( v43 )
          {
            v33 = *(unsigned __int16 *)(v16 + 118);
            v158 = v33;
          }
          else
          {
            v33 = *(_DWORD *)(v16 + 308);
            v158 = v33;
          }
        }
        goto LABEL_87;
      case 92:
        StringFromArrayInPool = *(wchar_t **)(a1 + 24);
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 93:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 104), 0);
        v25 = 2;
        v23 = 0;
        goto LABEL_85;
      case 94:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 296));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 96:
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
        v124 = *(_DWORD *)(v17 + 284);
        v123 = ((int)v22 - 95) % 7u;
        goto LABEL_539;
      case 103:
        if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        {
          GetLanguageName(*(_QWORD *)(a1 + 8), pszDest, v22, v18);
          StringFromArrayInPool = pszDest;
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 176));
        }
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 105:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 248));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 106:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 252));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 107:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 256));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 108:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0
          && (unsigned int)GetScriptName(*(_QWORD *)(a1 + 8), pszDest, v22, v18) )
        {
          v168 = 59;
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 300));
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 109:
        StringFromArrayInPool = *(wchar_t **)(a1 + 16);
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 110:
        v128 = *(unsigned int *)(v17 + 276);
        goto LABEL_553;
      case 111:
        if ( !word_1801B8550 )
          word_1801B8550 = GetSystemDefaultUILanguage();
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_33;
        v28 = *(_WORD *)(a1 + 72);
        if ( v28 == 4096 || (LODWORD(v7) = GetStringTableEntry(v28, pszDest, 80LL, 1LL), !(_DWORD)v7) )
        {
          v26 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v29 = *(_QWORD *)(a1 + 32);
          if ( v26 )
            v30 = *(unsigned int *)(v29 + 136);
          else
            v30 = *(unsigned int *)(v29 + 140);
          v31 = *(_QWORD *)(a1 + 40);
          v11 = 1;
          v23 = v159;
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v31 + 2 * v30);
        }
        else
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 112:
        v11 = 2;
        v23 = 10;
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
          v36 = DeriveReadingLayout(*(_QWORD *)(a1 + 8), v15, v22, v18);
          goto LABEL_83;
        }
        if ( *(_DWORD *)(a1 + 64) >= 3u )
        {
          v36 = *(_WORD *)(v17 + 226);
          if ( (unsigned __int16)v36 <= 3u )
            goto LABEL_83;
        }
        v33 = v158;
        v34 = 3;
        v25 = 2;
        if ( *(__int16 *)(v17 + 226) >= 0 )
LABEL_456:
          v157[0] = 0;
        else
          v157[0] = 1;
        goto LABEL_87;
      case 113:
        v26 = (*(_BYTE *)(a1 + 68) & 0x10) == 0;
        goto LABEL_26;
      case 114:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_46;
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 236));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 115:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
LABEL_46:
          GetConstructedLocaleName(pszDest);
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v16 + 240));
          v25 = 2;
        }
        goto LABEL_85;
      case 116:
        v25 = 2;
        v11 = 2;
        v157[0] = *(_WORD *)(v17 + 220);
        v23 = 10;
        goto LABEL_85;
      case 117:
        v25 = 2;
        v11 = 2;
        v157[0] = *(_WORD *)(v17 + 222);
        v23 = 10;
        goto LABEL_85;
      case 118:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 244));
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 119:
        StringFromArrayInPool = (wchar_t *)"0 ";
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 120:
        v11 = 1;
        if ( *(_DWORD *)(a1 + 64) >= 6u )
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 320), 0);
          v25 = v131 + 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 260));
        }
        v23 = 0;
        goto LABEL_85;
      case 121:
        v11 = 1;
        if ( v19 && (unsigned int)GetUserOverrideString(a1, 1414LL, v15 ? 0x27E : 0, pszDest, 0x56uLL, 1) )
          goto LABEL_34;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(_DWORD *)(v17 + 280), 0);
        v25 = v67 + 2;
        v23 = 0;
        goto LABEL_85;
      case 122:
        v33 = v158;
        v34 = 3;
        v43 = *(_DWORD *)(a1 + 64) < 3u;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"dflt";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 4));
        }
        v23 = 0;
        goto LABEL_87;
      case 123:
        v27 = *(_QWORD *)(a1 + 96);
        v23 = 0;
        v25 = 2;
        StringFromArrayInPool = *(wchar_t **)(v27 + 24);
        goto LABEL_85;
      case 124:
        v33 = v158;
        v43 = *(_DWORD *)(a1 + 64) < 4u;
        v34 = 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"dddd, MMMM dd";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 304));
        }
        v23 = 0;
        goto LABEL_87;
      case 125:
        v26 = (*(_DWORD *)(a1 + 68) & 0x10000) == 0;
LABEL_26:
        v25 = 2;
        v157[0] = !v26;
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 126:
        v33 = v158;
        v43 = *(_DWORD *)(a1 + 64) < 6u;
        v34 = 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"a";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 312));
        }
        v23 = 0;
        goto LABEL_87;
      case 127:
        v33 = v158;
        v43 = *(_DWORD *)(a1 + 64) < 6u;
        v34 = 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"p";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v17 + 316));
        }
        v23 = 0;
        goto LABEL_87;
      default:
        goto LABEL_736;
    }
    do
    {
      v119 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
      {
LABEL_472:
        v23 = v159;
        goto LABEL_85;
      }
      if ( v119 == 77 )
      {
        ++StringFromArrayInPool;
        LODWORD(v7) = v7 - 1;
        v120 = 0;
        if ( (int)v7 <= 0 )
          goto LABEL_477;
        do
        {
          if ( *StringFromArrayInPool != 77 )
            break;
          ++v120;
          ++StringFromArrayInPool;
          LODWORD(v7) = v7 - 1;
        }
        while ( (int)v7 > 0 );
        if ( !v120 )
        {
LABEL_477:
          v23 = v159;
          v157[0] = 0;
          goto LABEL_85;
        }
        if ( v120 == 1 )
          goto LABEL_472;
      }
      else
      {
        if ( v119 == 39 )
        {
          ++StringFromArrayInPool;
          LODWORD(v7) = v7 - 1;
          v121 = (_DWORD)v7 == 0;
          if ( (int)v7 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v7) = v7 - 1;
            }
            while ( (int)v7 > 0 );
            v121 = (_DWORD)v7 == 0;
          }
          if ( v121 || !*StringFromArrayInPool )
            goto LABEL_472;
        }
        ++StringFromArrayInPool;
        LODWORD(v7) = v7 - 1;
      }
    }
    while ( (int)v7 > 0 );
    v23 = v159;
  }
LABEL_85:
  v34 = 3;
LABEL_86:
  v33 = v158;
LABEL_87:
  if ( v161 )
  {
    if ( v23 )
    {
LABEL_89:
      if ( v162 < 2 )
      {
        if ( !v162 )
          return v25;
        goto LABEL_154;
      }
      if ( v11 != 1 )
      {
        v140 = v157[0];
        if ( v11 != 2 )
          v140 = v158;
        goto LABEL_693;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)StringFromArrayInPool + 1, v23, -1, &v165) )
      {
        v140 = v165;
LABEL_693:
        *(_DWORD *)v163 = v140;
        return v25;
      }
    }
LABEL_736:
    v47 = 1004;
    goto LABEL_737;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v23 != 16 )
    {
      if ( v11 == 2 )
        v33 = v157[0];
      v153 = v33;
      for ( k = v25; v153 >= 10; v153 /= 10 )
        ++k;
      if ( v162 )
      {
        if ( v162 < (int)k )
          goto LABEL_154;
        v155 = v163;
        *((_WORD *)v163 + (int)k - 1) = 0;
        if ( k == 2 )
        {
          result = v25;
          *v155 = v33 + 48;
          return result;
        }
        for ( m = (int)(k - 2); m >= 0; v33 /= 0xAu )
          v155[m--] = v33 % 0xA + 48;
      }
      return k;
    }
    if ( v162 )
    {
      if ( v162 < 5 )
        goto LABEL_154;
      v149 = (char *)v163;
      *((_WORD *)v163 + 4) = 0;
      v150 = v149 + 6;
      do
      {
        v150 -= 2;
        v151 = v157[0] & 0xF;
        v152 = 87;
        if ( v151 < 0xAu )
          v152 = 48;
        v157[0] >>= 4;
        --v34;
        *((_WORD *)v150 + 1) = v152 + v151;
      }
      while ( v34 >= 0 );
    }
    return 5LL;
  }
  if ( v11 )
  {
    LODWORD(v7) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v7 )
  {
    LODWORD(v7) = NlsStrLenW(StringFromArrayInPool);
  }
LABEL_699:
  v141 = v162;
  v142 = v7 + 1;
  if ( !v162 )
    return v142;
  if ( v162 < (int)v142 )
  {
LABEL_154:
    v47 = 122;
LABEL_737:
    SetLastError_0(v47);
    return 0LL;
  }
  v143 = (int)(v142 - 1);
  v144 = 0;
  if ( (unsigned __int64)(v162 - 1LL) > 0x7FFFFFFE )
    v144 = -2147024809;
  if ( v144 < 0 )
  {
    *(_WORD *)v163 = 0;
    goto LABEL_715;
  }
  if ( v143 <= 0x7FFFFFFE )
  {
    v145 = v163;
    v144 = 0;
    v146 = v143 - v162;
    v147 = (char *)StringFromArrayInPool - (_BYTE *)v163;
    while ( v141 + v146 )
    {
      v148 = *(_WORD *)((char *)v145 + v147);
      if ( !v148 )
        break;
      *v145++ = v148;
      if ( !--v141 )
      {
        v144 = -2147024774;
        *(v145 - 1) = 0;
        goto LABEL_715;
      }
    }
    if ( !v141 )
    {
      --v145;
      v144 = -2147024774;
    }
    *v145 = 0;
LABEL_715:
    if ( v144 < 0 )
      return 0LL;
    return v142;
  }
  *(_WORD *)v163 = 0;
  return 0LL;
}
