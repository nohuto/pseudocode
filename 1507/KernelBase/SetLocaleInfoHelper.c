/*
 * XREFs of SetLocaleInfoHelper @ 0x18009EF3C
 * Callers:
 *     NlsSetSingleOverride @ 0x18009E4D0 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x18009FA10 (SetLocaleInfoW.c)
 * Callees:
 *     IsValidCalendarType @ 0x18000DAA0 (IsValidCalendarType.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsConvertStringToIntegerW @ 0x1800179E4 (NlsConvertStringToIntegerW.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     IsValidSeparatorString @ 0x180057434 (IsValidSeparatorString.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x18009D870 (DeleteCurrentUserRegValue.c)
 *     ReplaceSeparators @ 0x18009EA44 (ReplaceSeparators.c)
 *     SetCurrentUserRegValue @ 0x18009EEBC (SetCurrentUserRegValue.c)
 *     SetUserInfo @ 0x18009FE5C (SetUserInfo.c)
 *     NlsClearAndSpinCache @ 0x1800A6868 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800A7DE8 (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(__int64 a1, __int64 a2, __int16 *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // edx
  int v7; // esi
  _WORD *v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  const wchar_t *v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned __int16 *v19; // rax
  int v20; // r9d
  int v21; // edx
  HANDLE *CurrentNlsCache; // rax
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  int v27; // eax
  int v28; // edi
  __int64 v29; // r8
  __int16 *v30; // rdx
  int v31; // eax
  __int16 *v32; // rdx
  int v33; // edi
  unsigned int v34; // eax
  unsigned int v35; // eax
  const wchar_t *v36; // rcx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned int v40; // r14d
  _WORD *v41; // rax
  int v42; // eax
  unsigned int v43; // edx
  unsigned int v44; // edx
  unsigned int v45; // edx
  unsigned int v46; // edx
  unsigned int v47; // edx
  int *v48; // rax
  int v49; // edi
  unsigned int LocaleInfoHelper; // eax
  int v51; // edi
  unsigned int v52; // eax
  int v53; // edi
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // edx
  unsigned int v57; // edx
  unsigned int v58; // edx
  unsigned int v59; // edx
  unsigned int v60; // edx
  DWORD v61; // ecx
  unsigned int v63; // [rsp+30h] [rbp-D0h] BYREF
  int v64[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v65; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v66[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v67; // [rsp+440h] [rbp+340h] BYREF
  _WORD v68[511]; // [rsp+442h] [rbp+342h] BYREF

  v5 = 1;
  v65 = 0;
  v7 = NlsStrLenW(a3) + 1;
  if ( v6 > 0x50 )
  {
    if ( v6 > 0x100C )
    {
      v56 = v6 - 4109;
      if ( !v56 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) && v63 <= 2 )
        {
          v13 = L"iFirstWeekOfYear";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v57 = v56 - 3;
      if ( v57 )
      {
        v58 = v57 - 4;
        if ( v58 )
        {
          v59 = v58 - 1073737711;
          if ( v59 )
          {
            v60 = v59 - 2;
            if ( v60 )
            {
              if ( v60 != 1 )
                goto LABEL_147;
              if ( v7 <= 80 )
              {
                v13 = L"sCountry";
                goto LABEL_163;
              }
            }
            else if ( v7 <= 4 )
            {
              v13 = L"iCountry";
              goto LABEL_163;
            }
          }
          else if ( v7 <= 4 )
          {
            v13 = L"sLanguage";
            goto LABEL_163;
          }
          goto LABEL_167;
        }
        if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 2u )
          goto LABEL_167;
        v14 = 2LL;
        v13 = L"NumShape";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 4u )
          goto LABEL_167;
        v14 = 2LL;
        v13 = L"iNegNumber";
      }
      goto LABEL_164;
    }
    if ( v6 != 4108 )
    {
      v43 = v6 - 81;
      if ( !v43 )
      {
        if ( IsValidSeparatorString(a3, 5u, 0) )
        {
          v13 = L"sNegativeSign";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v44 = v43 - 40;
      if ( !v44 )
      {
        if ( (unsigned int)(v7 - 2) <= 0x4E )
        {
          v13 = L"sShortTime";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v45 = v44 - 3978;
      if ( v45 )
      {
        v46 = v45 - 3;
        if ( v46 )
        {
          v47 = v46 - 3;
          if ( v47 )
          {
            if ( v47 != 1 )
              goto LABEL_147;
            if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) && v63 - 1 <= 0x75 )
            {
              v13 = L"iPaperSize";
              goto LABEL_163;
            }
          }
          else
          {
            v64[0] = 1024;
            if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) )
            {
              v48 = NlsValidateLocale(v64, 0);
              if ( (unsigned __int16)IsValidCalendarType((__int64)v48, v63) )
              {
                v13 = L"iCalendarType";
                goto LABEL_163;
              }
            }
          }
        }
        else if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
        {
          v13 = L"sYearMonth";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      if ( (unsigned int)(v7 - 2) > 0x4E )
        goto LABEL_167;
      v49 = SetUserInfo(L"sTimeFormat", a3, (unsigned int)v7);
      LocaleInfoHelper = GetLocaleInfoHelper(a1, 0x23u, &v65, 80);
      if ( !LocaleInfoHelper )
        goto LABEL_167;
      v51 = SetUserInfo(L"iTime", &v65, LocaleInfoHelper) & v49;
      v52 = GetLocaleInfoHelper(a1, 0x25u, &v65, 80);
      if ( !v52 )
        goto LABEL_167;
      v53 = SetUserInfo(L"iTLZero", &v65, v52) & v51;
      v54 = GetLocaleInfoHelper(a1, 0x1005u, &v65, 80);
      if ( !v54 )
        goto LABEL_167;
      v28 = SetUserInfo(L"iTimePrefix", &v65, v54) & v53;
      v55 = GetLocaleInfoHelper(a1, 0x1Eu, &v65, 80);
      if ( !v55 )
        goto LABEL_167;
      v29 = v55;
      v30 = &v65;
LABEL_132:
      v36 = L"sTime";
      return (unsigned int)SetUserInfo(v36, v30, v29) & v28;
    }
    if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) || v63 > 6 )
      goto LABEL_167;
    v66[0] = 0;
    v65 = v63 + 48;
    v32 = &v65;
    v14 = 2LL;
    v13 = L"iFirstDayOfWeek";
    return (unsigned int)SetUserInfo(v13, v32, v14);
  }
  if ( v6 == 80 )
  {
    if ( IsValidSeparatorString(a3, 5u, 0) )
    {
      v13 = L"sPositiveSign";
      goto LABEL_163;
    }
    goto LABEL_167;
  }
  if ( v6 <= 0x18 )
  {
    if ( v6 == 24 )
    {
      if ( (unsigned int)IsValidGroupingString(a3) )
      {
        v13 = L"sMonGrouping";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    if ( v6 > 0x11 )
    {
      v15 = v6 - 18;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 2;
            if ( v18 )
            {
              if ( v18 != 1 )
                goto LABEL_147;
              if ( IsValidSeparatorString(a3, 4u, 0) )
              {
                v13 = L"sMonThousandSep";
                goto LABEL_163;
              }
            }
            else if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v13 = L"sMonDecimalSep";
              goto LABEL_163;
            }
          }
          else if ( IsValidSeparatorString(a3, 0xDu, 0) && (unsigned int)GetLocaleInfoHelper(a1, 0x80000014, &v65, 80) )
          {
            v19 = (unsigned __int16 *)&v65;
            do
            {
              v20 = *(unsigned __int16 *)((char *)v19 + (char *)a3 - (char *)&v65);
              v21 = *v19 - v20;
              if ( v21 )
                break;
              ++v19;
            }
            while ( v20 );
            if ( v21 )
            {
              v5 = SetUserInfo(L"sCurrencyOverride", a3, (unsigned int)v7);
            }
            else
            {
              DeleteCurrentUserRegValue();
              CurrentNlsCache = GetCurrentNlsCache();
              NlsClearAndSpinCache(CurrentNlsCache);
            }
            SetCurrentUserRegValue(L"sCurrency", a3, v7);
            return v5;
          }
          goto LABEL_167;
        }
        v14 = 11LL;
        if ( v7 != 11 )
          goto LABEL_167;
        v13 = L"sNativeDigits";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 1u )
          goto LABEL_167;
        v14 = 2LL;
        v13 = L"iLZero";
      }
    }
    else if ( v6 == 17 )
    {
      if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 9u )
        goto LABEL_167;
      v14 = 2LL;
      v13 = L"iDigits";
    }
    else
    {
      v9 = v6 - 12;
      if ( !v9 )
      {
        if ( v7 <= 4 )
        {
          v13 = L"sList";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( !v12 )
          {
            if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v13 = L"sThousand";
              goto LABEL_163;
            }
            goto LABEL_167;
          }
          if ( v12 == 1 )
          {
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v13 = L"sGrouping";
LABEL_163:
              v14 = (unsigned int)v7;
              goto LABEL_164;
            }
            goto LABEL_167;
          }
LABEL_147:
          v61 = 1004;
LABEL_168:
          SetLastError_0(v61);
          return 0LL;
        }
        if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v13 = L"sDecimal";
          goto LABEL_163;
        }
LABEL_167:
        v61 = 87;
        goto LABEL_168;
      }
      if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 1u )
        goto LABEL_167;
      v14 = 2LL;
      v13 = L"iMeasure";
    }
LABEL_164:
    v32 = a3;
    return (unsigned int)SetUserInfo(v13, v32, v14);
  }
  if ( v6 <= 0x1F )
  {
    if ( v6 == 31 )
    {
      if ( (unsigned int)(v7 - 2) > 0x4E )
        goto LABEL_167;
      if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
        goto LABEL_167;
      v33 = SetUserInfo(L"sShortDate", a3, (unsigned int)v7);
      v34 = GetLocaleInfoHelper(a1, 0x21u, &v65, 80);
      if ( !v34 )
        goto LABEL_167;
      v28 = SetUserInfo(L"iDate", &v65, v34) & v33;
      v35 = GetLocaleInfoHelper(a1, 0x1Du, &v65, 80);
      if ( !v35 )
        goto LABEL_167;
      v29 = v35;
      v30 = &v65;
      v36 = L"sDate";
      return (unsigned int)SetUserInfo(v36, v30, v29) & v28;
    }
    v23 = v6 - 25;
    if ( !v23 )
    {
      if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) && v63 <= 9 )
      {
        v13 = L"iCurrDigits";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    v24 = v23 - 2;
    if ( !v24 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) && v63 <= 3 )
      {
        v13 = L"iCurrency";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) && v63 <= 0xF )
      {
        v13 = L"iNegCurr";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      if ( v26 != 1 )
        goto LABEL_147;
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_167;
      if ( !(unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v67, 0x200uLL, 1)
        || !ReplaceSeparators(v68, &v65, (const wchar_t *)a3, 0) )
      {
        return 0LL;
      }
      v27 = NlsStrLenW(&v65);
      v28 = SetUserInfo(L"sTimeFormat", &v65, (unsigned int)(v27 + 1));
      v29 = (unsigned int)v7;
      v30 = a3;
      goto LABEL_132;
    }
    v67 = 0;
    memset_0(v68, 0, sizeof(v68));
    if ( !IsValidSeparatorString(a3, 4u, 1) )
      goto LABEL_167;
    if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v67, 0x200uLL, 1)
      || !ReplaceSeparators(v68, &v65, (const wchar_t *)a3, 1) )
    {
      return 0LL;
    }
    v31 = NlsStrLenW(&v65);
    v32 = &v65;
    v13 = L"sShortDate";
    v14 = (unsigned int)(v31 + 1);
    return (unsigned int)SetUserInfo(v13, v32, v14);
  }
  v37 = v6 - 32;
  if ( !v37 )
  {
    if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"dMy") )
    {
      v13 = L"sLongDate";
      goto LABEL_163;
    }
    goto LABEL_167;
  }
  v38 = v37 - 3;
  if ( v38 )
  {
    v39 = v38 - 5;
    if ( v39 )
    {
      if ( v39 != 1 )
        goto LABEL_147;
      if ( v7 <= 15 )
      {
        v13 = L"s2359";
        goto LABEL_163;
      }
    }
    else if ( v7 <= 15 )
    {
      v13 = L"s1159";
      goto LABEL_163;
    }
    goto LABEL_167;
  }
  if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v63) )
    goto LABEL_167;
  v40 = v63;
  if ( v63 > 1 )
    goto LABEL_167;
  if ( (unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v65, 0x200uLL, 1) )
  {
    v41 = v66;
    if ( v40 )
    {
      if ( v66[0] )
      {
        do
        {
          if ( *v41 == 104 )
            *v41 = 72;
          ++v41;
        }
        while ( *v41 );
      }
    }
    else if ( v66[0] )
    {
      do
      {
        if ( *v41 == 72 )
          *v41 = 104;
        ++v41;
      }
      while ( *v41 );
    }
    v42 = NlsStrLenW(v66);
    v28 = SetUserInfo(L"sTimeFormat", v66, (unsigned int)(v42 + 1));
    v36 = L"iTime";
    v29 = (unsigned int)v7;
    v30 = a3;
    return (unsigned int)SetUserInfo(v36, v30, v29) & v28;
  }
  return 0LL;
}
