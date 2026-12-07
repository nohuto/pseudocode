/*
 * XREFs of ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DetermineDefaultTopology@@YA?AW4MultiScreenDefaultShellTopology@@IE@Z
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkIsPortraitFirstTarget@@YAEU_LUID@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetLaptopSpecialCaseFlags@@YAIAEBVCCD_TOPOLOGY@@AEBU_LUID@@IW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@AEBUMONITORSCOUNT_CALLBACK_CONTEXT@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetUnusedVidpnSourceId@@YAIPEAVCCD_TOPOLOGY@@AEBU_LUID@@@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsValidCloneConfiguration@@YAEPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RemovePathByTarget@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryMonitorTypeLockHeld
 */

__int64 __fastcall HandleMonitorArrival(
        __int64 a1,
        const struct _LUID *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rdi
  struct CCD_BTL *v16; // rax
  int v17; // eax
  __int64 v18; // rdi
  unsigned int v19; // ebx
  int v20; // edi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v22; // rax
  DXGADAPTER *v23; // rbx
  int v24; // esi
  __int64 v25; // rdi
  char v26; // r12
  __int64 v27; // r8
  int v28; // ebx
  unsigned int v29; // edx
  int Persisted; // eax
  int v31; // ebx
  __int64 v32; // rdi
  unsigned int i; // esi
  unsigned __int16 v34; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rsi
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rsi
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdi
  unsigned int v45; // r9d
  unsigned int v46; // r8d
  unsigned int v47; // edx
  char v48; // bl
  unsigned int v49; // ebx
  struct _LUID *v50; // rax
  __int64 v51; // r8
  char IsPortraitFirstTarget; // al
  char v53; // r12
  __int16 v54; // si
  __int64 v55; // r8
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY UnusedVidpnSourceId; // eax
  unsigned __int16 v57; // cx
  __int64 v58; // r8
  int v59; // eax
  __int64 v60; // rdi
  unsigned int j; // ebx
  unsigned __int16 v62; // cx
  __int16 v63; // bx
  unsigned __int16 v64; // di
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // rsi
  int v68; // edx
  unsigned int v69; // edi
  char v70; // al
  bool v71; // zf
  unsigned int v72; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v73; // rax
  __int64 v74; // rdx
  _OWORD *v75; // rcx
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int64 v85; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v86; // rax
  __int64 v87; // rdx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v88; // rcx
  _OWORD *v89; // rax
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  __int128 v93; // xmm0
  __int128 v94; // xmm1
  __int128 v95; // xmm0
  __int128 v96; // xmm1
  __int128 v97; // xmm0
  __int128 v98; // xmm1
  __int64 v99; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v100; // rbx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v101; // rax
  __int64 v102; // rdx
  int v103; // eax
  __int64 v104; // r8
  __int64 v105; // rdi
  __int64 v106; // r8
  int v107; // eax
  __int64 v108; // rsi
  int v109; // eax
  __int64 v110; // rdi
  __int64 v111; // r8
  int v112; // eax
  __int64 v113; // rsi
  struct CCD_BTL *v114; // rax
  int v115; // eax
  __int64 v116; // rbx
  struct MONITORSCOUNT_CALLBACK_CONTEXT *v117; // [rsp+20h] [rbp-E0h]
  __int64 HighPart; // [rsp+28h] [rbp-D8h]
  __int64 v119; // [rsp+28h] [rbp-D8h]
  __int64 v120; // [rsp+28h] [rbp-D8h]
  __int64 v121; // [rsp+28h] [rbp-D8h]
  __int64 v122; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  __int64 v124; // [rsp+30h] [rbp-D0h]
  __int64 v125; // [rsp+30h] [rbp-D0h]
  __int64 v126; // [rsp+30h] [rbp-D0h]
  __int64 v127; // [rsp+30h] [rbp-D0h]
  __int16 v128; // [rsp+50h] [rbp-B0h]
  char v129; // [rsp+52h] [rbp-AEh]
  char v130; // [rsp+53h] [rbp-ADh]
  __int16 v131; // [rsp+54h] [rbp-ACh] BYREF
  int v132; // [rsp+56h] [rbp-AAh] BYREF
  unsigned int v133; // [rsp+5Ch] [rbp-A4h]
  int LaptopSpecialCaseFlags; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v135; // [rsp+68h] [rbp-98h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v136; // [rsp+70h] [rbp-90h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v137; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v138; // [rsp+78h] [rbp-88h]
  __int64 v139; // [rsp+80h] [rbp-80h] BYREF
  void *v140; // [rsp+90h] [rbp-70h] BYREF
  __int128 v141; // [rsp+98h] [rbp-68h]
  __int64 v142; // [rsp+A8h] [rbp-58h]
  __int16 v143; // [rsp+B0h] [rbp-50h]
  __int128 v144; // [rsp+B8h] [rbp-48h]
  __int64 v145; // [rsp+C8h] [rbp-38h]
  __int64 v146; // [rsp+D0h] [rbp-30h]
  char v147; // [rsp+D8h] [rbp-28h]
  int v148; // [rsp+DCh] [rbp-24h]
  int v149; // [rsp+E0h] [rbp-20h]
  __int64 v150; // [rsp+E4h] [rbp-1Ch]
  __int64 v151; // [rsp+F0h] [rbp-10h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v152; // [rsp+100h] [rbp+0h]
  unsigned __int64 v153; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v154[304]; // [rsp+110h] [rbp+10h] BYREF
  void *v155; // [rsp+240h] [rbp+140h] BYREF
  __int128 v156; // [rsp+248h] [rbp+148h]
  __int64 v157; // [rsp+258h] [rbp+158h]
  __int16 v158; // [rsp+260h] [rbp+160h]
  __int128 v159; // [rsp+268h] [rbp+168h]
  __int64 v160; // [rsp+278h] [rbp+178h]
  struct D3DKMT_GETPATHSMODALITY *v161; // [rsp+280h] [rbp+180h]
  char v162; // [rsp+288h] [rbp+188h]
  int v163; // [rsp+28Ch] [rbp+18Ch]
  int v164; // [rsp+290h] [rbp+190h]
  __int64 v165; // [rsp+294h] [rbp+194h]
  __int64 v166; // [rsp+2A0h] [rbp+1A0h]

  v8 = a3;
  v133 = a3;
  v152 = a6;
  v9 = a4;
  if ( a5 == 4 )
  {
    *(_BYTE *)(a1 + 26) = 0;
    return 0LL;
  }
  v11 = DisplayConfigHandleMonitorInvalidation(3LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, a6);
  if ( v11 < 0 )
  {
    v13 = v11;
    WdLogSingleEntry5(2LL, v11, a2->HighPart, a2->LowPart, v8, v9);
    LowPart = a2->LowPart;
    HighPart = a2->HighPart;
    WdLogGlobalForLineNumber = 3562;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to invalidate path-persistence invariance. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingT"
       "argetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v13,
      HighPart,
      LowPart,
      v8,
      v9);
  }
  v14 = (unsigned int)v8;
  v15 = v9;
  v138 = v14;
  v135 = v9;
  if ( *(_BYTE *)(a1 + 24) )
  {
    LODWORD(v140) = 0;
    v141 = 0LL;
    v142 = 0LL;
    v144 = 0LL;
    v143 = 0;
    v145 = 0LL;
    v146 = 0LL;
    v147 = 1;
    v148 = 0;
    v149 = 1;
    v150 = 0LL;
    v151 = 0LL;
    CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v140, 8LL, v12);
    v16 = CCD_BTL::Global();
    v17 = CCD_TOPOLOGY::CopyRenewScope(&v140, (struct CCD_BTL *)((char *)v16 + 8));
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry5(2LL, v17, a2->HighPart, a2->LowPart, v14, v9);
      v124 = a2->LowPart;
      v119 = a2->HighPart;
      WdLogGlobalForLineNumber = 3587;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to get copy of most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingTarge"
         "tId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
        v18,
        v119,
        v124,
        v14,
        v9);
      DxgkLogCodePointPacket(0x3Eu, 0, v18, 0, (__int64)*a2);
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
LABEL_9:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v140);
      return 0LL;
    }
    v19 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 474);
    if ( v19 > 1 )
    {
      WdLogSingleEntry0(3LL);
      v117 = (struct MONITORSCOUNT_CALLBACK_CONTEXT *)*a2;
      WdLogGlobalForLineNumber = 3615;
      DxgkLogCodePointPacket(0x52u, v19, 1u, 0, (__int64)v117);
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
      goto LABEL_9;
    }
    if ( !v146 || !*(_WORD *)(v146 + 20) )
    {
      DxgkLogCodePointPacket(0x3Eu, 1u, 0, 0, (__int64)*a2);
      *(_BYTE *)(a1 + 26) = 1;
      goto LABEL_9;
    }
    LaptopSpecialCaseFlags = 0;
    v136 = D3DKMDT_VOT_HD15;
    v20 = 0;
    v137 = D3DKMDT_VOT_HD15;
    v129 = 0;
    v131 = 256;
    v130 = 0;
    v132 = 0x1000000;
    v128 = 0;
    LODWORD(v139) = 0;
    Global = DXGGLOBAL::GetGlobal();
    v22 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a2, &v153);
    v23 = v22;
    if ( v22 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v155, v22, 0LL);
      v24 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)&v155, 0LL);
      DXGADAPTER::ReleaseReference(v23);
      if ( v24 >= 0 )
      {
        v24 = DxgkQueryMonitorTypeLockHeld(
                v23,
                v133,
                (enum _DMM_VIDPN_MONITOR_TYPE *)&LaptopSpecialCaseFlags,
                &v137,
                &v139,
                &v131,
                (char *)&v131 + 1,
                (bool *)&v132,
                (bool *)&v132 + 1,
                (char *)&v132 + 2);
        v20 = LaptopSpecialCaseFlags;
        v136 = v137;
        v129 = v131;
        v130 = v132;
        v128 = *(_WORD *)((char *)&v132 + 1);
        HIBYTE(v132) = HIBYTE(v131);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v155);
      if ( v24 >= 0 )
      {
        v26 = HIBYTE(v132);
LABEL_21:
        LaptopSpecialCaseFlags = GetLaptopSpecialCaseFlags(
                                   (const struct CCD_TOPOLOGY *)&v140,
                                   a2,
                                   v133,
                                   v136,
                                   (const struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1);
        v28 = LaptopSpecialCaseFlags;
        if ( LaptopSpecialCaseFlags )
        {
          if ( LaptopSpecialCaseFlags == 1 )
          {
            *(_BYTE *)(a1 + 27) = 1;
          }
          else if ( LaptopSpecialCaseFlags == 8 )
          {
            *(_BYTE *)(a1 + 28) = 1;
          }
          else
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3696;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Invalid laptop special case flags!",
              3696LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        LODWORD(v155) = 0;
        v156 = 0LL;
        v157 = 0LL;
        v159 = 0LL;
        v158 = 0;
        v160 = 0LL;
        v161 = 0LL;
        v162 = 1;
        v163 = 0;
        v164 = 1;
        v165 = 0LL;
        v166 = 0LL;
        CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v155, 8LL, v27);
        if ( v28 && v20 == 1 )
        {
          v29 = v28 | 0x86;
        }
        else
        {
          v29 = 143;
        }
        Persisted = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v155, v29, 0LL);
        v31 = Persisted;
        if ( Persisted < 0 )
        {
          LODWORD(v32) = Persisted;
        }
        else
        {
          LODWORD(v32) = -1073741823;
          if ( (_DWORD)v139 == 15 )
          {
            for ( i = 0; ; ++i )
            {
              v34 = v161 ? *((_WORD *)v161 + 10) : 0;
              if ( i >= v34 )
              {
                break;
              }
              PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v155, i);
              if ( *((_DWORD *)PathDescriptor + 7) == v133
                && *((_DWORD *)PathDescriptor + 4) == a2->LowPart
                && *((_DWORD *)PathDescriptor + 5) == a2->HighPart )
              {
                goto LABEL_43;
              }
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3746;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Miracast monitor was not active in CCD database so adding as new monitor",
              3746LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v31 = -1073741823;
          }
LABEL_43:
          if ( IsValidCloneConfiguration(v161) )
          {
            LODWORD(v32) = v31;
            if ( v31 >= 0 )
            {
              v37 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v155, 0LL, v36);
              v32 = v37;
              v38 = v138;
              if ( v37 < 0 )
              {
                WdLogSingleEntry5(2LL, v37, a2->HighPart, a2->LowPart, v138, v135);
                v126 = a2->LowPart;
                v121 = a2->HighPart;
                WdLogGlobalForLineNumber = 3774;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to persist most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_Incomin"
                   "gTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
                  v32,
                  v121,
                  v126,
                  v38,
                  v135);
                DxgkLogCodePointPacket(0x3Eu, 2u, v32, 0, (__int64)*a2);
              }
              *(_DWORD *)(a1 + 32) |= 0x40u;
LABEL_51:
              CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v155);
              if ( (int)v32 >= 0 )
              {
                v14 = v138;
                v15 = v135;
                WdLogSingleEntry5(4LL, a2->HighPart, a2->LowPart, v138, v135, a5);
                WdLogGlobalForLineNumber = 3795;
LABEL_143:
                CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v140);
                goto LABEL_144;
              }
              if ( (_DWORD)v32 == -1073741266 )
              {
                v15 = v135;
                *(_BYTE *)(a1 + 26) = 1;
                *(_BYTE *)(a1 + 31) = 1;
                goto LABEL_142;
              }
              v39 = (int)v32;
              v15 = v135;
              WdLogSingleEntry5(4LL, v39, a2->HighPart, a2->LowPart, v38, v135);
              WdLogGlobalForLineNumber = 3804;
              if ( v152 )
              {
                *((_BYTE *)v152 + 45) = 1;
              }
              *(_BYTE *)(a1 + 26) = 1;
              *(_BYTE *)(a1 + 31) = 1;
              CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)&v155, 8LL, 0LL);
              v40 = CCD_TOPOLOGY::CopyInheritScope(&v155, (const struct CCD_TOPOLOGY *)&v140);
              v41 = v40;
              if ( v40 < 0 )
              {
                WdLogSingleEntry2(2LL, v40, (__int64)&v140);
                WdLogGlobalForLineNumber = 3825;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to create copy of io_pNewTopologySet - will keep current topology. (NtStatus = 0x%I64x, io_pNew"
                   "TopologySet = 0x%I64x)",
                  v41,
                  (__int64)&v140,
                  0LL,
                  0LL,
                  0LL);
                v43 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v140, 0LL, v42);
                v44 = v43;
                if ( v43 < 0 )
                {
                  WdLogSingleEntry2(2LL, v43, (__int64)&v140);
                  WdLogGlobalForLineNumber = 3835;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, io"
                     "_pNewTopologySet = 0x%I64x)",
                    v44,
                    (__int64)&v140,
                    0LL,
                    0LL,
                    0LL);
                }
                v45 = v44;
                v46 = v41;
                v47 = 3;
                goto LABEL_60;
              }
              CCD_TOPOLOGY::RemovePathByTarget((CCD_TOPOLOGY *)&v140, a2, v133);
              if ( !v146 || !*(_WORD *)(v146 + 20) )
              {
                v114 = CCD_BTL::Global();
                CCD_TOPOLOGY::Clear((void **)v114 + 1);
                goto LABEL_140;
              }
              v48 = v128;
              v53 = 0;
              if ( !(_BYTE)v128 && !v26 )
              {
                if ( v129
                  || (v49 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0) + 7),
                      v50 = (struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0),
                      IsPortraitFirstTarget = DxgkIsPortraitFirstTarget(v50[2], v49, v51),
                      v48 = 0,
                      IsPortraitFirstTarget) )
                {
                  v53 = 1;
                }
              }
              v54 = DetermineDefaultTopology(LaptopSpecialCaseFlags, v53);
              if ( v54 == 3 )
              {
                if ( v48 && *((_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0) + 129)
                  || a2->LowPart == *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0) + 4)
                  && a2->HighPart == *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0) + 5) )
                {
                  if ( !v48 )
                  {
                    v137 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0) + 6);
