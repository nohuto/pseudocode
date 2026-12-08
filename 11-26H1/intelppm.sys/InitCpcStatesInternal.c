/*
 * XREFs of InitCpcStatesInternal
 * Callers:
 *     RegisterHvCpcCounters
 *     RegisterKernelCpc
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AllocateAndInitKernelPerfStatesRegistration
 *     ClearEnumerationContext
 *     CpcConnectNativeInterrupt
 *     CpcFindResourcePriorityDescriptor
 *     CpcRegisterIsSupportedEx
 *     DisplayKernelPerfStates
 *     EnumerateNextDevice
 *     ExecutePccCommand
 *     GetCpcRegisterDefinitionTable
 *     GetPackageAffinity
 *     GetPerfDomain
 *     GetRegistryDwordValue
 *     InitCommonPerfStateContext
 *     memset
 *     ProcLibCapChange
 *     ProcLibTraceNoPayloadEvent
 *     ReadGenAddrEx
 *     ReadGenAddrHiddenEx
 *     ReadGenAddrMaybeHiddenEx
 *     ResetEnumerationContext
 *     StartPccCommand
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ii
 *     WPP_RECORDER_SF_iii
 *     WriteGenAddrMaybeHiddenEx
 */

__int64 __fastcall InitCpcStatesInternal(__int64 a1, __int64 (__fastcall *a2)(__int64))
{
  BOOL v2; // r14d
  __int64 v3; // r13
  int v4; // eax
  int started; // edi
  __int64 v6; // rsi
  unsigned __int64 *Pool2; // rax
  int v8; // ecx
  unsigned __int64 *v9; // r15
  char *v10; // rdi
  int v11; // r12d
  PVOID v12; // rbx
  int v13; // eax
  PVOID v14; // r13
  __int64 v15; // rbx
  int v16; // eax
  bool v17; // zf
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // r8
  __int64 v23; // rdx
  char v24; // al
  int v25; // ecx
  char v26; // al
  int v27; // ecx
  __int64 v28; // rax
  int GenAddr; // eax
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 (__fastcall *v32)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // rcx
  int v33; // edx
  __m128i v34; // xmm0
  int v35; // r12d
  unsigned int v36; // r10d
  __int64 v37; // r14
  __int64 v38; // xmm1_8
  __int64 v39; // rax
  _BYTE *v40; // r9
  int v41; // r10d
  __int64 v42; // rdx
  __int64 v43; // r8
  __m128i *v44; // r9
  char v45; // r11
  int v46; // eax
  int v47; // edx
  __int64 v48; // rdx
  char v49; // di
  char *v50; // r14
  __int64 v51; // r13
  __int64 v52; // r12
  _QWORD *v53; // rbx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v55; // rbx
  char v56; // di
  char *v57; // r14
  __int64 v58; // r15
  __int64 v59; // rbx
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned __int64 *v62; // rbx
  ULONG v63; // r11d
  unsigned __int64 v64; // rdi
  PVOID v65; // r14
  _GROUP_AFFINITY *v66; // rdx
  unsigned __int8 *v67; // rcx
  unsigned __int64 v68; // rax
  USHORT v69; // r9
  ULONG v70; // r8d
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  bool v76; // al
  __int64 v77; // rdx
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rcx
  unsigned __int64 v80; // rcx
  int v81; // eax
  unsigned __int64 v82; // r8
  unsigned __int64 v83; // rax
  USHORT v84; // r9
  char v85; // r13
  __int64 v86; // r14
  int v87; // ebx
  _QWORD *inited; // rax
  char v89; // dl
  int v90; // r8d
  char v91; // r9
  void *v92; // rax
  unsigned __int64 (__fastcall *v93)(__int64, __int64, __int64); // rax
  char v94; // r10
  unsigned int v95; // ecx
  bool v96; // al
  int v97; // ecx
  int v98; // eax
  int v99; // eax
  int v100; // ecx
  __int64 v101; // rax
  char v102; // al
  __int64 v103; // rax
  unsigned __int64 v104; // r8
  unsigned __int64 v105; // rtt
  unsigned __int64 v106; // rax
  unsigned __int64 v107; // r8
  __int64 v108; // rcx
  unsigned __int64 v109; // rax
  __int64 v110; // rax
  _QWORD *v111; // r13
  char *v112; // rbx
  __int64 v113; // rsi
  unsigned __int64 v114; // rax
  _DWORD *v115; // rdi
  unsigned __int8 *v116; // r14
  _GROUP_AFFINITY *v117; // rdx
  unsigned __int64 GenAddrMaybeHidden; // rax
  unsigned __int64 v119; // rcx
  unsigned int v120; // r14d
  unsigned __int64 v121; // rax
  bool v122; // cf
  int v123; // r9d
  __int64 v124; // r14
  unsigned __int64 v125; // rdx
  unsigned __int8 v126; // cl
  unsigned __int8 v127; // cl
  int v128; // eax
  __int64 (__fastcall *v129)(__int64); // rax
  __int64 *v131; // [rsp+20h] [rbp-E0h]
  unsigned __int64 (__fastcall **v132)(__int64, __int64, __int64); // [rsp+28h] [rbp-D8h]
  char v133[8]; // [rsp+28h] [rbp-D8h]
  char *v134; // [rsp+30h] [rbp-D0h]
  char v135[8]; // [rsp+30h] [rbp-D0h]
  char v136; // [rsp+60h] [rbp-A0h]
  char v137; // [rsp+61h] [rbp-9Fh]
  char v138; // [rsp+62h] [rbp-9Eh]
  char v139; // [rsp+63h] [rbp-9Dh]
  char v140; // [rsp+64h] [rbp-9Ch]
  char v141; // [rsp+65h] [rbp-9Bh]
  char v142; // [rsp+66h] [rbp-9Ah]
  bool v143; // [rsp+67h] [rbp-99h]
  char v144; // [rsp+68h] [rbp-98h] BYREF
  char v145; // [rsp+69h] [rbp-97h]
  char v146; // [rsp+6Ah] [rbp-96h]
  PVOID DeferredContext; // [rsp+70h] [rbp-90h] BYREF
  char v148; // [rsp+78h] [rbp-88h]
  char IsSupported; // [rsp+79h] [rbp-87h]
  char v150; // [rsp+7Ah] [rbp-86h]
  int v151; // [rsp+7Ch] [rbp-84h]
  int v152; // [rsp+80h] [rbp-80h]
  int v153; // [rsp+84h] [rbp-7Ch] BYREF
  int v154; // [rsp+88h] [rbp-78h]
  int v155; // [rsp+8Ch] [rbp-74h]
  int v156; // [rsp+90h] [rbp-70h]
  int v157; // [rsp+94h] [rbp-6Ch]
  int v158; // [rsp+98h] [rbp-68h]
  int v159; // [rsp+9Ch] [rbp-64h]
  int v160; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v161; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v162[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v163; // [rsp+D0h] [rbp-30h] BYREF
  int v164; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v165; // [rsp+D8h] [rbp-28h]
  BOOL v166; // [rsp+E0h] [rbp-20h]
  __int64 v167; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 (__fastcall *v168)(__int64, __int64, __int64); // [rsp+F0h] [rbp-10h] BYREF
  __int64 v169; // [rsp+F8h] [rbp-8h]
  __int64 v170; // [rsp+100h] [rbp+0h]
  __int64 v171; // [rsp+108h] [rbp+8h] BYREF
  __int64 v172; // [rsp+110h] [rbp+10h] BYREF
  __int64 v173; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 (__fastcall *v174)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // [rsp+120h] [rbp+20h]
  unsigned __int64 *v175; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v176)(__int64); // [rsp+130h] [rbp+30h]
  _GROUP_AFFINITY Affinity; // [rsp+138h] [rbp+38h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v179[272]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v180[272]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v181[2]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v182; // [rsp+390h] [rbp+290h]

  v176 = a2;
  v3 = a1;
  v169 = a1;
  v161 = 0LL;
  v163 = 0;
  DeferredContext = 0LL;
  Affinity = 0LL;
  memset(v179, 0, 0x108uLL);
  v145 = 0;
  v167 = 0LL;
  v172 = 0LL;
  v168 = 0LL;
  memset(v180, 0, 0x108uLL);
  v173 = 0LL;
  v160 = 0;
  v182 = 0LL;
  memset(v162, 0, sizeof(v162));
  v164 = 0;
  v146 = 0;
  PreviousAffinity = 0LL;
  v144 = 0;
  *(_OWORD *)v181 = 0LL;
  v171 = 0LL;
  ClearEnumerationContext(v162);
  v153 = v4;
  GetRegistryDwordValue(L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0", L"~MHz", &v153);
  if ( !v153 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Fu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    *(_QWORD *)(v3 + 280) &= ~0x8000000uLL;
    return (unsigned int)-1073741823;
  }
  v6 = 0LL;
  LOBYTE(v154) = *(_QWORD *)(v3 + 336) != 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  LODWORD(v170) = GetPerfDomain(v3, (__int64)v162, &v164);
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(1400 * v170), (ULONG)1919119952);
  v175 = Pool2;
  v9 = Pool2;
  if ( !Pool2 )
  {
LABEL_6:
    started = -1073741670;
    goto LABEL_328;
  }
  v10 = (char *)Pool2;
  v174 = 0LL;
  LOBYTE(Pool2) = 0;
  LOBYTE(v159) = 0;
  v11 = 1;
  v148 = 0;
  v141 = 0;
  LOBYTE(v8) = 0;
  v140 = 0;
  v157 = (int)Pool2;
  LOBYTE(v3) = 0;
  IsSupported = 0;
  v150 = 0;
  LOBYTE(Pool2) = 1;
  v151 = (int)Pool2;
  v158 = v8;
  v152 = v3;
  LOBYTE(v155) = 0;
  v136 = 0;
  v137 = 1;
  v145 = 1;
  v160 = 1000;
  v142 = 1;
  v168 = 0LL;
  v167 = 0LL;
  v172 = 0LL;
  v165 = 0LL;
  v173 = 0LL;
  v144 = 0;
  v146 = 0;
  KeInitializeAffinityEx2((__int64)v179, 32LL);
  ResetEnumerationContext((__int64 *)v162);
  while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
  {
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      KeAddProcessorAffinityEx((__int64)v179, *((unsigned int *)DeferredContext + 14));
    }
  }
  LOBYTE(v2) = 0;
  v166 = v2;
  ResetEnumerationContext((__int64 *)v162);
  while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
  {
    v12 = DeferredContext;
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      v165 = *((_QWORD *)DeferredContext + 74);
      KeInitializeAffinityEx2((__int64)v180, 32LL);
      if ( (int)GetPackageAffinity((__int64)v12, (__int64)v180) >= 0 )
      {
        v166 = KeIsEqualAffinityEx((__int64)v180, (__int64)v179) != 0;
      }
      break;
    }
  }
  ResetEnumerationContext((__int64 *)v162);
  LOBYTE(v11) = v181[0];
  v156 = v11;
  while ( 1 )
  {
    v13 = EnumerateNextDevice((__int64 *)v162, &DeferredContext);
    if ( v13 )
    {
      break;
    }
    v14 = DeferredContext;
    v15 = *((_QWORD *)DeferredContext + 74);
    if ( *(_BYTE *)(v15 + 272) == 10 || *(_BYTE *)(v15 + 296) == 10 )
    {
      v141 = 1;
    }
    if ( *(_BYTE *)(v15 + 344) == 10
      || *(_BYTE *)(v15 + 152) == 10
      || *(_BYTE *)(v15 + 176) == 10
      || *(_BYTE *)(v15 + 128) == 10
      || *(_BYTE *)(v15 + 200) == 10
      || *(_BYTE *)(v15 + 416) == 10 )
    {
      v140 = 1;
    }
    v16 = (unsigned __int8)v159;
    if ( *(_BYTE *)(v15 + 104) == 10 )
    {
      v16 = 1;
    }
    v17 = *(_BYTE *)(v15 + 8) == 10;
    v159 = v16;
    v18 = (unsigned __int8)v155;
    if ( v17 )
    {
      v18 = 1;
    }
    v155 = v18;
    if ( *(_BYTE *)(v15 + 392) == 10 || *(_BYTE *)(v15 + 368) == 10 || *(_BYTE *)(v15 + 224) == 10 )
    {
      v148 = 1;
    }
    *((_QWORD *)v10 + 18) = v15;
    IsSupported = CpcRegisterIsSupportedEx(v15 + 344);
    v10[124] = IsSupported;
    v10[125] = CpcRegisterIsSupportedEx(v19);
    v10[126] = CpcRegisterIsSupportedEx(v20);
    v10[127] = CpcRegisterIsSupportedEx(v21);
    v10[130] = CpcRegisterIsSupportedEx(v22);
    v10[131] = CpcRegisterIsSupportedEx(v15 + 104);
    v150 = CpcRegisterIsSupportedEx(v15 + 224);
    v24 = CpcRegisterIsSupportedEx(v23);
    v25 = (unsigned __int8)v157;
    if ( v24 )
    {
      v25 = 1;
    }
    v10[128] = v24;
    v157 = v25;
    v26 = CpcRegisterIsSupportedEx(v15 + 392);
    v27 = (unsigned __int8)v158;
    if ( v26 )
    {
      v27 = 1;
    }
    v10[129] = v26;
    v158 = v27;
    if ( qword_140019548 )
    {
      if ( (unsigned __int8)qword_140019548(v15, &v171) )
      {
        v10[1348] = 1;
        v28 = v171;
        *(_OWORD *)(v10 + 1352) = *(_OWORD *)(v171 + 80);
        *((_QWORD *)v10 + 171) = *(_QWORD *)(v28 + 96);
        *((_QWORD *)v10 + 172) = 0xFFFFFFFFFFFFFFFFuLL >> (64 - v10[1353]) << v10[1354];
        GenAddr = ReadGenAddrEx((unsigned __int8 *)(v171 + 56));
        v30 = (unsigned __int8)v10[1353];
        *((_DWORD *)v10 + 346) = GenAddr;
        v31 = (unsigned int)(GenAddr - 1);
        if ( v31 > (1LL << v30) - 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_ii(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x20u,
              (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
              v30,
              v31);
          }
          goto LABEL_88;
        }
      }
    }
    *((_QWORD *)v10 + 167) = CpcFindResourcePriorityDescriptor(*(_DWORD **)(v15 + 536));
    if ( qword_140019540 )
    {
      v32 = (unsigned __int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_140019540(v15);
    }
    else
    {
      v32 = v174;
    }
    v33 = (unsigned __int8)v154;
    if ( !v32 )
    {
      v32 = GetCpcDifferentialFeedback;
    }
    v174 = v32;
    if ( v32 == (unsigned __int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_140019518 )
    {
      v33 = 0;
    }
    v154 = v33;
    if ( !qword_140019550 || !(unsigned __int8)qword_140019550(v15) )
    {
      v142 = 0;
    }
    v34 = 0LL;
    v35 = _mm_cvtsi128_si32((__m128i)0LL);
    v36 = 0;
    v182 = 0LL;
    BYTE3(v37) = 0;
    v38 = 0LL;
    v156 = v35;
    *(_OWORD *)v181 = 0LL;
    while ( v36 < 5 )
    {
      if ( v36 )
      {
        switch ( v36 )
        {
          case 1u:
            v39 = 152LL;
            break;
          case 2u:
            v39 = 176LL;
            break;
          case 3u:
            v39 = 416LL;
            break;
          default:
            v39 = 200LL;
            break;
        }
      }
      else
      {
        v39 = 128LL;
      }
      if ( CpcRegisterIsSupportedEx(v15 + v39) )
      {
        v136 = 1;
        if ( *v40 == 10 )
        {
          goto LABEL_72;
        }
        if ( CpcRegisterIsSupportedEx((__int64)v181) )
        {
          if ( (_BYTE)v35 != v45
            || *(__int64 *)((char *)v181 + 4) != *(_QWORD *)(v15 + v42)
            || BYTE3(v37) != *(_BYTE *)(v15 + v43) )
          {
LABEL_72:
            v137 = 0;
            goto LABEL_76;
          }
        }
        else
        {
          v34 = *v44;
          v38 = v44[1].m128i_i64[0];
          v35 = _mm_cvtsi128_si32(*v44);
          v37 = v44->m128i_i64[0];
          *(__m128i *)v181 = *v44;
          v156 = v35;
          v182 = v38;
        }
      }
      v36 = v41 + 1;
    }
    if ( v136 && v137 )
    {
      *(__m128i *)(v10 + 152) = v34;
      *((_QWORD *)v10 + 21) = v38;
    }
LABEL_76:
    if ( qword_140019568 )
    {
      v134 = &v144;
      v132 = &v168;
      v131 = &v173;
      v46 = qword_140019568(v14, v10, &v167, &v172);
      v47 = (unsigned __int8)v151;
      if ( v46 < 0 )
      {
        v47 = 0;
      }
      v151 = v47;
    }
    GetCpcRegisterDefinitionTable(v15, &v161, &v163);
    v48 = 0LL;
    LOBYTE(v3) = v152;
    if ( v163 )
    {
      do
      {
        LODWORD(v3) = (unsigned __int8)v3;
        if ( *(_BYTE *)(v15 + *(unsigned int *)(v161 + 24 * v48)) == 10 )
        {
          LODWORD(v3) = 1;
        }
        v48 = (unsigned int)(v48 + 1);
      }
      while ( (unsigned int)v48 < v163 );
      v9 = v175;
      v152 = v3;
    }
    v10 += 1400;
  }
  v49 = 0;
  v138 = 0;
  if ( !v167 || !v168 )
  {
    LOBYTE(v13) = 0;
    v151 = v13;
  }
  if ( (_BYTE)v3 )
  {
    v50 = (char *)v9;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019960,
      0LL);
    ResetEnumerationContext((__int64 *)v162);
    v51 = v169;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
    {
      if ( v50[124] )
      {
        v52 = *((_QWORD *)v50 + 18);
        v53 = DeferredContext;
        if ( *(_BYTE *)(v52 + 344) == 127 && !*((_DWORD *)DeferredContext + 20) )
        {
          KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
          p_PreviousAffinity = &PreviousAffinity;
          if ( v49 )
          {
            p_PreviousAffinity = 0LL;
          }
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          v138 = 1;
        }
        if ( (*(_DWORD *)(v53[32] + 144LL) & 1) == 0 )
        {
          started = StartPccCommand(*(_QWORD *)(v51 + 256));
          if ( started < 0 )
          {
LABEL_109:
            ResetEnumerationContext((__int64 *)v162);
            while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
            {
              if ( (*(_DWORD *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
              {
                v55 = *(_QWORD *)(v51 + 256);
                (*(void (__fastcall **)(_QWORD))(v55 + 136))(*(_QWORD *)(v55 + 72));
                *(_DWORD *)(v55 + 144) &= ~1u;
              }
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
              WdfDriverGlobals,
              qword_140019960);
            goto LABEL_328;
          }
        }
        WriteGenAddrMaybeHiddenEx((__int64)v53, (unsigned __int8 *)(v52 + 344), 1uLL);
        v49 = v138;
      }
      v50 += 1400;
    }
    ResetEnumerationContext((__int64 *)v162);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
      {
        started = ExecutePccCommand(*(_QWORD *)(v51 + 256), 0LL);
        if ( started < 0 )
        {
          goto LABEL_109;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019960);
  }
  v161 = 0LL;
  v56 = 0;
  v139 = 0;
  v143 = 0;
  ResetEnumerationContext((__int64 *)v162);
  if ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
  {
    v57 = (char *)v9;
    v58 = v165;
    do
    {
      if ( *((_DWORD *)DeferredContext + 20) == 2 )
      {
        v59 = *((_QWORD *)v57 + 18);
        if ( *(_BYTE *)(v59 + 32) == 10
          && !ReadGenAddrHiddenEx(*((unsigned int *)DeferredContext + 21), (unsigned __int8 *)(v59 + 32)) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)1,
              0x21u,
              (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
          }
          if ( !CpcHiddenProcessorMitigationReported )
          {
            ProcLibTraceNoPayloadEvent(&PPM_ETW_PERF_STATES_DEGRADED);
            if ( (unsigned int)dword_140018DA0 > 5 && tlgKeywordOn((__int64)&dword_140018DA0, 0x400000000000LL) )
            {
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140018DA0,
                (unsigned __int8 *)dword_140014F03,
                v60,
                v61,
                (ULONG)2,
                (_EVENT_DATA_DESCRIPTOR *)v181);
            }
            CpcHiddenProcessorMitigationReported = 1;
          }
          v17 = *(_BYTE *)(v59 + 8) == 10;
          *(_QWORD *)(v59 + 32) = *(_QWORD *)(v58 + 32);
          *(_DWORD *)(v59 + 40) = *(_DWORD *)(v58 + 40);
          if ( v17 )
          {
            *(_QWORD *)(v59 + 8) = *(_QWORD *)(v58 + 8);
            *(_DWORD *)(v59 + 16) = *(_DWORD *)(v58 + 16);
          }
          if ( *(_BYTE *)(v59 + 56) == 10 )
          {
            *(_QWORD *)(v59 + 56) = *(_QWORD *)(v58 + 56);
            *(_DWORD *)(v59 + 64) = *(_DWORD *)(v58 + 64);
          }
          if ( *(_BYTE *)(v59 + 80) == 10 )
          {
            *(_QWORD *)(v59 + 80) = *(_QWORD *)(v58 + 80);
            *(_DWORD *)(v59 + 88) = *(_DWORD *)(v58 + 88);
          }
          if ( *(_BYTE *)(v59 + 440) == 10 )
          {
            *(_QWORD *)(v59 + 440) = *(_QWORD *)(v58 + 440);
            *(_DWORD *)(v59 + 448) = *(_DWORD *)(v58 + 448);
          }
          if ( *(_BYTE *)(v59 + 104) == 10 )
          {
            *(_QWORD *)(v59 + 104) = *(_QWORD *)(v58 + 104);
            *(_DWORD *)(v59 + 112) = *(_DWORD *)(v58 + 112);
          }
        }
      }
      v57 += 1400;
    }
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) );
    v9 = v175;
    v6 = 0LL;
    v56 = 0;
  }
  v62 = v9;
  ResetEnumerationContext((__int64 *)v162);
  while ( 1 )
  {
    if ( (unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
    {
      if ( v9[5] >= v9[6] )
      {
        if ( v9[7] >= v9[8] )
        {
          v85 = v154;
          v86 = v169;
          v87 = v170;
          inited = AllocateAndInitKernelPerfStatesRegistration(v169, v170, v63 + (unsigned int)((_BYTE)v154 != 0));
          v170 = (__int64)inited;
          v6 = (__int64)inited;
          if ( inited )
          {
            v89 = v151;
            v90 = v164;
            *((_WORD *)inited + 2) = v164;
            if ( v89 )
            {
              v17 = !v166;
              inited[59] = v167;
              inited[60] = v172;
              if ( v17 || !v173 )
              {
                v91 = v136;
              }
              else
              {
                v91 = v136;
                if ( v90 == 254 )
                {
                  inited[61] = v173;
                  inited[13] = v9;
                }
              }
            }
            else
            {
              v91 = v136;
              if ( v136 )
              {
                if ( v137 )
                {
                  v17 = (_BYTE)v156 == 0;
                  inited[59] = PerfControlCpcSingleRegister;
                  v92 = PerfControlCpcSingleRegisterHidden;
                  if ( v17 )
                  {
                    v92 = PerfControlCpcSingleRegister;
                  }
                }
                else
                {
                  inited[59] = PerfControlCpc;
                  v92 = (void *)qword_140019508;
                  if ( !qword_140019508 || !CpcHiddenProcessorMitigationReported )
                  {
                    v92 = PerfControlCpcHidden;
                  }
                }
              }
              else
              {
                v92 = AcpiCStateIdleComplete;
                *(_QWORD *)(v6 + 472) = AcpiCStateIdleComplete;
              }
              *(_QWORD *)(v6 + 480) = v92;
            }
            *(_QWORD *)(v6 + 448) = PerfTargetDefaultHandler;
            v93 = PerfSelectionCpc;
            if ( v89 )
            {
              v93 = v168;
            }
            v17 = (_BYTE)v152 == 0;
            *(_QWORD *)(v6 + 456) = v93;
            if ( v17 )
            {
              v94 = v140;
            }
            else
            {
              if ( v141 )
              {
                *(_QWORD *)(v6 + 496) = CpcReadFeedback;
              }
              v94 = v140;
              if ( v140 )
              {
                *(_QWORD *)(v6 + 504) = CpcAcquirePerformance;
                *(_QWORD *)(v6 + 512) = CpcCommitPerformance;
              }
              if ( v148 )
              {
                *(_QWORD *)(v6 + 424) = AcquirePccSubspace;
                *(_QWORD *)(v6 + 432) = ExecutePccWrite;
              }
              v95 = *(_DWORD *)(*(_QWORD *)(v86 + 256) + 84LL);
              if ( v95 )
              {
                v89 = v151;
                *(_DWORD *)(v6 + 40) = 0x989680 / (v95 >> 1);
              }
            }
            if ( IsSupported || _bittest64((const signed __int64 *)(v86 + 280), 0x26u) )
            {
              *(_QWORD *)(v6 + 440) = CpcReinitializeHandler;
            }
            *(_BYTE *)(v6 + 6) = 0;
            v96 = v91 || v89;
            v97 = v161;
            *(_BYTE *)(v6 + 7) = v96;
            *(_BYTE *)(v6 + 8) = v142;
            *(_BYTE *)(v6 + 52) = v143;
            v98 = v153;
            if ( v97 )
            {
              v98 = v97;
            }
            *(_DWORD *)(v6 + 20) = v98;
            *(_DWORD *)(v6 + 24) = *((_DWORD *)v9 + 25);
            v99 = *((_DWORD *)v9 + 27);
            *(_DWORD *)(v6 + 28) = v99;
            v100 = *((_DWORD *)v9 + 28);
            *(_DWORD *)(v6 + 32) = v100;
            if ( !v99 )
            {
              *(_DWORD *)(v6 + 28) = 1;
            }
            if ( !v100 )
            {
              *(_DWORD *)(v6 + 32) = 1;
            }
            *(_QWORD *)(v6 + 56) = v9[8];
            *(_QWORD *)(v6 + 64) = v9[6];
            v101 = *(_QWORD *)(v86 + 344);
            if ( v101 )
            {
              *(_QWORD *)(v6 + 376) = v101;
            }
            v17 = (_BYTE)v157 == 0;
            *(_QWORD *)(v6 + 392) = *(_QWORD *)(v86 + 352);
            if ( !v17 )
            {
              *(_BYTE *)(v6 + 9) = 1;
            }
            if ( (_BYTE)v158 )
            {
              if ( v89 )
              {
                *(_BYTE *)(v6 + 10) = 1;
              }
              else
              {
                *(_QWORD *)(v6 + 408) = CpcSetAutonomousActivityWindow;
              }
            }
            if ( v56 )
            {
              *(_QWORD *)(v6 + 416) = CpcSetAutonomousMode;
            }
            if ( v150 )
            {
              *(_QWORD *)(v6 + 384) = CpcSetTimeWindow;
            }
            if ( (*(_DWORD *)(v86 + 280) & 0x400000) != 0 && (v90 == 254 || v87 == 1) )
            {
              if ( v89 && v144 )
              {
                *(_BYTE *)(v6 + 11) = 1;
                if ( !_bittest64((const signed __int64 *)(v86 + 280), 0x22u) || (v102 = 0, v145) )
                {
                  v102 = 1;
                }
                *(_BYTE *)(v6 + 12) = v102;
                *(_DWORD *)(v6 + 48) = v160;
              }
              else if ( byte_140019C70 && !v94 )
              {
                *(_WORD *)(v6 + 11) = 257;
                *(_DWORD *)(v6 + 48) = 1000;
              }
            }
            if ( v146 )
            {
              v103 = *(unsigned int *)(v6 + 20);
              *(_BYTE *)(v6 + 13) = 1;
              v104 = v9[6];
              v105 = (v104 >> 1) + v103;
              LODWORD(v103) = v105 / v104;
              *(_DWORD *)(v6 + 72) = v103;
              *(_DWORD *)(v6 + 76) = *((_DWORD *)v9 + 10) * v103;
              *(_DWORD *)(v6 + 80) = *((_DWORD *)v9 + 12) * v103;
              *(_DWORD *)(v6 + 84) = *((_DWORD *)v9 + 16) * v103;
              *(_DWORD *)(v6 + 88) = *((_DWORD *)v9 + 336);
            }
            if ( *(_DWORD *)(v6 + 88) )
            {
              *(_QWORD *)(v6 + 464) = PerfPriorityCpc;
            }
            v106 = v9[9];
            v107 = v9[6];
            v108 = *(_QWORD *)(v6 + 568);
            if ( v107 == v106 )
            {
              LODWORD(v109) = 0x10000;
            }
            else
            {
              v109 = (v106 << 16) / v107;
            }
            *(_DWORD *)(v108 + 8) = v109;
            *(_QWORD *)v108 = PerfReadWrappingCounter;
            *(_DWORD *)(v108 + 12) = 1;
            *(_BYTE *)(v108 + 17) = 1;
            *(_BYTE *)(v108 + 16) = v141 == 0;
            if ( v85 )
            {
              v110 = *(_QWORD *)(v6 + 568);
              *(_QWORD *)(v110 + 32) = 0x10000LL;
              *(_QWORD *)(v110 + 24) = PerfReadWrappingCounter;
              *(_WORD *)(v110 + 40) = 257;
            }
            DisplayKernelPerfStates(v6, (__int64)PerfReadWrappingCounter, v107);
            v111 = *(_QWORD **)(v6 + 584);
            v112 = (char *)v9;
            v165 = *(_QWORD *)(v6 + 576);
            ResetEnumerationContext((__int64 *)v162);
            if ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
            {
              v113 = v86;
              do
              {
                v17 = v112[131] == 0;
                v114 = *((_QWORD *)v112 + 18);
                v115 = DeferredContext;
                v161 = v114;
                if ( v17 )
                {
                  v120 = 100;
                  *((_QWORD *)v112 + 11) = *((_QWORD *)v112 + 6);
                }
                else
                {
                  v116 = (unsigned __int8 *)(v114 + 104);
                  if ( *(_BYTE *)(v114 + 104) == 127 && !*((_DWORD *)DeferredContext + 20) )
                  {
                    KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
                    v117 = &PreviousAffinity;
                    if ( v138 )
                    {
                      v117 = 0LL;
                    }
                    KeSetSystemGroupAffinityThread(&Affinity, v117);
                    v138 = 1;
                  }
                  GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx((__int64)v115, v116);
                  v119 = *((_QWORD *)v112 + 6);
                  if ( GenAddrMaybeHidden > v119 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        (ULONG)1,
                        0x2Cu,
                        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
                    }
                    GenAddrMaybeHidden = *((_QWORD *)v112 + 6);
                    v119 = GenAddrMaybeHidden;
                  }
                  if ( GenAddrMaybeHidden < *((_QWORD *)v112 + 8) )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        (ULONG)1,
                        0x2Du,
                        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
                      v119 = *((_QWORD *)v112 + 6);
                    }
                    GenAddrMaybeHidden = *((_QWORD *)v112 + 8);
                  }
                  v120 = *((_DWORD *)v112 + 28);
                  *((_QWORD *)v112 + 11) = GenAddrMaybeHidden;
                  v121 = 100 * GenAddrMaybeHidden / v119;
                  if ( (unsigned int)v121 > v120 )
                  {
                    v120 = v121;
                  }
                  *((_DWORD *)v112 + 29) = v120;
                  if ( v120 != v115[185] )
                  {
                    ProcLibCapChange(v113, v115[116], v115[128], v120);
                  }
                }
                v122 = v120 < 0x64;
                v123 = v120;
                v124 = v165;
                InitCommonPerfStateContext((__int64)v115, (__int64 *)v112, v165, v123, v122 ? 2 : 0);
                v125 = v161;
                *(_QWORD *)(v113 + 216) = v112;
                *v111 = v112 + 200;
                *((_QWORD *)v112 + 31) = v174;
                *((_QWORD *)v112 + 32) = v125;
                v126 = *(_BYTE *)(v125 + 297);
                if ( v126 < 0x40u )
                {
                  *((_QWORD *)v112 + 29) = (1LL << v126) - 1;
                }
                v127 = *(_BYTE *)(v125 + 273);
                if ( v127 < 0x40u )
                {
                  *((_QWORD *)v112 + 30) = (1LL << v127) - 1;
                }
                if ( byte_140019C71 )
                {
                  v128 = v115[18];
                }
                else
                {
                  v128 = v115[14];
                }
                v17 = (_BYTE)v154 == 0;
                *((_DWORD *)v112 + 66) = v128;
                if ( v17 )
                {
                  ++v111;
                }
                else
                {
                  v111[1] = v112 + 728;
                  v111 += 2;
                  *((_DWORD *)v112 + 198) = *((_DWORD *)v112 + 66);
                  *((_QWORD *)v112 + 97) = *((_QWORD *)v115 + 42);
                }
                v165 = v124 + 32;
                v112 += 1400;
              }
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) );
              v6 = v170;
              v9 = v175;
              v86 = v169;
            }
            if ( v138 )
            {
              KeRevertToUserGroupAffinityThread(&PreviousAffinity);
            }
            v129 = v176;
            *(_BYTE *)(v6 + 15) = 1;
            started = v129(v6);
            if ( started >= 0 )
            {
              ResetEnumerationContext((__int64 *)v162);
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
              {
                *((_QWORD *)DeferredContext + 31) = v9;
                v9 += 175;
              }
              if ( _bittest64((const signed __int64 *)(v86 + 280), 0x26u) )
              {
                ResetEnumerationContext((__int64 *)v162);
                while ( !(unsigned int)EnumerateNextDevice((__int64 *)v162, &DeferredContext) )
                {
                  if ( !*((_DWORD *)DeferredContext + 20) )
                  {
                    CpcConnectNativeInterrupt((_DEVICE_OBJECT **)DeferredContext);
                  }
                }
              }
              v9 = 0LL;
              started = 0;
            }
            goto LABEL_328;
          }
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_88;
        }
        v69 = 43;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_88;
        }
        v69 = 42;
      }
      v70 = v63;
