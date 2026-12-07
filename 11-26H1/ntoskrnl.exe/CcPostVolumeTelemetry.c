/*
 * XREFs of CcPostVolumeTelemetry
 * Callers:
 *     CcTelemetryPeriodicTimerCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CcAggregateCumulativeGlobalTelemetry
 *     CcAggregateCumulativeVolumeTelemetry
 *     CcHasVolumeCumulativeTelemetryChanged
 *     CcHasVolumeTelemetryChanged
 *     CcResetGlobalTelemetry
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0xxxxxxxxxxxxxxxxxxq_EtwWriteTransfer
 *     memmove
 *     memset_0
 */

void CcPostVolumeTelemetry()
{
  __int64 v0; // rbx
  unsigned int v1; // r12d
  unsigned int v2; // esi
  unsigned __int64 v3; // r13
  __int64 *v4; // r15
  char v5; // dl
  __int64 v6; // r8
  char v7; // r13
  unsigned int v8; // ecx
  __int64 v9; // r9
  PVOID v10; // rcx
  __int64 *v11; // rsi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r10
  __int64 v14; // rax
  __int16 v15; // r8
  __int64 v16; // [rsp+170h] [rbp-6F8h]
  __int64 v17; // [rsp+170h] [rbp-6F8h]
  __int64 v18; // [rsp+178h] [rbp-6F0h]
  __int64 v19; // [rsp+178h] [rbp-6F0h]
  __int64 v20; // [rsp+180h] [rbp-6E8h]
  __int64 v21; // [rsp+180h] [rbp-6E8h]
  __int64 v22; // [rsp+188h] [rbp-6E0h]
  __int64 v23; // [rsp+188h] [rbp-6E0h]
  __int64 v24; // [rsp+190h] [rbp-6D8h]
  __int64 v25; // [rsp+190h] [rbp-6D8h]
  __int64 v26; // [rsp+198h] [rbp-6D0h]
  __int64 v27; // [rsp+198h] [rbp-6D0h]
  __int64 v28; // [rsp+1A0h] [rbp-6C8h]
  __int64 v29; // [rsp+1A0h] [rbp-6C8h]
  __int64 v30; // [rsp+1A8h] [rbp-6C0h]
  __int64 v31; // [rsp+1B0h] [rbp-6B8h]
  __int64 v32; // [rsp+1B8h] [rbp-6B0h]
  __int64 v33; // [rsp+1C0h] [rbp-6A8h]
  __int64 v34; // [rsp+1C8h] [rbp-6A0h]
  __int64 v35; // [rsp+1D0h] [rbp-698h]
  __int64 v36; // [rsp+1D8h] [rbp-690h]
  __int64 v37; // [rsp+1E0h] [rbp-688h]
  __int64 v38; // [rsp+1E8h] [rbp-680h]
  __int64 v39; // [rsp+1F0h] [rbp-678h]
  _WORD v40[2]; // [rsp+270h] [rbp-5F8h] BYREF
  int i; // [rsp+274h] [rbp-5F4h] BYREF
  __int16 v42; // [rsp+278h] [rbp-5F0h] BYREF
  __int16 v43; // [rsp+27Ch] [rbp-5ECh] BYREF
  __int16 v44; // [rsp+280h] [rbp-5E8h] BYREF
  __int16 v45; // [rsp+284h] [rbp-5E4h] BYREF
  __int16 v46; // [rsp+288h] [rbp-5E0h] BYREF
  __int16 v47; // [rsp+28Ch] [rbp-5DCh] BYREF
  __int16 v48; // [rsp+290h] [rbp-5D8h] BYREF
  __int16 v49; // [rsp+294h] [rbp-5D4h] BYREF
  __int16 v50; // [rsp+298h] [rbp-5D0h] BYREF
  __int16 v51; // [rsp+29Ch] [rbp-5CCh] BYREF
  unsigned int v52; // [rsp+2A0h] [rbp-5C8h]
  __int64 v53; // [rsp+2A8h] [rbp-5C0h] BYREF
  __int64 v54; // [rsp+2B0h] [rbp-5B8h] BYREF
  __int64 v55; // [rsp+2B8h] [rbp-5B0h] BYREF
  __int64 v56; // [rsp+2C0h] [rbp-5A8h] BYREF
  PVOID P; // [rsp+2C8h] [rbp-5A0h]
  __int64 v58; // [rsp+2D0h] [rbp-598h] BYREF
  __int64 v59; // [rsp+2D8h] [rbp-590h] BYREF
  __int64 v60; // [rsp+2E0h] [rbp-588h] BYREF
  __int64 v61; // [rsp+2E8h] [rbp-580h] BYREF
  __int64 v62; // [rsp+2F0h] [rbp-578h] BYREF
  __int64 v63; // [rsp+2F8h] [rbp-570h] BYREF
  __int64 v64; // [rsp+300h] [rbp-568h] BYREF
  __int64 v65; // [rsp+308h] [rbp-560h] BYREF
  __int64 v66; // [rsp+310h] [rbp-558h] BYREF
  __int64 v67; // [rsp+318h] [rbp-550h] BYREF
  __int64 v68; // [rsp+320h] [rbp-548h] BYREF
  __int64 v69; // [rsp+328h] [rbp-540h] BYREF
  __int64 v70; // [rsp+330h] [rbp-538h] BYREF
  __int64 v71; // [rsp+338h] [rbp-530h] BYREF
  __int64 v72; // [rsp+340h] [rbp-528h] BYREF
  unsigned int v73; // [rsp+348h] [rbp-520h]
  unsigned int v74; // [rsp+34Ch] [rbp-51Ch]
  __int64 v75; // [rsp+350h] [rbp-518h]
  __int64 v76; // [rsp+358h] [rbp-510h] BYREF
  __int64 v77; // [rsp+360h] [rbp-508h] BYREF
  __int64 v78; // [rsp+368h] [rbp-500h] BYREF
  __int64 v79; // [rsp+370h] [rbp-4F8h] BYREF
  __int64 v80; // [rsp+378h] [rbp-4F0h] BYREF
  __int64 v81; // [rsp+380h] [rbp-4E8h] BYREF
  __int64 v82; // [rsp+388h] [rbp-4E0h] BYREF
  __int64 v83; // [rsp+390h] [rbp-4D8h] BYREF
  __int64 v84; // [rsp+398h] [rbp-4D0h] BYREF
  __int64 v85; // [rsp+3A0h] [rbp-4C8h] BYREF
  __int64 v86; // [rsp+3A8h] [rbp-4C0h] BYREF
  __int64 v87; // [rsp+3B0h] [rbp-4B8h] BYREF
  __int64 v88; // [rsp+3B8h] [rbp-4B0h] BYREF
  __int64 v89; // [rsp+3C0h] [rbp-4A8h] BYREF
  __int64 v90; // [rsp+3C8h] [rbp-4A0h] BYREF
  __int64 v91; // [rsp+3D0h] [rbp-498h] BYREF
  __int64 v92; // [rsp+3D8h] [rbp-490h] BYREF
  __int64 v93; // [rsp+3E0h] [rbp-488h] BYREF
  __int64 v94; // [rsp+3E8h] [rbp-480h] BYREF
  __int64 v95; // [rsp+3F0h] [rbp-478h] BYREF
  __int64 v96; // [rsp+3F8h] [rbp-470h] BYREF
  __int64 v97; // [rsp+400h] [rbp-468h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v98[2]; // [rsp+410h] [rbp-458h] BYREF
  __int64 *v99; // [rsp+430h] [rbp-438h]
  __int64 v100; // [rsp+438h] [rbp-430h]
  _WORD *v101; // [rsp+440h] [rbp-428h]
  __int64 v102; // [rsp+448h] [rbp-420h]
  __int64 *v103; // [rsp+450h] [rbp-418h]
  __int64 v104; // [rsp+458h] [rbp-410h]
  __int64 *v105; // [rsp+460h] [rbp-408h]
  __int64 v106; // [rsp+468h] [rbp-400h]
  __int64 *v107; // [rsp+470h] [rbp-3F8h]
  __int64 v108; // [rsp+478h] [rbp-3F0h]
  __int64 *v109; // [rsp+480h] [rbp-3E8h]
  __int64 v110; // [rsp+488h] [rbp-3E0h]
  __int64 *v111; // [rsp+490h] [rbp-3D8h]
  __int64 v112; // [rsp+498h] [rbp-3D0h]
  __int64 *v113; // [rsp+4A0h] [rbp-3C8h]
  __int64 v114; // [rsp+4A8h] [rbp-3C0h]
  __int64 *v115; // [rsp+4B0h] [rbp-3B8h]
  __int64 v116; // [rsp+4B8h] [rbp-3B0h]
  __int64 *v117; // [rsp+4C0h] [rbp-3A8h]
  __int64 v118; // [rsp+4C8h] [rbp-3A0h]
  __int64 *v119; // [rsp+4D0h] [rbp-398h]
  __int64 v120; // [rsp+4D8h] [rbp-390h]
  __int64 *v121; // [rsp+4E0h] [rbp-388h]
  __int64 v122; // [rsp+4E8h] [rbp-380h]
  __int64 *v123; // [rsp+4F0h] [rbp-378h]
  __int64 v124; // [rsp+4F8h] [rbp-370h]
  __int64 *v125; // [rsp+500h] [rbp-368h]
  __int64 v126; // [rsp+508h] [rbp-360h]
  __int64 *v127; // [rsp+510h] [rbp-358h]
  __int64 v128; // [rsp+518h] [rbp-350h]
  __int64 *v129; // [rsp+520h] [rbp-348h]
  __int64 v130; // [rsp+528h] [rbp-340h]
  __int64 *v131; // [rsp+530h] [rbp-338h]
  __int64 v132; // [rsp+538h] [rbp-330h]
  __int64 *v133; // [rsp+540h] [rbp-328h]
  __int64 v134; // [rsp+548h] [rbp-320h]
  __int64 *v135; // [rsp+550h] [rbp-318h]
  __int64 v136; // [rsp+558h] [rbp-310h]
  __int64 *v137; // [rsp+560h] [rbp-308h]
  __int64 v138; // [rsp+568h] [rbp-300h]
  __int64 *v139; // [rsp+570h] [rbp-2F8h]
  __int64 v140; // [rsp+578h] [rbp-2F0h]
  __int64 *v141; // [rsp+580h] [rbp-2E8h]
  __int64 v142; // [rsp+588h] [rbp-2E0h]
  __int64 *v143; // [rsp+590h] [rbp-2D8h]
  __int64 v144; // [rsp+598h] [rbp-2D0h]
  __int64 *v145; // [rsp+5A0h] [rbp-2C8h]
  __int64 v146; // [rsp+5A8h] [rbp-2C0h]
  __int64 *v147; // [rsp+5B0h] [rbp-2B8h]
  __int64 v148; // [rsp+5B8h] [rbp-2B0h]
  __int64 *v149; // [rsp+5C0h] [rbp-2A8h]
  __int64 v150; // [rsp+5C8h] [rbp-2A0h]
  __int64 *v151; // [rsp+5D0h] [rbp-298h]
  __int64 v152; // [rsp+5D8h] [rbp-290h]
  __int64 *v153; // [rsp+5E0h] [rbp-288h]
  __int64 v154; // [rsp+5E8h] [rbp-280h]
  __int64 *v155; // [rsp+5F0h] [rbp-278h]
  __int64 v156; // [rsp+5F8h] [rbp-270h]
  __int64 *v157; // [rsp+600h] [rbp-268h]
  __int64 v158; // [rsp+608h] [rbp-260h]
  __int64 *v159; // [rsp+610h] [rbp-258h]
  __int64 v160; // [rsp+618h] [rbp-250h]
  __int64 *v161; // [rsp+620h] [rbp-248h]
  __int64 v162; // [rsp+628h] [rbp-240h]
  __int64 *v163; // [rsp+630h] [rbp-238h]
  __int64 v164; // [rsp+638h] [rbp-230h]
  __int64 *v165; // [rsp+640h] [rbp-228h]
  __int64 v166; // [rsp+648h] [rbp-220h]
  __int64 *v167; // [rsp+650h] [rbp-218h]
  __int64 v168; // [rsp+658h] [rbp-210h]
  __int64 *v169; // [rsp+660h] [rbp-208h]
  __int64 v170; // [rsp+668h] [rbp-200h]
  __int64 *v171; // [rsp+670h] [rbp-1F8h]
  __int64 v172; // [rsp+678h] [rbp-1F0h]
  __int64 *v173; // [rsp+680h] [rbp-1E8h]
  __int64 v174; // [rsp+688h] [rbp-1E0h]
  __int64 *v175; // [rsp+690h] [rbp-1D8h]
  __int64 v176; // [rsp+698h] [rbp-1D0h]
  __int64 *v177; // [rsp+6A0h] [rbp-1C8h]
  __int64 v178; // [rsp+6A8h] [rbp-1C0h]
  __int64 *v179; // [rsp+6B0h] [rbp-1B8h]
  __int64 v180; // [rsp+6B8h] [rbp-1B0h]
  __int64 *v181; // [rsp+6C0h] [rbp-1A8h]
  __int64 v182; // [rsp+6C8h] [rbp-1A0h]
  const wchar_t *v183; // [rsp+6D0h] [rbp-198h]
  int v184; // [rsp+6D8h] [rbp-190h]
  int v185; // [rsp+6DCh] [rbp-18Ch]
  __int16 *v186; // [rsp+6E0h] [rbp-188h]
  __int64 v187; // [rsp+6E8h] [rbp-180h]
  _QWORD *v188; // [rsp+6F0h] [rbp-178h]
  __int64 v189; // [rsp+6F8h] [rbp-170h]
  __int16 *v190; // [rsp+700h] [rbp-168h]
  __int64 v191; // [rsp+708h] [rbp-160h]
  _QWORD *v192; // [rsp+710h] [rbp-158h]
  __int64 v193; // [rsp+718h] [rbp-150h]
  __int16 *v194; // [rsp+720h] [rbp-148h]
  __int64 v195; // [rsp+728h] [rbp-140h]
  _QWORD *v196; // [rsp+730h] [rbp-138h]
  __int64 v197; // [rsp+738h] [rbp-130h]
  __int16 *v198; // [rsp+740h] [rbp-128h]
  __int64 v199; // [rsp+748h] [rbp-120h]
  _QWORD *v200; // [rsp+750h] [rbp-118h]
  __int64 v201; // [rsp+758h] [rbp-110h]
  __int16 *v202; // [rsp+760h] [rbp-108h]
  __int64 v203; // [rsp+768h] [rbp-100h]
  _QWORD *v204; // [rsp+770h] [rbp-F8h]
  __int64 v205; // [rsp+778h] [rbp-F0h]
  __int16 *v206; // [rsp+780h] [rbp-E8h]
  __int64 v207; // [rsp+788h] [rbp-E0h]
  _QWORD *v208; // [rsp+790h] [rbp-D8h]
  __int64 v209; // [rsp+798h] [rbp-D0h]
  __int16 *v210; // [rsp+7A0h] [rbp-C8h]
  __int64 v211; // [rsp+7A8h] [rbp-C0h]
  _QWORD *v212; // [rsp+7B0h] [rbp-B8h]
  __int64 v213; // [rsp+7B8h] [rbp-B0h]
  __int16 *v214; // [rsp+7C0h] [rbp-A8h]
  __int64 v215; // [rsp+7C8h] [rbp-A0h]
  _QWORD *v216; // [rsp+7D0h] [rbp-98h]
  __int64 v217; // [rsp+7D8h] [rbp-90h]
  __int16 *v218; // [rsp+7E0h] [rbp-88h]
  __int64 v219; // [rsp+7E8h] [rbp-80h]
  _QWORD *v220; // [rsp+7F0h] [rbp-78h]
  __int64 v221; // [rsp+7F8h] [rbp-70h]
  __int16 *v222; // [rsp+800h] [rbp-68h]
  __int64 v223; // [rsp+808h] [rbp-60h]
  _QWORD *v224; // [rsp+810h] [rbp-58h]
  __int64 v225; // [rsp+818h] [rbp-50h]

  v0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F884B0;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F884B0 >= unk_140F884C8 || qword_140F884D8 <= 0 )
  {
    v1 = 0;
    v52 = 0;
    v2 = 0;
    v54 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F884B8;
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140F884B8 >= qword_140F884D0
      || (LOBYTE(v40[0]) = 0, !qword_140F884D8) )
    {
      LOBYTE(v40[0]) = 1;
    }
    ++qword_140F884D8;
    v3 = qword_140F884E8 + 10;
    v53 = qword_140F884E8 + 10;
    P = ExAllocatePoolWithTag((POOL_TYPE)1536, 2480 * (qword_140F884E8 + 10), 'eTcC');
    if ( P )
    {
      KeRcuReadLock();
      v4 = (__int64 *)CcVolumeCacheMapList;
      v75 = CcVolumeCacheMapList;
      while ( v4 != &CcVolumeCacheMapList && v2 < v3 )
      {
        i = ++v2;
        v73 = v2;
        if ( CcHasVolumeTelemetryChanged(v4 - 3) || v5 && CcHasVolumeCumulativeTelemetryChanged(v4 - 3) )
        {
          CcAggregateCumulativeVolumeTelemetry((__int64)(v4 + 26));
          memmove((char *)P + 2480 * v1, v4 + 26, 0x9B0uLL);
          memset_0(v4 + 28, 0, 0x4D0uLL);
          if ( LOBYTE(v40[0]) )
          {
            memset_0(v4 + 182, 0, 0x4D0uLL);
          }
          v4 = (__int64 *)*v4;
          v75 = (__int64)v4;
          v52 = ++v1;
          v74 = v1;
          v2 = i;
        }
        v3 = v53;
      }
      KeRcuReadUnlock();
      CcAggregateCumulativeGlobalTelemetry();
      if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
      {
        McTemplateK0xxxxxxxxxxxxxxxxxxq_EtwWriteTransfer(
          (unsigned int)Microsoft_Windows_Kernel_CacheEnableBits,
          (__int64)((unsigned __int128)(v0 * (__int128)0x6666666666666667LL) >> 64) >> 2,
          v6,
          v0 / 10,
          qword_140F884F0,
          qword_140F884F8,
          qword_140F88528,
          qword_140F88530,
          qword_140F88538,
          qword_140F88540,
          qword_140F88548,
          qword_140F88550,
          qword_140F88558,
          qword_140F88560,
          qword_140F88568,
          qword_140F88570,
          qword_140F88500,
          qword_140F88508,
          qword_140F88510,
          qword_140F88518,
          qword_140F88520);
      }
      CcResetGlobalTelemetry();
      v7 = v40[0];
      if ( LOBYTE(v40[0]) )
      {
        if ( (unsigned int)dword_140E06AE8 > 5 && tlgKeywordOn((__int64)&dword_140E06AE8, 0x400000000000LL) )
        {
          v53 = 0x1000000LL;
          v99 = &v53;
          v100 = 8LL;
          v40[0] = v15;
          v101 = v40;
          v102 = 2LL;
          v54 /= 10LL;
          v103 = &v54;
          v104 = 8LL;
          i = CcNumberNumaNodes;
          v105 = (__int64 *)&i;
          v106 = 4LL;
          v59 = qword_140F88578;
          v107 = &v59;
          v108 = 8LL;
          v60 = qword_140F88580;
          v109 = &v60;
          v110 = 8LL;
          v61 = qword_140F885B0;
          v111 = &v61;
          v112 = 8LL;
          v62 = qword_140F885B8;
          v113 = &v62;
          v114 = 8LL;
          v63 = qword_140F885C0;
          v115 = &v63;
          v116 = 8LL;
          v64 = qword_140F885C8;
          v117 = &v64;
          v118 = 8LL;
          v65 = qword_140F885D0;
          v119 = &v65;
          v120 = 8LL;
          v66 = qword_140F885D8;
          v121 = &v66;
          v122 = 8LL;
          v67 = qword_140F885E0;
          v123 = &v67;
          v124 = 8LL;
          v68 = qword_140F885E8;
          v125 = &v68;
          v126 = 8LL;
          v69 = qword_140F885F0;
          v127 = &v69;
          v128 = 8LL;
          v70 = qword_140F885F8;
          v129 = &v70;
          v130 = 8LL;
          v71 = qword_140F88588;
          v131 = &v71;
          v132 = 8LL;
          v72 = qword_140F88590;
          v133 = &v72;
          v134 = 8LL;
          v55 = qword_140F88598;
          v135 = &v55;
          v136 = 8LL;
          v56 = qword_140F885A0;
          v137 = &v56;
          v138 = 8LL;
          v58 = qword_140F885A8;
          v139 = &v58;
          v140 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06AE8,
            (unsigned __int8 *)&word_1400460FE,
            0LL,
            0LL,
            0x17u,
            v98);
        }
        qword_140F88578 = 0LL;
        qword_140F88580 = 0LL;
        qword_140F88588 = 0LL;
        qword_140F88590 = 0LL;
        qword_140F88598 = 0LL;
        qword_140F885A0 = 0LL;
        qword_140F885A8 = 0LL;
        qword_140F885B0 = 0LL;
        qword_140F885B8 = 0LL;
        qword_140F885C0 = 0LL;
        qword_140F885C8 = 0LL;
        qword_140F885D0 = 0LL;
        qword_140F885D8 = 0LL;
        qword_140F885E0 = 0LL;
        qword_140F885E8 = 0LL;
        qword_140F885F0 = 0LL;
        qword_140F885F8 = 0LL;
        qword_140F884B8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v8 = 0;
      for ( i = 0; v8 < v52; i = v8 )
      {
        v9 = 2480LL * v8;
        v10 = P;
        v11 = (__int64 *)((char *)P + v9);
        v12 = *(_QWORD *)((char *)P + v9 + 112);
        if ( v12 )
        {
          v13 = 100 * (v12 - v11[15]) / v12;
        }
        else
        {
          v13 = 0LL;
        }
        v53 = v13;
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)P,
            v0 / 10,
            v12,
            (__int64)P + v9,
            v0 / 10,
            v11[2],
            v11[3],
            v11[4],
            v11[5],
            v11[6],
            v11[7],
            v11[23],
            v11[24],
            v11[25],
            v11[26],
            v11[8],
            v11[9],
            v11[10],
            v11[11],
            v11[12],
            v11[13],
            v12,
            *(_QWORD *)((char *)P + v9 + 120),
            v11[16],
            v13,
            v11[20],
            v11[21],
            v11[22],
            v11[17],
            v11[18],
            v11[19],
            v11[27],
            v11[28],
            v11[77],
            v11[78],
            v11[79],
            v11[80],
            v11[81],
            v11[130],
            v11[131]);
        }
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          v39 = v11[141];
          v38 = v11[140];
          v37 = v11[139];
          v36 = v11[138];
          v35 = v11[137];
          v34 = v11[136];
          v33 = v11[135];
          v32 = v11[134];
          v31 = v11[133];
          v30 = v11[132];
          v28 = v11[76];
          v26 = v11[75];
          v24 = v11[74];
          v22 = v11[73];
          v20 = v11[72];
          v18 = v11[71];
          v16 = v11[70];
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)v10,
            v0 / 10,
            v12,
            (__int64)v11,
            v0 / 10,
            v11[29],
            v11[30],
            v11[31],
            v11[32],
            v11[33],
            v11[34],
            v11[35],
            v11[36],
            v11[37],
            v11[38],
            v11[39],
            v11[40],
            v11[41],
            v11[42],
            v11[43],
            v11[44],
            v11[45],
            v11[46],
            v11[47],
            v11[48],
            v11[49],
            v11[50],
            v11[51],
            v11[52],
            v11[53],
            v11[54],
            v11[55],
            v11[56],
            v11[57],
            v11[58],
            v11[59],
            v11[60],
            v11[61],
            v11[62],
            v11[63],
            v11[64],
            v11[65],
            v11[66],
            v11[67],
            v11[68],
            v11[69],
            v16,
            v18,
            v20,
            v22,
            v24,
            v26,
            v28,
            v30,
            v31,
            v32,
            v33,
            v34,
            v35,
            v36,
            v37,
            v38,
            v39);
        }
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          v29 = v11[129];
          v27 = v11[128];
          v25 = v11[127];
          v23 = v11[126];
          v21 = v11[125];
          v19 = v11[124];
          v17 = v11[123];
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)v10,
            v0 / 10,
            v12,
            (__int64)v11,
            v0 / 10,
            v11[82],
            v11[83],
            v11[84],
            v11[85],
            v11[86],
            v11[87],
            v11[88],
            v11[89],
            v11[90],
            v11[91],
            v11[92],
            v11[93],
            v11[94],
            v11[95],
            v11[96],
            v11[97],
            v11[98],
            v11[99],
            v11[100],
            v11[101],
            v11[102],
            v11[103],
            v11[104],
            v11[105],
            v11[106],
            v11[107],
            v11[108],
            v11[109],
            v11[110],
            v11[111],
            v11[112],
            v11[113],
            v11[114],
            v11[115],
            v11[116],
            v11[117],
            v11[118],
            v11[119],
            v11[120],
            v11[121],
            v11[122],
            v17,
            v19,
            v21,
            v23,
            v25,
            v27,
            v29);
        }
        if ( v7
          && (unsigned int)dword_140E06AE8 > 5
          && (qword_140E06AF8 & 0x400000000000LL) != 0
          && (qword_140E06B00 & 0x400000000000LL) == qword_140E06B00 )
        {
          v58 = 0x1000000LL;
          v99 = &v58;
          v100 = 8LL;
          v40[0] = 5;
          v101 = v40;
          v102 = 2LL;
          v103 = v11;
          v104 = 16LL;
          v56 = v0 / 10;
          v105 = &v56;
          v106 = 8LL;
          v55 = v11[156];
          v107 = &v55;
          v108 = 8LL;
          v72 = v11[157];
          v109 = &v72;
          v110 = 8LL;
          v71 = v11[158];
          v111 = &v71;
          v112 = 8LL;
          v70 = v11[159];
          v113 = &v70;
          v114 = 8LL;
          v69 = v11[160];
          v115 = &v69;
          v116 = 8LL;
          v68 = v11[161];
          v117 = &v68;
          v118 = 8LL;
          v67 = v11[177];
          v119 = &v67;
          v120 = 8LL;
          v66 = v11[178];
          v121 = &v66;
          v122 = 8LL;
          v65 = v11[179];
          v123 = &v65;
          v124 = 8LL;
          v64 = v11[180];
          v125 = &v64;
          v126 = 8LL;
          v63 = v11[162];
          v127 = &v63;
          v128 = 8LL;
          v62 = v11[163];
          v129 = &v62;
          v130 = 8LL;
          v61 = v11[164];
          v131 = &v61;
          v132 = 8LL;
          v60 = v11[165];
          v133 = &v60;
          v134 = 8LL;
          v59 = v11[166];
          v135 = &v59;
          v136 = 8LL;
          v54 = v11[167];
          v137 = &v54;
          v138 = 8LL;
          v76 = v11[168];
          v139 = &v76;
          v140 = 8LL;
          v77 = v11[169];
          v141 = &v77;
          v142 = 8LL;
          v78 = v53;
          v143 = &v78;
          v144 = 8LL;
          v79 = v11[170];
          v145 = &v79;
          v146 = 8LL;
          v80 = v11[174];
          v147 = &v80;
          v148 = 8LL;
          v81 = v11[175];
          v149 = &v81;
          v150 = 8LL;
          v82 = v11[176];
          v151 = &v82;
          v152 = 8LL;
          v83 = v11[171];
          v153 = &v83;
          v154 = 8LL;
          v84 = v11[172];
          v155 = &v84;
          v156 = 8LL;
          v85 = v11[173];
          v157 = &v85;
          v158 = 8LL;
          v86 = v11[181];
          v159 = &v86;
          v160 = 8LL;
          v87 = v11[182];
          v161 = &v87;
          v162 = 8LL;
          v88 = v11[231];
          v163 = &v88;
          v164 = 8LL;
          v89 = v11[232];
          v165 = &v89;
          v166 = 8LL;
          v90 = v11[233];
          v167 = &v90;
          v168 = 8LL;
          v91 = v11[234];
          v169 = &v91;
          v170 = 8LL;
          v92 = v11[235];
          v171 = &v92;
          v172 = 8LL;
          v93 = v11[284];
          v173 = &v93;
          v174 = 8LL;
          v94 = v11[285];
          v175 = &v94;
          v176 = 8LL;
          v95 = v11[177];
          v177 = &v95;
          v178 = 8LL;
          v96 = v11[178];
          v179 = &v96;
          v180 = 8LL;
          v97 = v11[179];
          v181 = &v97;
          v182 = 8LL;
          v14 = -1LL;
          do
          {
            ++v14;
          }
          while ( a256us1ms4ms16m[v14] );
          v183 = L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2000ms, 6000ms, 10000ms, 20000ms, 20000+ms";
          v184 = 2 * v14 + 2;
          v185 = 0;
          v42 = 12;
          v186 = &v42;
          v187 = 2LL;
          v188 = v11 + 183;
          v189 = 96LL;
          v43 = 12;
          v190 = &v43;
          v191 = 2LL;
          v192 = v11 + 195;
          v193 = 96LL;
          v44 = 12;
          v194 = &v44;
          v195 = 2LL;
          v196 = v11 + 207;
          v197 = 96LL;
          v45 = 12;
          v198 = &v45;
          v199 = 2LL;
          v200 = v11 + 219;
          v201 = 96LL;
          v46 = 12;
          v202 = &v46;
          v203 = 2LL;
          v204 = v11 + 236;
          v205 = 96LL;
          v47 = 12;
          v206 = &v47;
          v207 = 2LL;
          v208 = v11 + 248;
          v209 = 96LL;
          v48 = 12;
          v210 = &v48;
          v211 = 2LL;
          v212 = v11 + 260;
          v213 = 96LL;
          v49 = 12;
          v214 = &v49;
          v215 = 2LL;
          v216 = v11 + 272;
          v217 = 96LL;
          v50 = 12;
          v218 = &v50;
          v219 = 2LL;
          v220 = v11 + 286;
          v221 = 96LL;
          v51 = 12;
          v222 = &v51;
          v223 = 2LL;
          v224 = v11 + 298;
          v225 = 96LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06AE8,
            (unsigned __int8 *)&byte_1400462D7,
            0LL,
            0LL,
            0x41u,
            v98);
        }
        v8 = i + 1;
      }
      qword_140F884B0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ExFreePoolWithTag(P, 0);
    }
  }
}