LABEL_98:
                    if ( v146 )
                    {
                      v63 = *(_WORD *)(v146 + 20);
                    }
                    else
                    {
                      v63 = 0;
                    }
                    v64 = v63 + 1;
                    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve(
                                             (CCD_TOPOLOGY *)&v140,
                                             (unsigned __int16)(v63 + 1),
                                             v55) >= (unsigned __int16)(v63 + 1) )
                    {
                      v68 = 1;
                      v69 = v64 - 1;
                      if ( !(_BYTE)v128 )
                      {
                        v70 = LaptopSpecialCaseFlags;
                        if ( LaptopSpecialCaseFlags )
                        {
                          if ( v63 != 1 )
                          {
                            WdLogSingleEntry0(1LL);
                            WdLogGlobalForLineNumber = 4044;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              262146LL,
                              0xFFFFFFFFLL,
                              L"NumPathsToReserve == 2",
                              4044LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                            v70 = LaptopSpecialCaseFlags;
                            v68 = 1;
                          }
                          if ( v53 )
                          {
                            v71 = !IsInternalVideoOutput(v136);
                          }
                          else
                          {
                            v71 = (v70 & 8) == 0;
                          }
                          if ( v71 )
                          {
                            v72 = 0;
                            v69 = v68;
                          }
                          else
                          {
                            v72 = v68;
                            v69 = 0;
                          }
                          if ( *((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0) + 31) )
                          {
                            WdLogSingleEntry0(1LL);
                            WdLogGlobalForLineNumber = 4076;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              262146LL,
                              0xFFFFFFFFLL,
                              L"io_pNewTopologySet->GetPathDescriptor(0)->pDevMode == NULL",
                              4076LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                          }
                          v73 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 0);
                          v74 = 2LL;
                          v75 = v154;
                          do
                          {
                            v76 = *((_OWORD *)v73 + 1);
                            *v75 = *(_OWORD *)v73;
                            v77 = *((_OWORD *)v73 + 2);
                            v75[1] = v76;
                            v78 = *((_OWORD *)v73 + 3);
                            v75[2] = v77;
                            v79 = *((_OWORD *)v73 + 4);
                            v75[3] = v78;
                            v80 = *((_OWORD *)v73 + 5);
                            v75[4] = v79;
                            v81 = *((_OWORD *)v73 + 6);
                            v75[5] = v80;
                            v82 = *((_OWORD *)v73 + 7);
                            v73 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v73 + 128);
                            v75[6] = v81;
                            v75[7] = v82;
                            v75 += 8;
                            --v74;
                          }
                          while ( v74 );
                          v83 = *(_OWORD *)v73;
                          v84 = *((_OWORD *)v73 + 1);
                          v85 = *((_QWORD *)v73 + 4);
                          *v75 = v83;
                          v75[1] = v84;
                          *((_QWORD *)v75 + 4) = v85;
                          v86 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, 1u);
                          v87 = 2LL;
                          v88 = v86;
                          v89 = v154;
                          do
                          {
                            v90 = v89[1];
                            *(_OWORD *)v88 = *v89;
                            v91 = v89[2];
                            *((_OWORD *)v88 + 1) = v90;
                            v92 = v89[3];
                            *((_OWORD *)v88 + 2) = v91;
                            v93 = v89[4];
                            *((_OWORD *)v88 + 3) = v92;
                            v94 = v89[5];
                            *((_OWORD *)v88 + 4) = v93;
                            v95 = v89[6];
                            *((_OWORD *)v88 + 5) = v94;
                            v96 = v89[7];
                            v89 += 8;
                            *((_OWORD *)v88 + 6) = v95;
                            *((_OWORD *)v88 + 7) = v96;
                            v88 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v88 + 128);
                            --v87;
                          }
                          while ( v87 );
                          v97 = *v89;
                          v98 = v89[1];
                          v99 = *((_QWORD *)v89 + 4);
                          *(_OWORD *)v88 = v97;
                          *((_OWORD *)v88 + 1) = v98;
                          *((_QWORD *)v88 + 4) = v99;
                          *(_QWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, v72) = 0xCF00000000000LL;
                        }
                      }
                      v100 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, v69);
                      *((struct _LUID *)v100 + 2) = *a2;
                      *((_DWORD *)v100 + 6) = v137;
                      *((_DWORD *)v100 + 7) = v133;
                      *((_DWORD *)v100 + 22) = v136;
                      *((_DWORD *)v100 + 23) = v139;
                      *((_BYTE *)v100 + 129) = (HIBYTE(v128) != 0 ? 4 : 0) | ((_BYTE)v128 != 0 ? 2 : 0) | (v130 != 0);
                      *(_QWORD *)v100 = 0x8F00000000000LL;
                      ++*(_WORD *)(v146 + 20);
                      if ( v54 == 3 )
                      {
                        if ( !v146 || *(_WORD *)(v146 + 20) != 2 )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 4118;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"io_pNewTopologySet->GetPathsCount() == 2",
                            4118LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        v101 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, v69 == 0);
                        v102 = *(_QWORD *)v100;
                        *((_QWORD *)v100 + 19) = *((_QWORD *)v101 + 19);
                        *(_QWORD *)v100 = v102 | 0x20000;
                        *((_DWORD *)v100 + 46) = *((_DWORD *)v101 + 46);
                        *(_QWORD *)v100 = v102 | 0x4000000020000LL;
                      }
                      else
                      {
                        CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath((CCD_TOPOLOGY *)&v140, v69);
                      }
                      v148 = 1;
                      v149 = 4;
                      v103 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)&v140, 0, 0LL);
                      v105 = v103;
                      if ( v103 >= 0 )
                      {
                        v109 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v140, 1LL, v104);
                        v110 = v109;
                        if ( v109 == -1073741266 )
                        {
                          v45 = 0;
                          v46 = -1073741266;
                          v47 = 7;
                        }
                        else
                        {
                          if ( v109 >= 0 )
                          {
                            *(_BYTE *)(a1 + 31) = 0;
                            goto LABEL_61;
                          }
                          WdLogSingleEntry2(2LL, v109, v146);
                          WdLogGlobalForLineNumber = 4197;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"Unable to persist the newly created topology for newly added monitor - will keep current top"
                             "ology. (NtStatus = 0x%I64x, io_pNewTopologySet->GetPathsModality() = 0x%I64x)",
                            v110,
                            v146,
                            0LL,
                            0LL,
                            0LL);
                          v112 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v155, 0LL, v111);
                          v113 = v112;
                          if ( v112 < 0 )
                          {
                            WdLogSingleEntry2(2LL, v112, (__int64)&v155);
                            WdLogGlobalForLineNumber = 4207;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Unable to persist current topology - default topology will be created later. (NtStatus = 0"
                               "x%I64x, &OriginalTopologySet = 0x%I64x)",
                              v113,
                              (__int64)&v155,
                              0LL,
                              0LL,
                              0LL);
                          }
                          v45 = v113;
                          v46 = v110;
                          v47 = 8;
                        }
                      }
                      else
                      {
                        WdLogSingleEntry2(2LL, v103, v146);
                        WdLogGlobalForLineNumber = 4141;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Unable to functionalize topology with newly added monitor - will keep current topology. (NtSta"
                           "tus = 0x%I64x, io_pNewTopologySet->GetPathsModality() = 0x%I64x)",
                          v105,
                          v146,
                          0LL,
                          0LL,
                          0LL);
                        v107 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v155, 0LL, v106);
                        v108 = v107;
                        if ( v107 < 0 )
                        {
                          WdLogSingleEntry2(2LL, v107, (__int64)&v155);
                          WdLogGlobalForLineNumber = 4151;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%"
                             "I64x, &OriginalTopologySet = 0x%I64x)",
                            v108,
                            (__int64)&v155,
                            0LL,
                            0LL,
                            0LL);
                        }
                        v45 = v108;
                        v46 = v105;
                        v47 = 6;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(6LL, v64);
                      WdLogGlobalForLineNumber = 4010;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262145LL,
                        0xFFFFFFFFLL,
                        L"Unable to allocate 0x%I64x paths for newly added monitor topology - will keep current topology. "
                         "(NumPathsToReserve = 0x%I64u)",
                        v64,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      v66 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v155, 0LL, v65);
                      v67 = v66;
                      if ( v66 < 0 )
                      {
                        WdLogSingleEntry2(2LL, v66, (__int64)&v155);
                        WdLogGlobalForLineNumber = 4020;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I6"
                           "4x, &OriginalTopologySet = 0x%I64x)",
                          v67,
                          (__int64)&v155,
                          0LL,
                          0LL,
                          0LL);
                      }
                      v46 = v64;
                      v45 = v67;
                      v47 = 5;
                    }
