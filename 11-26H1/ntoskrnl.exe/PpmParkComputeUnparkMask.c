/*
 * XREFs of PpmParkComputeUnparkMask
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?RtlpComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline
 *     Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline
 *     Feature_RoundRobinPolicyUpdate__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeFindFirstSetRightAffinityEx
 *     KeFindNextProcessorIndexEx
 *     KeGetPrcb
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeRemoveProcessorAffinityEx
 *     memset_0
 *     PpmEventParkNodePreference
 *     PpmEventTraceCoreParkingSelection
 *     PpmHeteroRestrictToFavoredClass
 *     PpmParkApplyMixedTopologyPolicy
 *     PpmParkBuildTopologyCandidates
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkSeedToIndex
 *     RtlAndAffinityEx
 *     RtlCountSetBitsAffinityEx
 *     RtlOrAffinityEx
 *     RtlSubtractAffinityEx
 */

void __fastcall PpmParkComputeUnparkMask(
        __int64 a1,
        struct _KAFFINITY_EX *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        struct _KAFFINITY_EX *a7,
        struct _KAFFINITY_EX *a8,
        struct _KAFFINITY_EX *a9,
        struct _KAFFINITY_EX *a10,
        _DWORD *a11,
        __int64 a12,
        unsigned int a13,
        char a14,
        char a15,
        int a16)
{
  _DWORD *v17; // rdi
  struct _KAFFINITY_EX *v18; // rax
  int v19; // edx
  struct _KAFFINITY_EX *v20; // r15
  struct _KAFFINITY_EX *v21; // r12
  struct _KAFFINITY_EX *v22; // r13
  struct _KAFFINITY_EX *v23; // r14
  struct _KAFFINITY_EX *v24; // rax
  size_t v25; // r8
  struct _KAFFINITY_EX *v26; // rcx
  __int64 Count; // r8
  size_t v28; // r8
  size_t v29; // r8
  struct _KAFFINITY_EX *v30; // r12
  void *v31; // r13
  void *v32; // rcx
  struct _KAFFINITY_EX *v33; // r12
  struct _KAFFINITY_EX *v34; // r8
  struct _KAFFINITY_EX *v35; // rax
  struct _KAFFINITY_EX *v36; // rbx
  struct _KAFFINITY_EX *v37; // rbx
  char v38; // r12
  int v39; // eax
  struct _KAFFINITY_EX *v40; // rax
  struct _KAFFINITY_EX *v41; // r13
  __int64 v42; // rax
  int v43; // r9d
  int v44; // r8d
  char v45; // al
  unsigned __int16 v46; // cx
  struct _KAFFINITY_EX *v47; // r8
  unsigned int v48; // r13d
  struct _KAFFINITY_EX *v49; // r13
  unsigned __int16 v50; // r8
  struct _KAFFINITY_EX *v51; // r9
  unsigned __int16 v52; // dx
  struct _KAFFINITY_EX *v53; // r13
  unsigned int v54; // r13d
  int v55; // eax
  struct _KAFFINITY_EX *v56; // r8
  struct _KAFFINITY_EX *v57; // r8
  struct _KAFFINITY_EX *v58; // r8
  __int64 Prcb; // r13
  bool v60; // zf
  struct _KAFFINITY_EX *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  unsigned __int16 v64; // cx
  unsigned int FirstSetRightAffinity; // eax
  int v66; // ecx
  __int64 v67; // rdx
  _DWORD *v68; // rax
  __int64 v69; // rbx
  __int64 v70; // r14
  __int64 v71; // rdi
  __int16 v72; // ax
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int16 v76; // cx
  unsigned __int16 v77; // cx
  unsigned __int16 v78; // cx
  int v79; // eax
  char v80; // bl
  char v81; // al
  char v82; // bl
  struct _KAFFINITY_EX *v83; // rbx
  unsigned __int16 *v84; // rdx
  char v85; // r13
  char v86; // r13
  char v87; // bl
  struct _KAFFINITY_EX *v88; // rbx
  unsigned __int16 *v89; // rdx
  struct _KAFFINITY_EX *v90; // [rsp+40h] [rbp-F0h]
  char v91[8]; // [rsp+B0h] [rbp-80h] BYREF
  char v92[4]; // [rsp+B8h] [rbp-78h] BYREF
  int v93; // [rsp+BCh] [rbp-74h]
  char v94; // [rsp+C0h] [rbp-70h]
  struct _KAFFINITY_EX *v95; // [rsp+C8h] [rbp-68h]
  struct _KAFFINITY_EX *v96; // [rsp+D0h] [rbp-60h]
  struct _KAFFINITY_EX *v97; // [rsp+D8h] [rbp-58h]
  int v98; // [rsp+E0h] [rbp-50h]
  struct _KAFFINITY_EX *v99; // [rsp+E8h] [rbp-48h]
  struct _KAFFINITY_EX *v100; // [rsp+F0h] [rbp-40h]
  int v101; // [rsp+F8h] [rbp-38h] BYREF
  char v102[4]; // [rsp+FCh] [rbp-34h]
  unsigned __int16 v103; // [rsp+100h] [rbp-30h]
  int NextProcessorIndex; // [rsp+104h] [rbp-2Ch]
  struct _KAFFINITY_EX *v105; // [rsp+108h] [rbp-28h]
  struct _KAFFINITY_EX *v106; // [rsp+110h] [rbp-20h]
  struct _KAFFINITY_EX *v107; // [rsp+118h] [rbp-18h]
  struct _KAFFINITY_EX *v108; // [rsp+120h] [rbp-10h]
  struct _KAFFINITY_EX *v109; // [rsp+128h] [rbp-8h]
  __int64 v110; // [rsp+130h] [rbp+0h]
  struct _KAFFINITY_EX *v111; // [rsp+138h] [rbp+8h]
  void *v112; // [rsp+140h] [rbp+10h]
  struct _KAFFINITY_EX *v113; // [rsp+148h] [rbp+18h]
  struct _KAFFINITY_EX *v114; // [rsp+150h] [rbp+20h]
  struct _KAFFINITY_EX *v115; // [rsp+158h] [rbp+28h]
  struct _KAFFINITY_EX *v116; // [rsp+160h] [rbp+30h]
  __int64 v117; // [rsp+168h] [rbp+38h]
  struct _KAFFINITY_EX *v118; // [rsp+170h] [rbp+40h]
  struct _KAFFINITY_EX *v119; // [rsp+178h] [rbp+48h]
  __int64 v120; // [rsp+180h] [rbp+50h]
  struct _KAFFINITY_EX *v121; // [rsp+188h] [rbp+58h]
  struct _KAFFINITY_EX *v122; // [rsp+190h] [rbp+60h]
  struct _KAFFINITY_EX *v123; // [rsp+198h] [rbp+68h]
  struct _KAFFINITY_EX *v124; // [rsp+1A0h] [rbp+70h]
  struct _KAFFINITY_EX *v125; // [rsp+1A8h] [rbp+78h]
  unsigned __int16 *v126; // [rsp+1B0h] [rbp+80h]
  __int64 v127; // [rsp+1B8h] [rbp+88h]
  struct _KAFFINITY_EX *v128; // [rsp+1C0h] [rbp+90h]
  __int128 v129; // [rsp+1C8h] [rbp+98h] BYREF
  __int64 v130; // [rsp+1D8h] [rbp+A8h]
  void *v131; // [rsp+1E0h] [rbp+B0h]
  _DWORD *v132; // [rsp+1E8h] [rbp+B8h]
  struct _KAFFINITY_EX *v133; // [rsp+1F0h] [rbp+C0h]
  struct _KAFFINITY_EX *v134; // [rsp+1F8h] [rbp+C8h]
  void *v135; // [rsp+200h] [rbp+D0h]
  void *v136; // [rsp+208h] [rbp+D8h]
  struct _KAFFINITY_EX v137; // [rsp+210h] [rbp+E0h] BYREF

  v17 = a11;
  v117 = a12;
  v125 = a10;
  v122 = (struct _KAFFINITY_EX *)a3;
  v111 = a2;
  v110 = a1;
  v109 = a8;
  v126 = a4;
  v132 = a11;
  memset_0(&v137.8, 0, sizeof(v137.8));
  v124 = (struct _KAFFINITY_EX *)PpmCurrentProfile;
  v130 = 0LL;
  v101 = 0;
  v18 = (struct _KAFFINITY_EX *)(712LL * dword_140F11E2C);
  v129 = 0LL;
  *(_QWORD *)&v137.Count = 2097153LL;
  v123 = v18;
  LOBYTE(v19) = *((_BYTE *)PpmCurrentProfile + (_QWORD)v18 + 708);
  LOBYTE(v18) = *((_BYTE *)PpmCurrentProfile + (_QWORD)v18 + 709);
  v98 = (int)v18;
  v103 = *(_WORD *)(a1 + 1212);
  v127 = *(_QWORD *)(a1 + 1216);
  *(_DWORD *)v102 = v19;
  v115 = PpmParkPerfCheckAffinities + 9;
  v20 = PpmParkPerfCheckAffinities + 11;
  v134 = PpmParkPerfCheckAffinities + 11;
  v113 = PpmParkPerfCheckAffinities + 10;
  v21 = PpmParkPerfCheckAffinities + 14;
  v121 = PpmParkPerfCheckAffinities + 14;
  v95 = PpmParkPerfCheckAffinities + 12;
  v22 = PpmParkPerfCheckAffinities + 21;
  v96 = PpmParkPerfCheckAffinities + 21;
  v100 = PpmParkPerfCheckAffinities + 13;
  v23 = PpmParkPerfCheckAffinities + 22;
  v133 = PpmParkPerfCheckAffinities + 22;
  v118 = PpmParkPerfCheckAffinities + 15;
  v99 = PpmParkPerfCheckAffinities + 16;
  v97 = PpmParkPerfCheckAffinities + 18;
  v114 = PpmParkPerfCheckAffinities + 19;
  v105 = PpmParkPerfCheckAffinities + 20;
  v108 = PpmParkPerfCheckAffinities + 23;
  v120 = (__int64)&PpmParkPerfCheckAffinities[17];
  v107 = PpmParkPerfCheckAffinities + 24;
  v106 = PpmParkPerfCheckAffinities + 25;
  v119 = PpmParkPerfCheckAffinities + 26;
  v116 = PpmParkPerfCheckAffinities + 27;
  memset_0(&v137.8, 0, sizeof(v137.8));
  memset_0(&v115->8, 0, 8LL * v115->Count);
  v115->Count = 1;
  memset_0(&v113->8, 0, 8LL * v113->Count);
  v113->Count = 1;
  memset_0(&v20->8, 0, 8LL * v20->Count);
  v24 = v95;
  v20->Count = 1;
  v25 = 8LL * v24->Count;
  v135 = &v24->8;
  memset_0(&v24->8, 0, v25);
  v26 = v100;
  v95->Count = 1;
  Count = v26->Count;
  v112 = &v26->8;
  memset_0(&v26->8, 0, 8 * Count);
  v100->Count = 1;
  memset_0(&v21->8, 0, 8LL * v21->Count);
  v21->Count = 1;
  memset_0(&v118->8, 0, 8LL * v118->Count);
  v118->Count = 1;
  memset_0(&v99->8, 0, 8LL * v99->Count);
  v99->Count = 1;
  v28 = 8LL * v97->Count;
  v136 = &v97->8;
  memset_0(&v97->8, 0, v28);
  v97->Count = 1;
  memset_0(&v114->8, 0, 8LL * v114->Count);
  v114->Count = 1;
  memset_0(&v105->8, 0, 8LL * v105->Count);
  v105->Count = 1;
  v29 = 8LL * v22->Count;
  v131 = &v22->8;
  memset_0(&v22->8, 0, v29);
  v22->Count = 1;
  memset_0(&v23->8, 0, 8LL * v23->Count);
  v30 = v108;
  v23->Count = 1;
  memset_0(&v30->8, 0, 8LL * v30->Count);
  v30->Count = 1;
  memset_0((void *)(v120 + 8), 0, 8LL * *(unsigned __int16 *)v120);
  *(_WORD *)v120 = 1;
  memset_0(&v107->8, 0, 8LL * v107->Count);
  v107->Count = 1;
  memset_0(&v106->8, 0, 8LL * v106->Count);
  v106->Count = 1;
  memset_0(&v119->8, 0, 8LL * v119->Count);
  v119->Count = 1;
  memset_0(&v116->8, 0, 8LL * v116->Count);
  v116->Count = 1;
  if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline()
    && (PpmHeteroHgsContainmentState & 8) != 0 )
  {
    v31 = v112;
    v32 = v112;
    *(_QWORD *)&v100->Count = 2097153LL;
    memset_0(v32, 0, 0x100uLL);
    v33 = v111;
    v34 = (struct _KAFFINITY_EX *)(264LL * *(int *)(*(_QWORD *)(v110 + 1240) + 4LL) + *(_QWORD *)(v110 + 1240) + 16LL);
  }
  else
  {
    v33 = v111;
    v31 = v112;
    v34 = v111;
  }
  RtlpCopyAffinityEx(v100, v100->Size, v34);
  v94 = *((_BYTE *)&v124[2].StaticBitmap[21] + (_QWORD)v123 + 6);
  RtlAndAffinityEx(&v122->Count, &v33->Count, (__int64)v118);
  memset_0(&a9->8, 0, 8LL * a9->Count);
  v35 = v125;
  a9->Count = 1;
  memset_0(&v35->8, 0, 8LL * v35->Count);
  v125->Count = 1;
  if ( a6 && a5 )
  {
    if ( PpmParkPreferenceHandler )
    {
      guard_dispatch_icall_no_overrides(0LL, PpmCheckTime, a5, v33, a7, v109, v105, v108);
      PpmEventParkNodePreference(v33, a5, a7, v109, v105, v108);
      memset_0(&v137.8, 0, 8LL * v137.Count);
      v137.Count = 1;
      RtlOrAffinityEx(a7, v109, (__int64)&v137);
      RtlSubtractAffinityEx(v105, &v137, (__int64)v105);
      RtlSubtractAffinityEx(v108, &v137, (__int64)v108);
    }
    RtlSubtractAffinityEx(v33, a7, (__int64)v114);
    v36 = v114;
    RtlSubtractAffinityEx(v114, v109, (__int64)v114);
    RtlSubtractAffinityEx(v36, v105, (__int64)v36);
    RtlSubtractAffinityEx(v36, v108, (__int64)v36);
    RtlpCopyAffinityEx(a9, a9->Size, v33);
    v37 = v121;
    v38 = 0;
    if ( (unsigned int)RtlAndAffinityEx(&a9->Count, &v109->Count, (__int64)v121) )
    {
      *a11 |= 0x200u;
      v38 = 0;
      goto LABEL_23;
    }
    if ( (unsigned int)RtlAndAffinityEx(&a9->Count, &v108->Count, (__int64)v121) )
    {
      *a11 |= 0x400u;
      goto LABEL_23;
    }
    v38 = 0;
    if ( (PpmHeteroHgsContainmentState & 8) != 0 )
    {
      if ( !(unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)&v100->Count = 2097153LL;
        memset_0(v31, 0, 0x100uLL);
        RtlpCopyAffinityEx(
          v100,
          v100->Size,
          (struct _KAFFINITY_EX *)(264LL * *(int *)(*(_QWORD *)(v110 + 1240) + 4LL) + *(_QWORD *)(v110 + 1240) + 16LL));
      }
      if ( !(unsigned int)RtlAndAffinityEx(&a9->Count, &v100->Count, (__int64)v37) )
      {
LABEL_23:
        RtlpCopyAffinityEx(v23, v23->Size, v37);
        memset_0(&v95->8, 0, 8LL * v95->Count);
        v95->Count = 1;
        memset_0(&v97->8, 0, 8LL * v97->Count);
        v97->Count = 1;
        RtlpCopyAffinityEx(v20, v20->Size, v23);
        RtlAndAffinityEx(&v118->Count, v126, (__int64)v115);
        RtlSubtractAffinityEx(v111, v118, (__int64)v113);
        RtlAndAffinityEx(&v113->Count, v126, (__int64)v113);
        v93 = 0;
        v92[0] = -1;
        memset_0((void *)(v120 + 8), 0, 8LL * *(unsigned __int16 *)v120);
        *(_WORD *)v120 = 1;
        NextProcessorIndex = -1;
        v91[7] = 0;
        memset_0(&v119->8, 0, 8LL * v119->Count);
        v119->Count = 1;
        memset_0(&v116->8, 0, 8LL * v116->Count);
        v40 = v107;
        v116->Count = 1;
        v41 = v100;
        RtlpCopyAffinityEx(v40, v40->Size, v100);
        *(_WORD *)v91 = 0;
        v91[4] = v98;
        v91[5] = v102[0];
        v42 = *(_QWORD *)(v110 + 1248);
        v122 = (struct _KAFFINITY_EX *)(v42 + 16);
        v128 = (struct _KAFFINITY_EX *)(v42 + 280);
        v124 = (struct _KAFFINITY_EX *)(v42 + 560);
        v123 = (struct _KAFFINITY_EX *)(v42 + 824);
        if ( (unsigned __int8)(v102[0] - 3) <= 3u || (unsigned __int8)(v98 - 3) <= 2u || (v91[6] = 0, (_BYTE)v98 == 6) )
        {
          v91[6] = 1;
          if ( PopHeteroSystem != 5 && !PpmParkTopologyMixedPolicyEnabled || (unsigned __int8)PpmMaxCoreClasses > 2u )
          {
            v43 = (unsigned __int8)v102[0];
            v44 = (unsigned __int8)v98;
            if ( (unsigned __int8)(v102[0] - 3) <= 3u )
            {
              v43 = 0;
            }
            *(_DWORD *)v102 = v43;
            if ( (unsigned __int8)(v98 - 3) <= 3u )
            {
              v44 = 0;
            }
            v98 = v44;
          }
          if ( PopHeteroSystem != 2 )
          {
            if ( PopHeteroSystem == 3 )
            {
              goto LABEL_38;
            }
            if ( PopHeteroSystem == 5 )
            {
              *(_WORD *)v91 = 257;
              goto LABEL_43;
            }
            if ( PopHeteroSystem != 6 )
            {
LABEL_38:
              *(_WORD *)v91 = 1;
              goto LABEL_43;
            }
          }
          v45 = v91[0];
          if ( a16 )
          {
            v45 = 1;
          }
          v91[0] = v45;
        }
        while ( 1 )
        {
LABEL_43:
          v46 = 0;
          if ( !v20->Count )
          {
            return;
          }
          while ( !v20->Bitmap[v46] )
          {
            if ( ++v46 >= v20->Count )
            {
              return;
            }
          }
          if ( (unsigned int)RtlAndAffinityEx(&v20->Count, &v115->Count, (__int64)v99) )
          {
            v47 = v99;
            *v17 |= 0x20000u;
            RtlpCopyAffinityEx(v20, v20->Size, v47);
          }
          if ( ((PopHeteroSystem - 3) & 0xFFFFFFFC) != 0 || PopHeteroSystem == 4 )
          {
            v49 = v107;
          }
          else
          {
            *v17 |= 0x8000u;
            v90 = v41;
            v48 = v93;
            PpmHeteroRestrictToFavoredClass(
              v20,
              (unsigned __int8 *)v92,
              a14,
              a15,
              a13,
              v93,
              a16,
              (unsigned __int16 *)v120,
              (__int64)v90,
              &v137.Count);
            if ( PopHeteroSystem == 5 && v91[6] && PpmHeteroPolicy == 4 )
            {
              v91[0] = v48 < a13;
            }
            v49 = v107;
            v50 = v137.Count;
            if ( v137.Count >= v107->Count )
            {
              v51 = &v137;
              v50 = v107->Count;
            }
            else
            {
              v51 = v107;
            }
            v52 = 0;
            if ( v50 )
            {
              while ( v137.Bitmap[v52] == v107->Bitmap[v52] )
              {
                if ( ++v52 >= v50 )
                {
                  goto LABEL_64;
                }
              }
LABEL_66:
              v91[7] = 1;
              RtlpCopyAffinityEx(v116, v116->Size, &v137);
              RtlpCopyAffinityEx(v49, v49->Size, &v137);
            }
            else
            {
LABEL_64:
              while ( v52 < v51->Count )
              {
                if ( v51->Bitmap[v52] )
                {
                  goto LABEL_66;
                }
                ++v52;
              }
            }
          }
          RtlpCopyAffinityEx(v106, v106->Size, v111);
          PpmParkFindSpecificTopologyMask(
            v49,
            v106,
            v20,
            *(_QWORD *)v117,
            NextProcessorIndex,
            5,
            v91[4],
            0LL,
            0LL,
            &v91[7]);
          PpmParkFindSpecificTopologyMask(
            v49,
            v106,
            v20,
            *(_QWORD *)v117,
            NextProcessorIndex,
            2,
            v91[5],
            v119,
            v116,
            0LL);
          v53 = v99;
          RtlAndAffinityEx(&v106->Count, &v107->Count, (__int64)v99);
          v54 = PpmParkSeedToIndex(&v53->Count, *(_QWORD *)v117);
          LODWORD(v112) = v54;
          v55 = RtlAndAffinityEx(&v20->Count, &v113->Count, (__int64)v99);
          v56 = v99;
          if ( v55 )
          {
            *v17 |= 0x1000u;
            RtlpCopyAffinityEx(v20, v20->Size, v56);
          }
          if ( !*(_BYTE *)(v117 + 16) && (unsigned int)RtlSubtractAffinityEx(v20, v118, (__int64)v56) )
          {
            v57 = v99;
            *v17 |= 0x2000u;
            RtlpCopyAffinityEx(v20, v20->Size, v57);
          }
          if ( (unsigned int)RtlAndAffinityEx(&v20->Count, &v106->Count, (__int64)v99) )
          {
            v58 = v99;
            *v17 |= 0x1000000u;
            RtlpCopyAffinityEx(v20, v20->Size, v58);
          }
          NextProcessorIndex = KeFindNextProcessorIndexEx(&v20->Count, v54);
          Prcb = KeGetPrcb(NextProcessorIndex);
          memset_0(v131, 0, 8LL * v96->Count);
          v60 = PpmParkCoreMask == 0;
          v61 = v96;
          v96->Count = 1;
          v62 = *(unsigned __int8 *)(Prcb + 208);
          if ( v60 )
          {
            v63 = *(_QWORD *)(Prcb + 200);
          }
          else
          {
            v63 = *(_QWORD *)(Prcb + 36640);
          }
          if ( (_BYTE)v62 )
          {
            if ( v61->Size <= (unsigned __int16)v62 )
            {
              goto LABEL_82;
            }
            v61->Count = v62 + 1;
          }
          v61->Bitmap[v62] |= v63;
LABEL_82:
          RtlSubtractAffinityEx(a9, v61, (__int64)a9);
          if ( v93 < a5 )
          {
            if ( v127 && *(_DWORD *)(v110 + 1192) == 3 )
            {
              LOWORD(v130) = 0;
              v69 = a5 - 1 + v103 - v93;
              *(_QWORD *)&v129 = v96;
              *((_QWORD *)&v129 + 1) = v96->Bitmap[0];
              if ( !(unsigned int)KeEnumerateNextProcessor(&v101, (unsigned __int16 **)&v129) )
              {
                v70 = v110;
                v71 = v127;
                do
                {
                  if ( (unsigned int)v69 < *(unsigned __int16 *)(v70 + 8) && *(_DWORD *)(v71 + 4 * v69) != v101 )
                  {
                    *(_DWORD *)(v71 + 4 * v69) = v101;
                    *(_BYTE *)(v70 + 1214) = 1;
                  }
                  v69 = (unsigned int)(v69 - 1);
                }
                while ( !(unsigned int)KeEnumerateNextProcessor(&v101, (unsigned __int16 **)&v129) );
                v17 = v132;
                v23 = v133;
                v20 = v134;
              }
              v72 = RtlCountSetBitsAffinityEx(&v96->Count);
              v37 = v121;
              *(_WORD *)(v110 + 1212) += v72;
            }
          }
          else
          {
            RtlOrAffinityEx(v125, v96, (__int64)v125);
            RtlpCopyAffinityEx(&v137, v137.Size, v96);
            if ( PpmParkNewSoftParkRankList && PpmParkOldSoftParkRankList )
            {
              while ( 1 )
              {
                v64 = 0;
                if ( !v137.Count )
                {
                  break;
                }
                while ( !v137.Bitmap[v64] )
                {
                  if ( ++v64 >= v137.Count )
                  {
                    goto LABEL_102;
                  }
                }
                FirstSetRightAffinity = KeFindFirstSetRightAffinityEx(&v137.Count);
                v66 = PpmParkSoftParkCurrentRank;
                v67 = FirstSetRightAffinity;
                v68 = PpmParkOldSoftParkRankList;
                v101 = v67;
                *((_DWORD *)PpmParkNewSoftParkRankList + v67) = PpmParkSoftParkCurrentRank;
                if ( v66 != v68[v67] )
                {
                  PpmParkSoftParkRankListChanged = 1;
                }
                PpmParkSoftParkCurrentRank = v66 + 1;
                KeRemoveProcessorAffinityEx(&v137.Count, v67);
              }
            }
          }
LABEL_102:
          v73 = RtlCountSetBitsAffinityEx(&v96->Count);
          v93 += v73;
          PpmEventTraceCoreParkingSelection(
            v111,
            a5,
            a6,
            v93,
            a13,
            v38,
            v20,
            a9,
            v96,
            v95,
            v97,
            v23,
            v37,
            v126,
            (_WORD *)v120,
            v92[0],
            (char)v112,
            v107,
            v106,
            v119,
            v91[4],
            v91[5]);
          v38 = 0;
          memset_0(&v20->8, 0, 8LL * v20->Count);
          v20->Count = 1;
          RtlSubtractAffinityEx(v23, (struct _KAFFINITY_EX *)(Prcb + 36048), (__int64)v23);
          KeGetTopologySiblingAffinityForProcessor(Prcb, 5, &v137.Count);
          if ( !(_BYTE)v98 )
          {
LABEL_109:
            memset_0(v135, 0, 8LL * v95->Count);
            v95->Count = 1;
            goto LABEL_110;
          }
          if ( (unsigned __int8)v98 == 1 )
          {
            if ( (unsigned int)Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_110;
            }
            RtlpComplementAffinityEx(&v137, v137.Size, &v137);
            goto LABEL_122;
          }
          if ( (unsigned __int8)v98 == 2 )
          {
            if ( (unsigned int)Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_110;
            }
            RtlSubtractAffinityEx(&v137, v96, (__int64)&v137);
LABEL_122:
            PpmParkBuildTopologyCandidates(v95, &v137, a9);
            goto LABEL_110;
          }
          if ( (unsigned __int8)v98 != 3 && (unsigned __int8)v98 != 4 && (unsigned int)(unsigned __int8)v98 - 5 > 1
            || !(unsigned int)Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_109;
          }
LABEL_110:
          KeGetTopologySiblingAffinityForProcessor(Prcb, 2, &v137.Count);
          if ( !v102[0] )
          {
            goto LABEL_117;
          }
          if ( v102[0] == 1 )
          {
            if ( (unsigned int)Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_126;
            }
            RtlpComplementAffinityEx(&v137, v137.Size, &v137);
            goto LABEL_125;
          }
          if ( v102[0] == 2 )
          {
            if ( !(unsigned int)Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              RtlSubtractAffinityEx(&v137, v96, (__int64)&v137);
LABEL_125:
              PpmParkBuildTopologyCandidates(v97, &v137, a9);
            }
          }
          else if ( v102[0] != 3 && v102[0] != 4 && (unsigned int)(unsigned __int8)v102[0] - 5 > 1
                 || !(unsigned int)Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline() )
          {
LABEL_117:
            memset_0(v136, 0, 8LL * v97->Count);
            v97->Count = 1;
          }
LABEL_126:
          if ( v94 && v94 == 3 )
          {
            if ( (unsigned int)v37->Count <= *(unsigned __int8 *)(Prcb + 208) )
            {
              goto LABEL_135;
            }
            v74 = *(unsigned __int8 *)(Prcb + 208);
            v75 = *(_QWORD *)(Prcb + 200);
          }
          else
          {
            if ( (unsigned int)v37->Count <= *(unsigned __int8 *)(Prcb + 208) )
            {
              goto LABEL_135;
            }
            v74 = *(unsigned __int8 *)(Prcb + 208);
            v75 = *(_QWORD *)(Prcb + 36640);
          }
          v37->Bitmap[v74] &= ~v75;
LABEL_135:
          v76 = 0;
          if ( !v20->Count )
          {
LABEL_138:
            v77 = 0;
            if ( v23->Count )
            {
              while ( !v23->Bitmap[v77] )
              {
                if ( ++v77 >= v23->Count )
                {
                  goto LABEL_141;
                }
              }
              goto LABEL_197;
            }
LABEL_141:
            v78 = 0;
            if ( v37->Count )
            {
              while ( !v37->Bitmap[v78] )
              {
                if ( ++v78 >= v37->Count )
                {
                  goto LABEL_144;
                }
              }
            }
            else
            {
LABEL_144:
              if ( (unsigned int)RtlAndAffinityEx(&a9->Count, &v109->Count, (__int64)v37) )
              {
                v79 = 512;
              }
              else if ( (unsigned int)RtlAndAffinityEx(&a9->Count, &v108->Count, (__int64)v37) )
              {
                v79 = 1024;
              }
              else if ( (PpmHeteroHgsContainmentState & 8) != 0 )
              {
                if ( !(unsigned int)RtlAndAffinityEx(&a9->Count, &v100->Count, (__int64)v37) )
                {
                  goto LABEL_156;
                }
                v79 = 0x400000;
              }
              else if ( (unsigned int)RtlAndAffinityEx(&a9->Count, &v114->Count, (__int64)v37) )
              {
                v79 = 2048;
              }
              else
              {
                if ( !(unsigned int)RtlAndAffinityEx(&a9->Count, &v105->Count, (__int64)v37) )
                {
                  goto LABEL_156;
                }
                v79 = 0x80000;
              }
              *v17 |= v79;
              v38 = v79;
            }
LABEL_156:
            RtlpCopyAffinityEx(v23, v23->Size, v37);
            KeGetTopologySiblingAffinityForProcessor(Prcb, 5, &v137.Count);
            if ( (unsigned int)Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              v80 = v98;
              if ( (unsigned __int8)(v98 - 3) > 3u )
              {
                v81 = v91[4];
              }
              else
              {
                if ( !(unsigned int)Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline() )
                {
                  v81 = PpmParkApplyMixedTopologyPolicy(a9, v122, v128, v23, v80, v91, v93, a13, &v137.Count);
                  v91[4] = v81;
                  goto LABEL_163;
                }
                v82 = v91[0];
                v81 = PpmParkApplyMixedTopologyPolicy(a9, v122, v128, v23, v98, v91, v93, a13, &v137.Count);
                v91[4] = v81;
                if ( v82 != v91[0] )
                {
                  v83 = v95;
                  memset_0(&v95->8, 0, 8LL * v95->Count);
                  v81 = v91[4];
                  v83->Count = 1;
                  goto LABEL_164;
                }
              }
LABEL_163:
              v83 = v95;
LABEL_164:
              switch ( v81 )
              {
                case 0:
                  goto LABEL_172;
                case 1:
                  if ( (unsigned int)Feature_RoundRobinPolicyUpdate__private_IsEnabledDeviceUsageNoInline() )
                  {
                    RtlSubtractAffinityEx(v23, &v137, (__int64)v83);
                  }
                  else
                  {
                    RtlpComplementAffinityEx(&v137, v137.Size, &v137);
LABEL_170:
                    PpmParkBuildTopologyCandidates(v83, &v137, v23);
                  }
                  break;
                case 2:
                  RtlSubtractAffinityEx(&v137, v96, (__int64)&v137);
                  goto LABEL_170;
                default:
LABEL_172:
                  memset_0(&v83->8, 0, 8LL * v83->Count);
                  v83->Count = 1;
                  break;
              }
            }
            else
            {
              v83 = v95;
            }
            if ( (unsigned int)RtlpAndAffinityExNoResult(v23, v83) )
            {
              RtlAndAffinityEx(&v23->Count, v84, (__int64)v23);
            }
            KeGetTopologySiblingAffinityForProcessor(Prcb, 2, &v137.Count);
            if ( (unsigned int)Feature_Servicing_PpmParkTopologyPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              v85 = v102[0];
              if ( (unsigned __int8)(v102[0] - 3) > 3u )
              {
                v86 = v91[5];
              }
              else
              {
                if ( !(unsigned int)Feature_PpmParkMixedTopologyPolicyCandidateReset__private_IsEnabledDeviceUsageNoInline() )
                {
                  v91[5] = PpmParkApplyMixedTopologyPolicy(a9, v124, v123, v23, v85, v91, v93, a13, &v137.Count);
                  v86 = v91[5];
                  goto LABEL_183;
                }
                v87 = v91[0];
                v86 = PpmParkApplyMixedTopologyPolicy(a9, v124, v123, v23, v85, v91, v93, a13, &v137.Count);
                v91[5] = v86;
                if ( v87 != v91[0] )
                {
                  v88 = v97;
                  memset_0(&v97->8, 0, 8LL * v97->Count);
                  v88->Count = 1;
                  goto LABEL_184;
                }
              }
LABEL_183:
              v88 = v97;
LABEL_184:
              switch ( v86 )
              {
                case 0:
                  goto LABEL_192;
                case 1:
                  if ( (unsigned int)Feature_RoundRobinPolicyUpdate__private_IsEnabledDeviceUsageNoInline() )
                  {
                    RtlSubtractAffinityEx(v23, &v137, (__int64)v88);
                  }
                  else
                  {
                    RtlpComplementAffinityEx(&v137, v137.Size, &v137);
LABEL_190:
                    PpmParkBuildTopologyCandidates(v88, &v137, v23);
                  }
                  break;
                case 2:
                  RtlSubtractAffinityEx(&v137, v96, (__int64)&v137);
                  goto LABEL_190;
                default:
LABEL_192:
                  memset_0(&v88->8, 0, 8LL * v88->Count);
                  v88->Count = 1;
                  break;
              }
            }
            else
            {
              v88 = v97;
            }
            if ( (unsigned int)RtlpAndAffinityExNoResult(v23, v88) )
            {
              RtlAndAffinityEx(&v23->Count, v89, (__int64)v23);
            }
            v37 = v121;
LABEL_197:
            RtlpCopyAffinityEx(v20, v20->Size, v23);
            goto LABEL_198;
          }
          while ( !v20->Bitmap[v76] )
          {
            if ( ++v76 >= v20->Count )
            {
              goto LABEL_138;
            }
          }
LABEL_198:
          if ( v93 >= a6 )
          {
            return;
          }
          v41 = v100;
        }
      }
      v39 = 0x400000;
    }
    else if ( (unsigned int)RtlAndAffinityEx(&a9->Count, &v114->Count, (__int64)v121) )
    {
      v39 = 2048;
    }
    else
    {
      if ( !(unsigned int)RtlAndAffinityEx(&a9->Count, &v105->Count, (__int64)v121) )
      {
        goto LABEL_23;
      }
      v39 = 0x80000;
    }
    *a11 |= v39;
    v38 = v39;
    goto LABEL_23;
  }
  RtlpCopyAffinityEx(a9, a9->Size, v33);
}
