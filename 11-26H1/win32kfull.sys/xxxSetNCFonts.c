/*
 * XREFs of xxxSetNCFonts
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     __security_check_cookie
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetCharDimensions
 *     GetDpiMetricsForCurrentThread
 *     GetSessionDpiMetrics
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     GreSelectFont
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 *     InvalidateSecondaryDpiMetrics
 *     InvalidateSecondaryDpiServerInfos
 *     memset_0
 *     UpdateDpiMetricsCacheDPISERVERINFO
 *     UserSetAltScaleFont
 *     UserSetFont
 */

__int64 __fastcall xxxSetNCFonts(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  Gre::Base *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 SessionDpiMetrics; // r14
  __int64 v14; // rsi
  LOGFONTW *p_lfSmCaptionFont; // r12
  LOGFONTW *p_lfMenuFont; // rax
  Gre::Base **v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rbx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  int CharDimensions; // eax
  LONG lfWeight; // ecx
  int v24; // edx
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct HLFONT__ *v32; // rcx
  int v33; // eax
  struct HLFONT__ *v34; // rcx
  int v35; // eax
  __int64 FontIndirectW; // rax
  LOGFONTW *p_lfStatusFont; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rcx
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int128 v48; // xmm1
  __int64 v49; // rdx
  struct HLFONT__ **v50; // rcx
  __int64 v51; // rdx
  struct HLFONT__ **v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  struct _UNICODE_STRING *v57; // [rsp+20h] [rbp-E0h]
  LOGFONTW *v58; // [rsp+28h] [rbp-D8h]
  LOGFONTW *v59; // [rsp+28h] [rbp-D8h]
  __int128 v60; // [rsp+28h] [rbp-D8h]
  __int128 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+38h] [rbp-C8h]
  __int128 v63; // [rsp+38h] [rbp-C8h]
  __int128 v64; // [rsp+38h] [rbp-C8h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  __int128 v66; // [rsp+48h] [rbp-B8h]
  __int128 v67; // [rsp+48h] [rbp-B8h]
  struct tagLOGFONTW v68; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v69; // [rsp+BCh] [rbp-44h]
  __int128 v70; // [rsp+C0h] [rbp-40h]
  __int128 v71; // [rsp+D0h] [rbp-30h]
  __int128 v72; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-10h]
  __int128 v74; // [rsp+100h] [rbp+0h]
  __int128 v75; // [rsp+110h] [rbp+10h]
  __int128 v76; // [rsp+120h] [rbp+20h]
  __int64 v77; // [rsp+130h] [rbp+30h]
  int v78; // [rsp+138h] [rbp+38h]
  __int128 v79; // [rsp+140h] [rbp+40h] BYREF
  __int128 v80; // [rsp+150h] [rbp+50h]
  __int128 v81; // [rsp+160h] [rbp+60h]
  __int128 v82; // [rsp+170h] [rbp+70h]
  __int128 v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+190h] [rbp+90h]
  int v85; // [rsp+198h] [rbp+98h]

  memset(&v68, 0, 60);
  memset_0(&v72, 0, 0x5CuLL);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104);
  v7 = *(Gre::Base **)(v6 + 64);
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v8) + 21040);
  v65 = v9;
  v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040);
  SessionDpiMetrics = GetSessionDpiMetrics();
  v14 = Get96DpiMetrics();
  v58 = (LOGFONTW *)((unsigned __int64)&a2->lfCaptionFont & -(__int64)(a2 != 0LL));
  if ( !(unsigned int)UserSetFont(a1, v58, 0x8Bu, (__int64 *)(v9 + 5104))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v9 + 5104), (__int64 *)(v12 + 5208)) )
  {
    return 0LL;
  }
  v62 = GreSelectFont(v7, *(_QWORD *)(v9 + 5104));
  *(_DWORD *)(v9 + 5112) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v9 + 5116));
  GreSelectFont(v7, *(_QWORD *)(v12 + 5208));
  *(_DWORD *)(v12 + 5216) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v12 + 5220));
  p_lfSmCaptionFont = &a2->lfSmCaptionFont;
  if ( !a2 )
  {
    p_lfSmCaptionFont = v58;
  }
  if ( !(unsigned int)UserSetFont(a1, p_lfSmCaptionFont, 0x8Eu, (__int64 *)(SessionDpiMetrics + 40))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(SessionDpiMetrics + 40), (__int64 *)(v14 + 40)) )
  {
    return 0LL;
  }
  GreSelectFont(v7, *(_QWORD *)(SessionDpiMetrics + 40));
  *(_DWORD *)(SessionDpiMetrics + 48) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(SessionDpiMetrics + 52));
  GreSelectFont(v7, *(_QWORD *)(v14 + 40));
  *(_DWORD *)(v14 + 48) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v14 + 52));
  p_lfMenuFont = &a2->lfMenuFont;
  if ( !a2 )
  {
    p_lfMenuFont = p_lfSmCaptionFont;
  }
  v17 = (Gre::Base **)(SessionDpiMetrics + 8);
  v59 = p_lfMenuFont;
  if ( !(unsigned int)UserSetFont(a1, p_lfMenuFont, 0x91u, (__int64 *)(SessionDpiMetrics + 8))
    || !(unsigned int)UserSetAltScaleFont(*v17, (__int64 *)(v14 + 8)) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v19, v18);
  if ( *(_QWORD *)(UserSessionState + 67152) )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 67152), *((_QWORD *)DpiMetricsForCurrentThread + 1));
  }
  GreSelectFont(v7, (__int64)*v17);
  CharDimensions = GetCharDimensions((__int64)v7, (__int64)&v68, (_DWORD *)(SessionDpiMetrics + 20));
  lfWeight = v68.lfWeight;
  v24 = *(_DWORD *)(SessionDpiMetrics + 20);
  *(_DWORD *)(SessionDpiMetrics + 16) = CharDimensions;
  *(_DWORD *)(SessionDpiMetrics + 24) = *(_DWORD *)&v68.lfFaceName[2];
  *(_DWORD *)(SessionDpiMetrics + 28) = lfWeight;
  v25 = ((_WORD)v24 + (_WORD)lfWeight + 1) & 0xFFFE;
  *(_DWORD *)(SessionDpiMetrics + 36) = v24 + lfWeight + 2;
  *(_DWORD *)(SessionDpiMetrics + 32) = v68.lfWidth;
  SetDpiDepSysMet(27LL, (unsigned int)(v25 - 1));
  SetDpiDepSysMet(28LL, (unsigned int)(v25 - 1));
  GreSelectFont(v7, *(_QWORD *)(v14 + 8));
  v26 = GetCharDimensions((__int64)v7, (__int64)&v68, (_DWORD *)(v14 + 20));
  v27 = (unsigned int)v68.lfWeight;
  v28 = *(unsigned int *)(v14 + 20);
  *(_DWORD *)(v14 + 16) = v26;
  *(_DWORD *)(v14 + 24) = *(_DWORD *)&v68.lfFaceName[2];
  *(_DWORD *)(v14 + 28) = v27;
  v29 = (((_WORD)v28 + (_WORD)v27 + 1) & 0xFFFE) - 1;
  *(_DWORD *)(v14 + 36) = v28 + v27 + 2;
  *(_DWORD *)(v14 + 32) = v68.lfWidth;
  v30 = *(_QWORD *)(W32GetUserSessionState(v27, v28) + 21040);
  *(_DWORD *)(v30 + 2512) = v29;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040) + 2516LL) = v29;
  GreSelectFont(v7, v62);
  ++*(_DWORD *)(SessionDpiMetrics + 32);
  ++*(_DWORD *)(v14 + 32);
  v32 = *(struct HLFONT__ **)(SessionDpiMetrics + 56);
  if ( v32 && v32 != *(struct HLFONT__ **)(v65 + 5120) )
  {
    GreMarkDeletableFont(v32);
    GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 56));
    *(_QWORD *)(SessionDpiMetrics + 56) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*v17, 92, (__int64)&v72) )
  {
    return 0LL;
  }
  v33 = v73;
  *(_OWORD *)&v68.lfHeight = v72;
  if ( (int)v73 <= 700 )
  {
    v33 = 700;
  }
  *(_OWORD *)&v68.lfFaceName[2] = v74;
  LODWORD(v73) = v33;
  *(_OWORD *)&v68.lfWeight = v73;
  *(_OWORD *)&v68.lfFaceName[10] = v75;
  *(_QWORD *)&v68.lfFaceName[26] = v77;
  *(_OWORD *)&v68.lfFaceName[18] = v76;
  *(_DWORD *)&v68.lfFaceName[30] = v78;
  v69 = 257;
  *(_QWORD *)(SessionDpiMetrics + 56) = GreCreateFontIndirectW((__int128 *)&v68.lfHeight);
  v34 = *(struct HLFONT__ **)(v14 + 56);
  if ( v34 && v34 != *(struct HLFONT__ **)(v12 + 5224) )
  {
    GreMarkDeletableFont(v34);
    GreDeleteObject(*(_QWORD *)(v14 + 56));
    *(_QWORD *)(v14 + 56) = 0LL;
  }
  memset_0(&v79, 0, 0x5CuLL);
  if ( !(unsigned int)GreExtGetObjectW(*(Gre::Base **)(v14 + 8), 92, (__int64)&v79) )
  {
    return 0LL;
  }
  v35 = v80;
  *(_OWORD *)&v68.lfHeight = v79;
  if ( (int)v80 <= 700 )
  {
    v35 = 700;
  }
  LODWORD(v80) = v35;
  *(_OWORD *)&v68.lfWeight = v80;
  *(_OWORD *)&v68.lfFaceName[10] = v82;
  *(_OWORD *)&v68.lfFaceName[2] = v81;
  *(_QWORD *)&v68.lfFaceName[26] = v84;
  *(_OWORD *)&v68.lfFaceName[18] = v83;
  *(_DWORD *)&v68.lfFaceName[30] = v85;
  v69 = 257;
  FontIndirectW = GreCreateFontIndirectW((__int128 *)&v68.lfHeight);
  p_lfStatusFont = &a2->lfStatusFont;
  *(_QWORD *)(v14 + 56) = FontIndirectW;
  if ( !a2 )
  {
    p_lfStatusFont = v59;
  }
  if ( !(unsigned int)UserSetFont(a1, p_lfStatusFont, 0x9Cu, (__int64 *)(SessionDpiMetrics + 64))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(SessionDpiMetrics + 64), (__int64 *)(v14 + 64)) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v40 = *(_DWORD *)&a2->lfMessageFont.lfFaceName[30];
    v66 = *(_OWORD *)&a2->lfMessageFont.lfHeight;
    v63 = *(_OWORD *)&a2->lfMessageFont.lfWeight;
    v60 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[2];
    v70 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[10];
    v71 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[18];
    v57 = *(struct _UNICODE_STRING **)&a2->lfMessageFont.lfFaceName[26];
    v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 21040);
    *(_OWORD *)(v41 + 5004) = v66;
    *(_OWORD *)(v41 + 5020) = v63;
    v42 = v70;
    *(_OWORD *)(v41 + 5036) = v60;
    v43 = v71;
  }
  else
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile(&v68, a1, 0x9Du);
    v40 = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v71 = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    v70 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v67 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    v64 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v61 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v57 = *(struct _UNICODE_STRING **)&LogFontFromUserProfile->lfFaceName[26];
    v47 = W32GetUserSessionState(v46, v45);
    v48 = v70;
    v41 = *(_QWORD *)(v47 + 21040);
    *(_OWORD *)(v41 + 5004) = v71;
    *(_OWORD *)(v41 + 5020) = v48;
    v42 = v64;
    *(_OWORD *)(v41 + 5036) = v67;
    v43 = v61;
  }
  *(_OWORD *)(v41 + 5052) = v42;
  *(_OWORD *)(v41 + 5068) = v43;
  *(_QWORD *)(v41 + 5084) = v57;
  *(_DWORD *)(v41 + 5092) = v40;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    InvalidateSecondaryDpiServerInfos(v50, v49);
    InvalidateSecondaryDpiMetrics(v52, v51);
  }
  else
  {
    InvalidateKMDpiMetricsCacheDPIMETRICS((__int64)v50, v49);
    UpdateDpiMetricsCacheDPISERVERINFO(v54, v53);
  }
  return 1LL;
}
