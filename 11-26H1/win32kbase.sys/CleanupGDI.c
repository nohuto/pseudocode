/*
 * XREFs of CleanupGDI
 * Callers:
 *     CleanupResources
 * Callees:
 *     ?DestroyAllDPIMETRICSFonts@@YAXPEAUtagDPIMETRICS@@@Z
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     DelayedDestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitor
 *     DrvCleanupAndDestroyMDEV
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetSessionDpiMetrics
 *     GreDeleteFastMutex
 *     GreDeleteObject
 *     GreGetStockObject
 *     GreSelectBitmap
 *     GreSetBitmapOwner
 */

void __fastcall CleanupGDI(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int (*v19)(void); // rax
  __int64 v20; // rcx
  void (*v21)(void); // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  HDC *v26; // rdi
  __int64 StockObject; // rax
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  HSURF v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int (*v35)(void); // rax
  void (*v36)(void); // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  HFONT *SessionDpiMetrics; // rax
  HFONT *v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  int (*v112)(void); // rax
  __int64 v113; // rbx
  __int64 v114; // rcx
  void (__fastcall *v115)(__int64); // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rbx
  __int64 v137; // r8
  struct tagMONITOR *v138; // rcx
  char *v139; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  DestroyDC((HDC *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  v5 = W32GetUserSessionState(v4, v3);
  DestroyDC((HDC *)(*(_QWORD *)(v5 + 58104) + 64LL));
  v8 = W32GetUserSessionState(v7, v6);
  DestroyDC((HDC *)(*(_QWORD *)(v8 + 58104) + 72LL));
  v11 = W32GetUserSessionState(v10, v9);
  DestroyDC((HDC *)(v11 + 44384));
  v14 = W32GetUserSessionState(v13, v12);
  DestroyDC((HDC *)(v14 + 44392));
  v18 = W32GetUserSessionState(v16, v15);
  if ( *(_QWORD *)(v18 + 44144) )
  {
    v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48) + 216LL);
    if ( v19 )
    {
      if ( v19() >= 0 )
      {
        v21 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 48) + 224LL);
        if ( v21 )
        {
          v21();
        }
      }
    }
  }
  DestroyDC((HDC *)(v18 + 44152));
  v25 = W32GetUserSessionState(v23, v22);
  v26 = (HDC *)(v25 + 67152);
  if ( *(_QWORD *)(v25 + 67144) )
  {
    StockObject = GreGetStockObject(21LL, v24);
    GreSelectBitmap(*v26, StockObject);
    GreDeleteObject(*(struct HOBJ__ **)(v25 + 67144));
    *(_QWORD *)(v25 + 67144) = 0LL;
  }
  DestroyDC(v26);
  v28 = PtiCurrent();
  DestroyCacheDCEntries((__int64)v28);
  DestroyCacheDCEntries(0LL);
  DelayedDestroyCacheDC(1LL);
  v31 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 58104);
  v32 = *(HSURF *)(v31 + 80);
  if ( v32 )
  {
    GreSetBitmapOwner(v32, 2147483650LL);
    GreDeleteObject(*(struct HOBJ__ **)(v31 + 80));
    *(_QWORD *)(v31 + 80) = 0LL;
  }
  v34 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32) + 48);
  v35 = *(int (**)(void))(v34 + 264);
  if ( v35 )
  {
    if ( v35() >= 0 )
    {
      v34 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v34) + 48);
      v36 = *(void (**)(void))(v34 + 272);
      if ( v36 )
      {
        v36();
      }
    }
  }
  v37 = W32GetUserSessionState(v34, v33);
  DestroyFont((HFONT *)(v37 + 44200));
  v40 = W32GetUserSessionState(v39, v38);
  DestroyFont((HFONT *)(*(_QWORD *)(v40 + 21040) + 4944LL));
  v43 = W32GetUserSessionState(v42, v41);
  DestroyFont((HFONT *)(v43 + 44208));
  v46 = W32GetUserSessionState(v45, v44);
  DestroyFont((HFONT *)(v46 + 44216));
  v49 = 0LL;
  v50 = 31LL;
  do
  {
    v51 = W32GetUserSessionState(v48, v47);
    DestroyFont((HFONT *)(v49 + *(_QWORD *)(v51 + 21040) + 4696LL));
    v49 += 8LL;
    --v50;
  }
  while ( v50 );
  v52 = W32GetUserSessionState(v48, v47);
  DestroyRegion((HRGN *)(*(_QWORD *)(v52 + 58104) + 120LL));
  v55 = W32GetUserSessionState(v54, v53);
  DestroyRegion((HRGN *)(v55 + 64432));
  v58 = W32GetUserSessionState(v57, v56);
  DestroyRegion((HRGN *)(v58 + 64440));
  v61 = W32GetUserSessionState(v60, v59);
  DestroyRegion((HRGN *)(v61 + 64448));
  v64 = W32GetUserSessionState(v63, v62);
  DestroyRegion((HRGN *)(v64 + 64456));
  v67 = W32GetUserSessionState(v66, v65);
  DestroyRegion((HRGN *)(v67 + 64464));
  v70 = W32GetUserSessionState(v69, v68);
  DestroyRegion((HRGN *)(v70 + 64472));
  v73 = W32GetUserSessionState(v72, v71);
  DestroyRegion((HRGN *)(v73 + 64480));
  v76 = W32GetUserSessionState(v75, v74);
  DestroyRegion((HRGN *)(v76 + 64488));
  v79 = W32GetUserSessionState(v78, v77);
  DestroyRegion((HRGN *)(v79 + 64496));
  v82 = W32GetUserSessionState(v81, v80);
  DestroyRegion((HRGN *)(v82 + 44224));
  v85 = W32GetUserSessionState(v84, v83);
  DestroyRegion((HRGN *)(v85 + 44240));
  v88 = W32GetUserSessionState(v87, v86);
  DestroyRegion((HRGN *)(v88 + 44248));
  v91 = W32GetUserSessionState(v90, v89);
  DestroyRegion((HRGN *)(v91 + 44256));
  v94 = W32GetUserSessionState(v93, v92);
  DestroyRegion((HRGN *)(v94 + 44264));
  v97 = W32GetUserSessionState(v96, v95);
  DestroyRegion((HRGN *)(v97 + 44272));
  v100 = W32GetUserSessionState(v99, v98);
  DestroyRegion((HRGN *)(v100 + 44280));
  v103 = W32GetUserSessionState(v102, v101);
  DestroyRegion((HRGN *)(v103 + 44288));
  if ( !(unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    SessionDpiMetrics = (HFONT *)GetSessionDpiMetrics();
    DestroyAllDPIMETRICSFonts(SessionDpiMetrics);
    v107 = (HFONT *)Get96DpiMetrics();
    DestroyAllDPIMETRICSFonts(v107);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v105, v104) + 63920) )
  {
    v111 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v109) + 48);
    v112 = *(int (**)(void))(v111 + 232);
    if ( v112 )
    {
      if ( v112() >= 0 )
      {
        v113 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 63920);
        v110 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v114) + 48);
        v115 = *(void (__fastcall **)(__int64))(v110 + 240);
        if ( v115 )
        {
          v115(v113);
        }
      }
    }
    *(_QWORD *)(W32GetUserSessionState(v111, v110) + 63920) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v109, v108) + 63928) )
  {
    v118 = W32GetUserSessionState(v117, v116);
    GreDeleteObject(*(struct HOBJ__ **)(v118 + 63928));
    *(_QWORD *)(W32GetUserSessionState(v120, v119) + 63928) = 0LL;
  }
  v122 = *(_QWORD *)(W32GetUserSessionState(v117, v116) + 58104);
  if ( *(_QWORD *)(v122 + 16) )
  {
    v123 = W32GetUserSessionState(v122, v121);
    DrvCleanupAndDestroyMDEV(*(_QWORD *)(*(_QWORD *)(v123 + 58104) + 16LL));
    v126 = W32GetUserSessionState(v125, v124);
    GreDeleteFastMutex(*(char **)(*(_QWORD *)(v126 + 58104) + 16LL));
    v129 = *(_QWORD *)(W32GetUserSessionState(v128, v127) + 58104);
    *(_QWORD *)(v129 + 16) = 0LL;
    v122 = *(_QWORD *)(W32GetUserSessionState(v129, v130) + 58104);
    *(_QWORD *)(v122 + 40) = 0LL;
  }
  v132 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v122, v121) + 58104) + 104LL);
  if ( v132 )
  {
    do
    {
      v134 = *(_QWORD *)(v132 + 56);
      DestroyMonitor((struct tagMONITOR *)v132, v131, v133);
      v132 = v134;
    }
    while ( v134 );
  }
  v136 = W32GetUserSessionState(v132, v131);
  v138 = *(struct tagMONITOR **)(v136 + 72472);
  if ( v138 )
  {
    DestroyMonitor(v138, v135, v137);
  }
  v139 = *(char **)(v136 + 72480);
  if ( v139 )
  {
    GreDeleteFastMutex(v139);
  }
}