LABEL_60:
                    DxgkLogCodePointPacket(0x3Eu, v47, v46, v45, (__int64)*a2);
LABEL_61:
                    v15 = v135;
LABEL_140:
                    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v155);
LABEL_142:
                    v14 = v138;
                    goto LABEL_143;
                  }
                }
                else
                {
                  v54 = 4;
                }
              }
              else if ( (unsigned __int16)(v54 - 4) > 1u )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 3904;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"(defaultTopology == MultiScreenDefaultShellTopology::Cloned) || (defaultTopology == MultiScreenDefault"
                   "ShellTopology::Conjoined) || (defaultTopology == MultiScreenDefaultShellTopology::Disjoint)",
                  3904LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              UnusedVidpnSourceId = (unsigned int)GetUnusedVidpnSourceId((struct CCD_TOPOLOGY *)&v140, a2);
              v55 = 16LL;
              v137 = UnusedVidpnSourceId;
              if ( UnusedVidpnSourceId == D3DKMDT_VOT_INDIRECT_WIRED )
              {
                if ( v146 )
                {
                  v57 = *(_WORD *)(v146 + 20);
                }
                else
                {
                  v57 = 0;
                }
                WdLogSingleEntry2(4LL, v57, 16LL);
                WdLogGlobalForLineNumber = 3954;
                v59 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v155, 0LL, v58);
                v60 = v59;
                if ( v59 < 0 )
                {
                  WdLogSingleEntry2(2LL, v59, (__int64)&v155);
                  WdLogGlobalForLineNumber = 3964;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &O"
                     "riginalTopologySet = 0x%I64x)",
                    v60,
                    (__int64)&v155,
                    0LL,
                    0LL,
                    0LL);
                }
                v45 = 0;
                v46 = v60;
                v47 = 4;
                goto LABEL_60;
              }
              if ( v54 == 3 )
              {
                if ( !v48 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 3981;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"IncomingTargetSupportsVirtualTopologies",
                    3981LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                for ( j = 0; ; ++j )
                {
                  v62 = v146 ? *(_WORD *)(v146 + 20) : 0;
                  if ( j >= v62 )
                  {
                    break;
                  }
                  if ( !*((_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, j) + 129) )
                  {
                    v54 = 4;
                    goto LABEL_98;
                  }
                }
              }
              goto LABEL_98;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3756;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The persisted topology requires cross-adapter clone support however it does not support Virtual Mode. Ther"
               "efore the new monitor will be added in extend mode.",
              3756LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        v38 = v138;
        goto LABEL_51;
      }
    }
    else
    {
      v24 = -1073741811;
    }
    v25 = v133;
    WdLogSingleEntry5(2LL, v24, a2->HighPart, a2->LowPart, v133, v9);
    v125 = a2->LowPart;
    v120 = a2->HighPart;
    WdLogGlobalForLineNumber = 3664;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to query monitor type - assumed DMM_VMT_UNINITIALIZED. (_NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x"
       ", i_IncomingTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v24,
      v120,
      v125,
      v25,
      v9);
    v20 = 0;
    v136 = D3DKMDT_VOT_UNINITIALIZED;
    v129 = 0;
    v26 = 0;
    v130 = 0;
    v128 = 0;
    goto LABEL_21;
  }
LABEL_144:
  v115 = DisplayConfigHandleMonitorInvalidation(1LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, v152);
  v116 = v115;
  if ( v115 < 0 )
  {
    WdLogSingleEntry5(2LL, v115, a2->HighPart, a2->LowPart, v14, v15);
    v127 = a2->LowPart;
    v122 = a2->HighPart;
    WdLogGlobalForLineNumber = 4263;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to invalidate path-persistence/emergency-monitors invariance.(NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%0"
       "8I64x, i_IncomingTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v116,
      v122,
      v127,
      v14,
      v15);
    LODWORD(v116) = 0;
  }
  WdLogSingleEntry5(4LL, a2->HighPart, a2->LowPart, v14, v15, a5);
  result = (unsigned int)v116;
  WdLogGlobalForLineNumber = 4273;
  return result;
}
