/*
 * XREFs of EnumDateTime @ 0x180056858
 * Callers:
 *     Internal_EnumDateFormats @ 0x1800565F0 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x1800567A0 (Internal_EnumTimeFormats.c)
 * Callees:
 *     GetCalendar @ 0x18000DA20 (GetCalendar.c)
 *     GetUserOverrideWord @ 0x1800171C0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     NlsStrEqualW @ 0x180056B74 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x180056C40 (CallNamedDateTimeEnumProc.c)
 *     IsValidCalendar @ 0x180056C9C (IsValidCalendar.c)
 *     NlsIsUserDefaultLocale @ 0x180057480 (NlsIsUserDefaultLocale.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A0940 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        unsigned int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13)
{
  unsigned int v16; // r13d
  int IsUserDefaultLocale; // eax
  __int64 v19; // r9
  int UserOverrideWord; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  int UserOverrideString; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  int v28; // r15d
  unsigned int v29; // r10d
  __int64 v30; // rax
  unsigned __int16 *v31; // rax
  unsigned int *v32; // rbx
  unsigned __int64 v33; // r14
  __int64 v34; // rdi
  int v35; // eax
  unsigned __int16 *v37; // rbx
  unsigned __int16 *v38; // rdi
  unsigned int v39; // r14d
  __int64 Calendar; // rax
  __int64 v41; // r9
  __int64 v42; // rdx
  unsigned int *v43; // r15
  _WORD *v44; // rdi
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  int v50; // eax
  unsigned __int16 v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v52; // [rsp+54h] [rbp-ACh]
  unsigned int *v53; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v54; // [rsp+60h] [rbp-A0h]
  unsigned int v55; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v56; // [rsp+70h] [rbp-90h]
  __int16 v57; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v58[158]; // [rsp+82h] [rbp-7Eh] BYREF

  v52 = a2;
  v55 = a8;
  v54 = 0LL;
  v51[0] = 0;
  v16 = 1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a7);
  v19 = 0LL;
  if ( IsUserDefaultLocale )
  {
    UserOverrideWord = GetUserOverrideWord((__int64)a7, 0LL, 1370LL, v51);
    v16 = v51[0];
    if ( !UserOverrideWord )
      v16 = 0;
    if ( !(unsigned int)IsValidCalendar(v16, v21, 0LL) )
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1));
      if ( !(unsigned int)IsValidCalendar(
                            *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1)),
                            v22,
                            v23) )
        v16 = 1;
    }
    UserOverrideString = GetUserOverrideString((__int64)a7, a5, a6, &v57, 0x50uLL, 1);
    v19 = 0LL;
    if ( UserOverrideString )
    {
      v54 = v58;
      if ( !a12 )
      {
        v28 = a11;
        if ( a10 )
        {
          if ( a11 == 1 )
            v47 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v58, v16, v26, 0LL);
          else
            v47 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v58, v25, v26, 0LL);
        }
        else
        {
          v47 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, a2, (unsigned int)v58, 0LL, v16, 0, 0LL, a11);
        }
        v29 = 1;
        if ( v47 != 1 )
          return v29;
        v19 = 0LL;
        goto LABEL_9;
      }
      v27 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v58, v16, a13, a9);
      v19 = 0LL;
      if ( !v27 )
        return 1LL;
    }
    v28 = a11;
    v29 = 1;
  }
  else
  {
    v28 = a11;
    v29 = 1;
  }
LABEL_9:
  v30 = *((_QWORD *)a7 + 4);
  if ( a4 )
  {
    v48 = *(_DWORD *)(a3 + v30);
    v31 = (unsigned __int16 *)&v53 + 1;
    HIDWORD(v53) = v48;
    WORD1(v53) = 1;
  }
  else
  {
    v31 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(v30 + a3));
  }
  v32 = (unsigned int *)(v31 + 1);
  v33 = (unsigned __int64)&v31[2 * *v31 + 1];
  while ( 1 )
  {
    if ( (unsigned __int64)v32 >= v33 )
    {
      if ( a9 == (_DWORD)v19 )
        return v29;
      v37 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a7 + 4) + 124LL));
      v38 = &v37[*v37 + 1];
      v56 = v38;
      while ( 1 )
      {
        do
        {
LABEL_25:
          if ( ++v37 >= v38 )
            return v29;
          v39 = *v37;
        }
        while ( v39 == v29 );
        Calendar = GetCalendar((__int64)a7, *v37);
        v41 = 0LL;
        if ( Calendar )
        {
          v42 = *(unsigned int *)(v55 + Calendar);
          v43 = (unsigned int *)(qword_1801B8440 + 2 + 2 * v42);
          v53 = &v43[*(unsigned __int16 *)(qword_1801B8440 + 2 * v42)];
          if ( v43 < v53 )
            break;
        }
        v29 = 1;
      }
      while ( 1 )
      {
        v44 = (_WORD *)(qword_1801B8440 + 2 + 2LL * *v43);
        if ( *v44 != (_WORD)v41 && (!v54 || !(unsigned int)NlsStrEqualW(v54, qword_1801B8440 + 2 + 2LL * *v43)) )
          break;
        v29 = 1;
        if ( v16 != v39 )
        {
          v45 = a11;
          if ( a11 == 1 )
            goto LABEL_33;
        }
LABEL_36:
        if ( ++v43 >= v53 )
        {
          v38 = v56;
          goto LABEL_25;
        }
      }
      v45 = a11;
LABEL_33:
      if ( a12 == (_DWORD)v41 )
      {
        if ( a10 == (_DWORD)v41 )
        {
          v50 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v52, (_DWORD)v44, v41, v39, v41, v41, v45);
        }
        else if ( v45 == 1 )
        {
          v50 = a1(v44, v39);
        }
        else
        {
          v50 = ((__int64 (__fastcall *)(_WORD *))a1)(v44);
        }
        v29 = 1;
        if ( v50 != 1 )
          return v29;
        v41 = 0LL;
      }
      else
      {
        v46 = CallNamedDateTimeEnumProc((_DWORD)a1, (_DWORD)v44, v39, a13, a9);
        v41 = 0LL;
        if ( !v46 )
          return 1LL;
        v29 = 1;
      }
      goto LABEL_36;
    }
    v34 = *((_QWORD *)a7 + 5) + 2LL + 2LL * *v32;
    if ( (!v34 || v54 && (unsigned int)NlsStrEqualW(v54, v34)) && (v16 == v29 || v28 != v29) )
      goto LABEL_19;
    if ( a12 != (_DWORD)v19 )
      break;
    if ( a10 == (_DWORD)v19 )
    {
      v49 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v52, v34, v19, v29, v19, v19, v28);
    }
    else if ( v28 == v29 )
    {
      v49 = a1(v34, 1LL);
    }
    else
    {
      v49 = ((__int64 (__fastcall *)(__int64))a1)(v34);
    }
    v29 = 1;
    if ( v49 != 1 )
      return v29;
    v19 = 0LL;
LABEL_19:
    ++v32;
  }
  v35 = CallNamedDateTimeEnumProc((_DWORD)a1, v34, v29, a13, a9);
  v19 = 0LL;
  if ( v35 )
  {
    v29 = 1;
    goto LABEL_19;
  }
  return 1LL;
}
