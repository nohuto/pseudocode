/*
 * XREFs of ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14008CD08
 * Callers:
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140072D10 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CUser::GetLastLogonInfoMessage(CUser *this)
{
  unsigned __int16 *v2; // r15
  const FILETIME *v3; // rbx
  int v4; // edi
  int v5; // eax
  CMachine *v6; // rcx
  DWORD LastError; // eax
  unsigned __int16 v8; // dx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  DWORD v11; // eax
  unsigned __int16 v12; // dx
  _WORD *lpTimeStr; // rax
  _WORD *v14; // rsi
  DWORD v15; // eax
  unsigned __int16 v16; // dx
  unsigned int DateFormatW; // eax
  int v18; // ebx
  _WORD *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rsi
  _WORD *v24; // rax
  const FILETIME *v25; // rcx
  unsigned int v26; // eax
  int v27; // esi
  _WORD *v28; // rax
  _WORD *v29; // r12
  unsigned int v30; // eax
  int v31; // esi
  _WORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rsi
  void *v36; // r12
  unsigned __int16 *String; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rbx
  int v45; // edi
  int v46; // edi
  int v47; // edi
  int v48; // edi
  unsigned __int16 *v49; // rdi
  _WORD *v50; // r12
  void *v52; // [rsp+30h] [rbp-C8h]
  _WORD *v53; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v54; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v55; // [rsp+50h] [rbp-A8h]
  int v56; // [rsp+58h] [rbp-A0h]
  _WORD *v57; // [rsp+60h] [rbp-98h] BYREF
  void *v58; // [rsp+68h] [rbp-90h] BYREF
  void *v59; // [rsp+70h] [rbp-88h] BYREF
  void *v60; // [rsp+78h] [rbp-80h] BYREF
  _WORD *v61; // [rsp+80h] [rbp-78h] BYREF
  __int64 v62; // [rsp+88h] [rbp-70h]
  unsigned __int16 *v63; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v54 = 0LL;
  v2 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v57 = 0LL;
  v61 = 0LL;
  v53 = 0LL;
  v58 = 0LL;
  v62 = *((_QWORD *)this + 14);
  if ( !v62 )
    v62 = *((_QWORD *)this + 11);
  LocalTime = 0LL;
  Time = 0LL;
  v3 = (const FILETIME *)((char *)this + 488);
  if ( *((_QWORD *)this + 61) )
  {
    v5 = *((_DWORD *)this + 126);
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Fu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
        v4 = 2035;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Eu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
        v4 = 2032;
      }
    }
    else if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA1u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v4 = 2034;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA0u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v4 = 2033;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Du, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    v4 = 2036;
  }
  if ( *v3 == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v3 )
  {
    v20 = -1LL;
  }
  else
  {
    SystemTime = 0LL;
    if ( !FileTimeToSystemTime(v3, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 162;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 163;
LABEL_39:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        LastError);
      v6 = WPP_GLOBAL_Control;
LABEL_153:
      v49 = v54;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x400u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 164;
LABEL_50:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v11);
      v6 = WPP_GLOBAL_Control;
LABEL_152:
      v2 = v55;
      goto LABEL_153;
    }
    lpTimeStr = WLAlloc(2LL * TimeFormatW);
    v14 = lpTimeStr;
    v59 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x400u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 165;
LABEL_57:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v15);
      v6 = WPP_GLOBAL_Control;
LABEL_58:
      v2 = v55;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x400u, 2u, &LocalTime, 0LL, 0LL, 0);
    v18 = DateFormatW;
    if ( !DateFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 166;
      goto LABEL_57;
    }
    v19 = WLAlloc(2LL * DateFormatW);
    v57 = v19;
    if ( !v19 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x400u, 2u, &LocalTime, 0LL, v19, v18) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 167;
      goto LABEL_57;
    }
    v20 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( v14[v21] );
    v22 = -1LL;
    do
      ++v22;
    while ( v57[v22] );
    v23 = (unsigned int)(v21 + v22 + 2);
    v24 = WLAlloc(2 * v23);
    v53 = v24;
    if ( !v24 )
      goto LABEL_151;
    StringCchPrintfW(v24, (unsigned int)v23, L"%s %s", v57, v59);
  }
  v25 = (const FILETIME *)((char *)this + 496);
  if ( *((_QWORD *)this + 62) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v25 )
  {
    v36 = v58;
  }
  else
  {
    SystemTime = 0LL;
    if ( !FileTimeToSystemTime(v25, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 168;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 169;
      goto LABEL_50;
    }
    v26 = GetTimeFormatW(0x400u, 0, &Time, 0LL, 0LL, 0);
    v27 = v26;
    if ( !v26 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 170;
      goto LABEL_57;
    }
    v28 = WLAlloc(2LL * v26);
    v29 = v28;
    v60 = v28;
    if ( !v28 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x400u, 0, &Time, 0LL, v28, v27) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 171;
      goto LABEL_50;
    }
    v30 = GetDateFormatW(0x400u, 2u, &Time, 0LL, 0LL, 0);
    v31 = v30;
    if ( !v30 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 172;
      goto LABEL_57;
    }
    v32 = WLAlloc(2LL * v30);
    v61 = v32;
    if ( !v32 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x400u, 2u, &Time, 0LL, v32, v31) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 173;
      goto LABEL_50;
    }
    v33 = -1LL;
    do
      ++v33;
    while ( v29[v33] );
    v34 = -1LL;
    do
      ++v34;
    while ( v61[v34] );
    v35 = (unsigned int)(v33 + v34 + 2);
    v36 = WLAlloc(2 * v35);
    v58 = v36;
    if ( !v36 )
      goto LABEL_151;
    StringCchPrintfW((unsigned __int16 *)v36, (unsigned int)v35, L"%s %s", v61, v60);
  }
  String = AllocAndLoadString(v4, this);
  v54 = String;
  if ( !String )
  {
LABEL_151:
    v2 = v55;
    goto LABEL_144;
  }
  v38 = -1LL;
  do
    ++v38;
  while ( String[v38] );
  v56 = v38;
  v39 = -1LL;
  do
    ++v39;
  while ( *(_WORD *)(v62 + 2 * v39) );
  v40 = v38 + v39;
  v56 = v38 + v39;
  v41 = -1LL;
  do
    ++v41;
  while ( *(_WORD *)(*((_QWORD *)this + 64) + 2 * v41) );
  v42 = (unsigned int)(v40 + v41 + 1);
  v56 = v42;
  if ( v4 == 2033 )
  {
    do
      ++v20;
    while ( v53[v20] );
    v42 = (unsigned int)(v20 + v42);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v43 = -1LL;
      do
        ++v43;
      while ( v53[v43] );
      LODWORD(v42) = v43 + v42;
      v56 = v42;
      do
        ++v20;
      while ( *((_WORD *)v36 + v20) );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v20;
      while ( *((_WORD *)v36 + v20) );
    }
    v56 = v20 + v42;
    v42 = (unsigned int)(v20 + v42 + 20);
  }
  v56 = v42;
LABEL_138:
  v44 = (unsigned int)v42;
  v2 = (unsigned __int16 *)WLAlloc(2 * v42);
  v63 = v2;
  if ( !v2 )
  {
LABEL_144:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_153;
  }
  v45 = v4 - 2032;
  if ( !v45 )
    goto LABEL_150;
  v46 = v45 - 1;
  if ( !v46 )
  {
    v50 = v53;
    v49 = v54;
    StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 64), v53);
    goto LABEL_149;
  }
  v47 = v46 - 1;
  if ( !v47 )
  {
    v52 = v36;
    v50 = v53;
    v49 = v54;
    StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 64), v53, v52, *((_DWORD *)this + 126));
LABEL_149:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  v48 = v47 - 1;
  if ( v48 )
  {
    if ( v48 != 1 )
      goto LABEL_144;
LABEL_150:
    v49 = v54;
    StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 64));
    goto LABEL_146;
  }
  v49 = v54;
  StringCchPrintfW(v2, v44, v54, v62, *((_QWORD *)this + 64), v36, *((_DWORD *)this + 126));
LABEL_146:
  v6 = WPP_GLOBAL_Control;
LABEL_154:
  v50 = v53;
LABEL_155:
  if ( v59 )
  {
    UHHeapFree(&v59);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v60 )
  {
    UHHeapFree(&v60);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v57 )
  {
    UHHeapFree((void **)&v57);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v61 )
  {
    UHHeapFree((void **)&v61);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v50 )
  {
    UHHeapFree((void **)&v53);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v58 )
  {
    UHHeapFree(&v58);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v49 )
  {
    UHHeapFree((void **)&v54);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_S(*((_QWORD *)v6 + 2), 0xAEu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, (const char *)v2);
  return v2;
}
