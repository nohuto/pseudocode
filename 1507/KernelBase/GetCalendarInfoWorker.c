/*
 * XREFs of GetCalendarInfoWorker @ 0x18000D178
 * Callers:
 *     GetCalendarInfoEx @ 0x18000D100 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x180070BD0 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x18009E4D0 (NlsSetSingleOverride.c)
 * Callees:
 *     GetCalendar @ 0x18000DA20 (GetCalendar.c)
 *     GetStringFromArrayInPool @ 0x18000DA7C (GetStringFromArrayInPool.c)
 *     IsValidCalendarType @ 0x18000DAA0 (IsValidCalendarType.c)
 *     StringCchCopyNW @ 0x18000DB98 (StringCchCopyNW.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetTwoDigitYearInfo @ 0x180069860 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x18009DC58 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x18009DCD0 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x18009DF40 (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800A71F8 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        wchar_t *a5,
        int a6,
        ULONG *a7)
{
  wchar_t *v7; // r8
  unsigned int v8; // ebx
  unsigned int v11; // r13d
  __int64 v13; // r9
  const wchar_t *StringFromArrayInPool; // rdi
  int v15; // ebp
  unsigned __int16 v16; // r12
  int v17; // ecx
  DWORD v18; // ecx
  BOOL v20; // ecx
  unsigned int v21; // esi
  unsigned __int16 valid; // ax
  unsigned int *Calendar; // rax
  __int64 v24; // r8
  unsigned int *v25; // r15
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r11
  ULONG v29; // r14d
  unsigned __int16 v30; // ax
  _WORD *v31; // rax
  __int16 v32; // ax
  __int64 v33; // rdx
  unsigned __int16 *v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int64 EraNameCountedString; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // r8
  int v53; // r8d
  int i; // ecx
  __int64 j; // r9
  unsigned __int16 v56; // cx
  unsigned int v57; // edx
  int v58; // esi
  int v59; // esi
  BOOL v60; // [rsp+24h] [rbp-124h]
  BOOL v61; // [rsp+2Ch] [rbp-11Ch]
  BOOL v62; // [rsp+30h] [rbp-118h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v64[160]; // [rsp+60h] [rbp-E8h] BYREF

  v7 = a5;
  v8 = 0;
  v11 = a2;
  v13 = 1LL;
  StringFromArrayInPool = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = a4 & 0x20000000;
  if ( v17 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_5;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_5;
  }
  v62 = a4 >= 0;
  v61 = v17 != 0;
  v20 = (a4 & 0x10000000) != 0;
  v21 = a4 & 0xFFFFFFF;
  v60 = v20;
  if ( v21 != 48 )
  {
    valid = IsValidCalendarType(a1, a2, a5, 1LL);
    v11 = valid;
    if ( !valid )
      goto LABEL_5;
  }
  Calendar = (unsigned int *)GetCalendar(a1, v11, v7, v13);
  v25 = Calendar;
  if ( !Calendar )
    goto LABEL_5;
  if ( v21 <= 0x2E )
  {
    if ( v21 >= 0x22 )
    {
      v43 = Calendar[9];
      if ( (_DWORD)v43 )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, v43, v21 - 34);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v44 = *(_QWORD *)(a1 + 32);
      v27 = *(unsigned int *)(v44 + 208);
      if ( *(_DWORD *)(v44 + 208) == 0 || !v60 )
        v27 = *(unsigned int *)(v44 + 200);
      v26 = v21 - 34;
      goto LABEL_25;
    }
    if ( v21 <= 6 )
    {
      if ( v21 == 6 )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, Calendar[3], 0LL);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
        v27 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 96LL);
        goto LABEL_25;
      }
      if ( v21 == 1 )
      {
        v15 = 2;
        v16 = v11;
        v29 = 10;
        goto LABEL_44;
      }
      if ( v21 != 2 )
      {
        if ( v21 != 3 )
        {
          if ( v21 != 4 )
          {
            if ( v21 != 5 )
              goto LABEL_135;
            StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, Calendar[1], 0LL);
            if ( *StringFromArrayInPool )
              goto LABEL_26;
            v27 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL);
            goto LABEL_25;
          }
LABEL_101:
          v16 = 0;
          if ( !Calendar[5] && v11 != 3 )
            goto LABEL_108;
          CurrentJaEraIndex = 0;
          if ( v11 == 3 )
            CurrentJaEraIndex = GetCurrentJaEraIndex();
          PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(v11, qword_1801B8440, v25[5], CurrentJaEraIndex);
          if ( *PtrCalDataByEra && (v16 = PtrCalDataByEra[1]) != 0 )
          {
            EraNameCountedString = GetEraNameCountedString(v11, v25, v16, v21 == 57);
            v28 = 1LL;
          }
          else
          {
LABEL_108:
            v28 = 1LL;
            if ( v11 == 1 )
            {
              v48 = *(_QWORD *)(a1 + 32);
              if ( v21 == 57 )
                v49 = *(unsigned int *)(v48 + 268);
              else
                v49 = *(unsigned int *)(v48 + 264);
              StringFromArrayInPool = (const wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v49);
              goto LABEL_27;
            }
            if ( v21 == 57 )
              v50 = v25[12];
            else
              v50 = v25[4];
            EraNameCountedString = GetStringFromArrayInPool(qword_1801B8440, v50, 0LL);
          }
          StringFromArrayInPool = (const wchar_t *)EraNameCountedString;
LABEL_27:
          v15 = v28;
          v29 = 0;
          goto LABEL_45;
        }
        v29 = 10;
        v16 = 0;
        v15 = 2;
        if ( Calendar[5] || v11 == 3 )
        {
          v30 = 0;
          if ( v11 == 3 )
            v30 = GetCurrentJaEraIndex();
          v31 = (_WORD *)GetPtrCalDataByEra(v11, qword_1801B8440, v25[5], v30);
          if ( *v31 )
          {
            v32 = v31[5];
            v28 = 1LL;
            if ( v32 >= 0 )
              v16 = v32 + 1;
            else
              v16 = -v32;
            goto LABEL_45;
          }
        }
LABEL_44:
        v28 = 1LL;
        goto LABEL_45;
      }
      v33 = *(_QWORD *)(a1 + 40);
      v34 = (unsigned __int16 *)(v33 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v34 < v11
        || (StringFromArrayInPool = (const wchar_t *)(v33 + 2LL * *(unsigned int *)&v34[2 * v11 - 1]),
            !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(const wchar_t **)(a1 + 40);
      }
      if ( *StringFromArrayInPool )
        goto LABEL_26;
      v35 = Calendar[10];
      v36 = qword_1801B8440;
LABEL_42:
      StringFromArrayInPool = (const wchar_t *)(v36 + 2 * v35);
      goto LABEL_26;
    }
    if ( v21 <= 0xC )
    {
      v42 = Calendar[6];
      if ( (_DWORD)v42 )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, v42, v21 - 6);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v26 = v21 - 6;
    }
    else
    {
      if ( v21 != 13 )
      {
        if ( v21 <= 0x13 )
        {
          v40 = Calendar[7];
          if ( (_DWORD)v40 )
          {
            StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(
                                                       qword_1801B8440,
                                                       v40,
                                                       (unsigned __int16)(v21 - 13));
            if ( *StringFromArrayInPool )
              goto LABEL_26;
          }
          v26 = v21 - 13;
        }
        else
        {
          if ( v21 != 20 )
          {
            if ( v21 - 21 > 0xC )
              goto LABEL_135;
            v37 = Calendar[8];
            if ( (_DWORD)v37 )
            {
              StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, v37, v21 - 21);
              if ( *StringFromArrayInPool )
                goto LABEL_26;
            }
            v38 = *(_QWORD *)(a1 + 32);
            v27 = *(unsigned int *)(v38 + 204);
            if ( *(_DWORD *)(v38 + 204) == 0 || !v60 )
              v27 = *(unsigned int *)(v38 + 196);
            v26 = v21 - 21;
            goto LABEL_25;
          }
          v39 = Calendar[7];
          if ( (_DWORD)v39 )
          {
            StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, v39, 0LL);
            if ( *StringFromArrayInPool )
              goto LABEL_26;
          }
          v26 = 0LL;
        }
        v27 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL);
        goto LABEL_25;
      }
      v41 = Calendar[6];
      if ( (_DWORD)v41 )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, v41, 0LL);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v26 = 0LL;
    }
    v27 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 188LL);
    goto LABEL_25;
  }
  if ( v21 == 47 )
  {
    StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, Calendar[2], 0LL);
    if ( *StringFromArrayInPool )
      goto LABEL_26;
    v27 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 100LL);
    goto LABEL_25;
  }
  if ( v21 == 48 )
  {
    v29 = 10;
    if ( (unsigned int)GetTwoDigitYearInfo(
                         v11,
                         v64,
                         v24,
                         L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
      || v62
      && (unsigned int)GetTwoDigitYearInfo(v11, v64, v52, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
    {
      StringFromArrayInPool = (const wchar_t *)v64;
    }
    else
    {
      v16 = *((_WORD *)v25 + 1);
      v15 = 2;
    }
    goto LABEL_44;
  }
  if ( v21 <= 0x37 )
  {
    if ( Calendar[13] )
    {
      StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(
                                                 qword_1801B8440,
                                                 Calendar[13],
                                                 (unsigned __int16)(v21 - 48) % 7);
      if ( *StringFromArrayInPool )
        goto LABEL_26;
    }
    v26 = (v21 - 48) % 7;
    v27 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 284LL);
    goto LABEL_25;
  }
  if ( v21 == 56 )
  {
    StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_1801B8440, Calendar[11], 0LL);
    if ( *StringFromArrayInPool )
      goto LABEL_26;
    v51 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 64) < 6u )
    {
      v35 = *(unsigned int *)(v51 + 260);
      v36 = *(_QWORD *)(a1 + 40);
      goto LABEL_42;
    }
    v27 = *(unsigned int *)(v51 + 320);
LABEL_25:
    StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), v27, v26);
LABEL_26:
    v28 = 1LL;
    goto LABEL_27;
  }
  if ( v21 == 57 )
    goto LABEL_101;
  if ( v21 != 58 )
  {
    if ( v21 != 61 )
      goto LABEL_135;
    if ( v11 != 3 )
      goto LABEL_5;
    InitJapaneseEraStruct();
    StringFromArrayInPool = a1_0;
    v29 = 0;
    if ( !gPreferNumericInitialJapaneseEra )
      StringFromArrayInPool = (const wchar_t *)"CQt^";
    goto LABEL_44;
  }
  v28 = 1LL;
  v15 = 1;
  if ( dword_1801B8424 < 4 )
    StringFromArrayInPool = (const wchar_t *)&unk_1801067EC;
  else
    StringFromArrayInPool = (const wchar_t *)(qword_1801B8440 + 2LL * Calendar[14]);
  if ( !*StringFromArrayInPool )
  {
    if ( *(_DWORD *)(a1 + 64) >= 4u )
    {
      StringFromArrayInPool = (const wchar_t *)(*(_QWORD *)(a1 + 40)
                                              + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL));
    }
    else
    {
      v15 = 0;
      StringFromArrayInPool = L"dddd, MMMM dd";
    }
  }
  v29 = 0;
LABEL_45:
  if ( v61 )
  {
    if ( !v29 )
      goto LABEL_135;
    if ( a7 )
    {
      if ( v15 == 2 )
      {
        *a7 = v16;
        return 2LL;
      }
      if ( v15 == (_DWORD)v28 )
        ++StringFromArrayInPool;
      RtlInitUnicodeString(&DestinationString, StringFromArrayInPool);
      if ( !RtlUnicodeStringToInteger(&DestinationString, v29, a7) )
        return 2LL;
LABEL_135:
      v18 = 1004;
      goto LABEL_6;
    }
LABEL_5:
    v18 = 87;
LABEL_6:
    SetLastError_0(v18);
    return 0LL;
  }
  if ( v15 == 2 )
  {
    v53 = 2;
    for ( i = v16; i >= 10; i /= 10 )
      v53 += v28;
    if ( !a6 )
      return (unsigned int)v53;
    if ( a6 >= v53 )
    {
      a5[v53 - 1] = 0;
      if ( v53 == 2 )
      {
        *a5 = v16 + 48;
        return 2LL;
      }
      for ( j = v53 - 2; j >= 0; j -= v28 )
      {
        v56 = v16;
        v57 = ((unsigned int)((1717986919 * (unsigned __int64)v16) >> 32) >> 31) + v16 / 10;
        v16 = ((unsigned int)((1717986919 * (unsigned __int64)v16) >> 32) >> 31) + v16 / 10;
        a5[j] = v56 - 10 * v57 + 48;
      }
      return (unsigned int)v53;
    }
LABEL_143:
    v18 = 122;
    goto LABEL_6;
  }
  if ( v15 )
  {
    if ( v15 == (_DWORD)v28 )
      v58 = *StringFromArrayInPool++;
    else
      v58 = 0;
  }
  else
  {
    v58 = NlsStrLenW(StringFromArrayInPool);
  }
  v59 = v28 + v58;
  if ( !a6 )
    return (unsigned int)v59;
  if ( a6 < v59 )
    goto LABEL_143;
  if ( StringCchCopyNW(a5, a6, StringFromArrayInPool, v59) >= 0 )
    return (unsigned int)v59;
  return v8;
}