LABEL_158:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v70,
        v69,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
      goto LABEL_88;
    }
    v64 = v62[18];
    v65 = DeferredContext;
    if ( (*(_BYTE *)(v64 + 8) == 127
       || *(_BYTE *)(v64 + 32) == 127
       || *(_BYTE *)(v64 + 56) == 127
       || *(_BYTE *)(v64 + 80) == 127
       || *(_BYTE *)(v64 + 440) == 127
       || *(_BYTE *)(v64 + 368) == 127)
      && !*((_DWORD *)DeferredContext + 20) )
    {
      KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
      v66 = &PreviousAffinity;
      if ( v138 )
      {
        v66 = 0LL;
      }
      KeSetSystemGroupAffinityThread(&Affinity, v66);
      v138 = 1;
    }
    *((_BYTE *)v62 + 132) = v141;
    *((_BYTE *)v62 + 133) = v159;
    *((_BYTE *)v62 + 134) = v155;
    *((_BYTE *)v62 + 135) = v140;
    if ( CpcRegisterIsSupportedEx(v64 + 488) && (*v67 != 126 || *(_DWORD *)(v64 + 492)) )
    {
      v68 = ReadGenAddrMaybeHiddenEx((__int64)v65, v67);
      v161 = v68;
      if ( !(_DWORD)v68 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_88;
        }
        v69 = 34;
LABEL_157:
        v70 = 1;
        goto LABEL_158;
      }
    }
    else
    {
      LODWORD(v68) = v153;
    }
    *((_DWORD *)v62 + 24) = v68;
    v62[5] = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v64 + 8));
    v71 = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v64 + 32));
    v62[6] = v71;
    if ( !v71 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_88;
      }
      v69 = 35;
      goto LABEL_157;
    }
    v72 = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v64 + 56));
    v73 = v62[6];
    v62[7] = v72;
    if ( v72 > v73 )
    {
      v62[7] = v73;
    }
    v62[8] = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v64 + 80));
    v62[9] = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v64 + 440));
    if ( CpcRegisterIsSupportedEx(v64 + 368) )
    {
      v76 = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v64 + 368)) != 0;
      v143 = v76;
      if ( *(_BYTE *)(v64 + 368) == 126 )
      {
        v56 = 0;
        v143 = v76;
        v139 = 0;
      }
      else
      {
        v56 = 1;
        v139 = 1;
      }
    }
    else
    {
      v56 = v139;
    }
    v77 = v62[167];
    if ( v77 )
    {
      *((_DWORD *)v62 + 336) = ReadGenAddrMaybeHiddenEx((__int64)v65, (unsigned __int8 *)(v77 + 56));
    }
    if ( v62 != v9 )
    {
      break;
    }
