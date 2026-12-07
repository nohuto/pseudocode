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

__int64 __fastcall xxxSetNCFonts(struct _UNICODE_STRING *a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rcx
  Gre::Base *v8; // r15
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r12
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 SessionDpiMetrics; // r14
  __int64 v17; // rsi
  _OWORD *v18; // r12
  _OWORD *v19; // rax
  Gre::Base **v20; // r12
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 UserSessionState; // rbx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  int CharDimensions; // eax
  LONG lfWeight; // ecx
  int v28; // edx
  int v29; // ebx
  int v30; // eax
  LONG v31; // ecx
  int v32; // edx
  int v33; // ebx
  __int64 v34; // r8
  __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // r8
  struct HLFONT__ *v38; // rcx
  int v39; // eax
  struct HLFONT__ *v40; // rcx
  int v41; // eax
  __int64 FontIndirectW; // rax
  _OWORD *v43; // rdx
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  int v47; // ebx
  __int64 v48; // rcx
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  int v52; // edx
  int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // rax
  __int128 v56; // xmm1
  int v57; // edx
  struct HLFONT__ **v58; // rcx
  __int64 v59; // r8
  int v60; // edx
  struct HLFONT__ **v61; // rcx
  __int64 v62; // r8
  int v63; // edx
  __int64 v64; // rcx
  __int64 v65; // r8
  struct _UNICODE_STRING *v68; // [rsp+20h] [rbp-E0h]
  _OWORD *v69; // [rsp+28h] [rbp-D8h]
  _OWORD *v70; // [rsp+28h] [rbp-D8h]
  __int128 v71; // [rsp+28h] [rbp-D8h]
  __int128 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int128 v74; // [rsp+38h] [rbp-C8h]
  __int128 v75; // [rsp+38h] [rbp-C8h]
  __int64 v76; // [rsp+48h] [rbp-B8h]
  __int128 v77; // [rsp+48h] [rbp-B8h]
  __int128 v78; // [rsp+48h] [rbp-B8h]
  struct tagLOGFONTW v79; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v80; // [rsp+BCh] [rbp-44h]
  __int128 v81; // [rsp+C0h] [rbp-40h]
  __int128 v82; // [rsp+D0h] [rbp-30h]
  __int128 v83; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v84; // [rsp+F0h] [rbp-10h]
  __int128 v85; // [rsp+100h] [rbp+0h]
  __int128 v86; // [rsp+110h] [rbp+10h]
  __int128 v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  __int128 v90; // [rsp+140h] [rbp+40h] BYREF
  __int128 v91; // [rsp+150h] [rbp+50h]
  __int128 v92; // [rsp+160h] [rbp+60h]
  __int128 v93; // [rsp+170h] [rbp+70h]
  __int128 v94; // [rsp+180h] [rbp+80h]
  __int64 v95; // [rsp+190h] [rbp+90h]
  int v96; // [rsp+198h] [rbp+98h]

  memset(&v79, 0, 60);
  memset_0(&v83, 0, 0x5CuLL);
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 58104);
  v8 = *(Gre::Base **)(v7 + 64);
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v9, v10) + 21040);
  v76 = v11;
  v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 21040);
  SessionDpiMetrics = GetSessionDpiMetrics();
  v17 = Get96DpiMetrics();
  v69 = (_OWORD *)((a2 + 24) & -(__int64)(a2 != 0));
  if ( !(unsigned int)UserSetFont(a1, v69, 0x8Bu, (__int64 *)(v11 + 5104))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v11 + 5104), (__int64 *)(v15 + 5208)) )
  {
    return 0LL;
  }
  v73 = GreSelectFont(v8, *(_QWORD *)(v11 + 5104));
  *(_DWORD *)(v11 + 5112) = GetCharDimensions((__int64)v8, 0LL, (_DWORD *)(v11 + 5116));
  GreSelectFont(v8, *(_QWORD *)(v15 + 5208));
  *(_DWORD *)(v15 + 5216) = GetCharDimensions((__int64)v8, 0LL, (_DWORD *)(v15 + 5220));
  v18 = (_OWORD *)(a2 + 124);
  if ( !a2 )
  {
    v18 = v69;
  }
  if ( !(unsigned int)UserSetFont(a1, v18, 0x8Eu, (__int64 *)(SessionDpiMetrics + 40))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(SessionDpiMetrics + 40), (__int64 *)(v17 + 40)) )
  {
    return 0LL;
  }
  GreSelectFont(v8, *(_QWORD *)(SessionDpiMetrics + 40));
  *(_DWORD *)(SessionDpiMetrics + 48) = GetCharDimensions((__int64)v8, 0LL, (_DWORD *)(SessionDpiMetrics + 52));
  GreSelectFont(v8, *(_QWORD *)(v17 + 40));
  *(_DWORD *)(v17 + 48) = GetCharDimensions((__int64)v8, 0LL, (_DWORD *)(v17 + 52));
  v19 = (_OWORD *)(a2 + 224);
  if ( !a2 )
  {
    v19 = v18;
  }
  v20 = (Gre::Base **)(SessionDpiMetrics + 8);
  v70 = v19;
  if ( !(unsigned int)UserSetFont(a1, v19, 0x91u, (__int64 *)(SessionDpiMetrics + 8))
    || !(unsigned int)UserSetAltScaleFont(*v20, (__int64 *)(v17 + 8)) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v22, v21, v23);
  if ( *(_QWORD *)(UserSessionState + 67152) )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 67152), *((_QWORD *)DpiMetricsForCurrentThread + 1));
  }
  GreSelectFont(v8, (__int64)*v20);
  CharDimensions = GetCharDimensions((__int64)v8, (__int64)&v79, (_DWORD *)(SessionDpiMetrics + 20));
  lfWeight = v79.lfWeight;
  v28 = *(_DWORD *)(SessionDpiMetrics + 20);
  *(_DWORD *)(SessionDpiMetrics + 16) = CharDimensions;
  *(_DWORD *)(SessionDpiMetrics + 24) = *(_DWORD *)&v79.lfFaceName[2];
  *(_DWORD *)(SessionDpiMetrics + 28) = lfWeight;
  v29 = ((_WORD)v28 + (_WORD)lfWeight + 1) & 0xFFFE;
  *(_DWORD *)(SessionDpiMetrics + 36) = v28 + lfWeight + 2;
  *(_DWORD *)(SessionDpiMetrics + 32) = v79.lfWidth;
  SetDpiDepSysMet(27LL, (unsigned int)(v29 - 1));
  SetDpiDepSysMet(28LL, (unsigned int)(v29 - 1));
  GreSelectFont(v8, *(_QWORD *)(v17 + 8));
  v30 = GetCharDimensions((__int64)v8, (__int64)&v79, (_DWORD *)(v17 + 20));
  v31 = v79.lfWeight;
  v32 = *(_DWORD *)(v17 + 20);
  *(_DWORD *)(v17 + 16) = v30;
  *(_DWORD *)(v17 + 24) = *(_DWORD *)&v79.lfFaceName[2];
  *(_DWORD *)(v17 + 28) = v31;
  v33 = (((_WORD)v32 + (_WORD)v31 + 1) & 0xFFFE) - 1;
  *(_DWORD *)(v17 + 36) = v32 + v31 + 2;
  *(_DWORD *)(v17 + 32) = v79.lfWidth;
  v35 = *(_QWORD *)(W32GetUserSessionState(v31, v32, v34) + 21040);
  *(_DWORD *)(v35 + 2512) = v33;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 21040) + 2516LL) = v33;
  GreSelectFont(v8, v73);
  ++*(_DWORD *)(SessionDpiMetrics + 32);
  ++*(_DWORD *)(v17 + 32);
  v38 = *(struct HLFONT__ **)(SessionDpiMetrics + 56);
  if ( v38 && v38 != *(struct HLFONT__ **)(v76 + 5120) )
  {
    GreMarkDeletableFont(v38);
    GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 56));
    *(_QWORD *)(SessionDpiMetrics + 56) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*v20, 92, (__int64)&v83) )
  {
    return 0LL;
  }
  v39 = v84;
  *(_OWORD *)&v79.lfHeight = v83;
  if ( (int)v84 <= 700 )
  {
    v39 = 700;
  }
  *(_OWORD *)&v79.lfFaceName[2] = v85;
  LODWORD(v84) = v39;
  *(_OWORD *)&v79.lfWeight = v84;
  *(_OWORD *)&v79.lfFaceName[10] = v86;
  *(_QWORD *)&v79.lfFaceName[26] = v88;
  *(_OWORD *)&v79.lfFaceName[18] = v87;
  *(_DWORD *)&v79.lfFaceName[30] = v89;
  v80 = 257;
  *(_QWORD *)(SessionDpiMetrics + 56) = GreCreateFontIndirectW((__int128 *)&v79.lfHeight);
  v40 = *(struct HLFONT__ **)(v17 + 56);
  if ( v40 && v40 != *(struct HLFONT__ **)(v15 + 5224) )
  {
    GreMarkDeletableFont(v40);
    GreDeleteObject(*(_QWORD *)(v17 + 56));
    *(_QWORD *)(v17 + 56) = 0LL;
  }
  memset_0(&v90, 0, 0x5CuLL);
  if ( !(unsigned int)GreExtGetObjectW(*(Gre::Base **)(v17 + 8), 92, (__int64)&v90) )
  {
    return 0LL;
  }
  v41 = v91;
  *(_OWORD *)&v79.lfHeight = v90;
  if ( (int)v91 <= 700 )
  {
    v41 = 700;
  }
  LODWORD(v91) = v41;
  *(_OWORD *)&v79.lfWeight = v91;
  *(_OWORD *)&v79.lfFaceName[10] = v93;
  *(_OWORD *)&v79.lfFaceName[2] = v92;
  *(_QWORD *)&v79.lfFaceName[26] = v95;
  *(_OWORD *)&v79.lfFaceName[18] = v94;
  *(_DWORD *)&v79.lfFaceName[30] = v96;
  v80 = 257;
  FontIndirectW = GreCreateFontIndirectW((__int128 *)&v79.lfHeight);
  v43 = (_OWORD *)(a2 + 316);
  *(_QWORD *)(v17 + 56) = FontIndirectW;
  if ( !a2 )
  {
    v43 = v70;
  }
  if ( !(unsigned int)UserSetFont(a1, v43, 0x9Cu, (__int64 *)(SessionDpiMetrics + 64))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(SessionDpiMetrics + 64), (__int64 *)(v17 + 64)) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v47 = *(_DWORD *)(a2 + 496);
    v77 = *(_OWORD *)(a2 + 408);
    v74 = *(_OWORD *)(a2 + 424);
    v71 = *(_OWORD *)(a2 + 440);
    v81 = *(_OWORD *)(a2 + 456);
    v82 = *(_OWORD *)(a2 + 472);
    v68 = *(struct _UNICODE_STRING **)(a2 + 488);
    v48 = *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 21040);
    *(_OWORD *)(v48 + 5004) = v77;
    *(_OWORD *)(v48 + 5020) = v74;
    v49 = v81;
    *(_OWORD *)(v48 + 5036) = v71;
    v50 = v82;
  }
  else
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile(&v79, a1, 0x9Du);
    v47 = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v82 = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    v81 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v78 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    v75 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v72 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v68 = *(struct _UNICODE_STRING **)&LogFontFromUserProfile->lfFaceName[26];
    v55 = W32GetUserSessionState(v53, v52, v54);
    v56 = v81;
    v48 = *(_QWORD *)(v55 + 21040);
    *(_OWORD *)(v48 + 5004) = v82;
    *(_OWORD *)(v48 + 5020) = v56;
    v49 = v75;
    *(_OWORD *)(v48 + 5036) = v78;
    v50 = v72;
  }
  *(_OWORD *)(v48 + 5052) = v49;
  *(_OWORD *)(v48 + 5068) = v50;
  *(_QWORD *)(v48 + 5084) = v68;
  *(_DWORD *)(v48 + 5092) = v47;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    InvalidateSecondaryDpiServerInfos(v58, v57, v59);
    InvalidateSecondaryDpiMetrics(v61, v60, v62);
  }
  else
  {
    InvalidateKMDpiMetricsCacheDPIMETRICS((int)v58, v57, v59);
    UpdateDpiMetricsCacheDPISERVERINFO(v64, v63, v65);
  }
  return 1LL;
}