LABEL_182:
    v80 = v62[6];
    v81 = 100 * v62[5] / v80;
    *((_DWORD *)v62 + 25) = v81;
    *((_DWORD *)v62 + 26) = v81;
    v82 = 100 * v62[7] / v80;
    v83 = 100 * v62[8] / v80;
    if ( !(_DWORD)v83 )
    {
      LODWORD(v83) = 1;
    }
    *((_DWORD *)v62 + 28) = v83;
    if ( !(_DWORD)v82 )
    {
      LODWORD(v82) = 1;
    }
    *((_DWORD *)v62 + 27) = v82;
    v62 += 175;
  }
  v78 = v62[5];
  v79 = v9[5];
  if ( v78 != v79 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_88;
    }
    v84 = 36;
    goto LABEL_197;
  }
  v78 = v62[6];
  v79 = v9[6];
  if ( v78 != v79 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_88;
    }
    v84 = 37;
    goto LABEL_197;
  }
  v78 = v62[8];
  v79 = v9[8];
  if ( v78 != v79 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_88;
    }
    v84 = 38;
LABEL_197:
    *(_QWORD *)v135 = v79;
    *(_QWORD *)v133 = v78;
LABEL_198:
    WPP_RECORDER_SF_ii(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v84,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      *(_QWORD *)v133,
      *(_QWORD *)v135);
    goto LABEL_88;
  }
  if ( v62[7] == v9[7] )
  {
    goto LABEL_179;
  }
  if ( !v142 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_88;
    }
    *(_QWORD *)v135 = v9[7];
    v84 = 39;
    *(_QWORD *)v133 = v62[7];
    goto LABEL_198;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v134) = HIDWORD(v9[7]);
    HIDWORD(v132) = HIDWORD(v62[7]);
    WPP_RECORDER_SF_iii(WPP_GLOBAL_Control->AutoLogContext, v77, v74, v75, (int)v131);
  }
  v62[7] = v9[7];
LABEL_179:
  if ( !v62[167] || !v9[167] || *((_DWORD *)v62 + 336) == *((_DWORD *)v9 + 336) )
  {
    goto LABEL_182;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v134) = *((_DWORD *)v9 + 336);
    LODWORD(v132) = *((_DWORD *)v62 + 336);
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x29u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      v132,
      v134);
  }
LABEL_88:
  started = -1073741811;
LABEL_328:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( v6 )
  {
    ExFreePoolWithTag((PVOID)v6, (ULONG)1919119952);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, (ULONG)1919119952);
  }
  return (unsigned int)started;
}
