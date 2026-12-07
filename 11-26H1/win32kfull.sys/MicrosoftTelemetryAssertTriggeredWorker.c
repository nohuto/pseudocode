/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        unsigned int a2,
        const char *a3,
        int a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // esi
  __int64 **v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // rdx
  __int16 v16; // cx
  int v17; // r15d
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  int v20; // r12d
  int v21; // eax
  _FAST_MUTEX *v22; // rcx
  int v23; // r13d
  const char *v24; // rax
  const char *v25; // rdi
  const char *v26; // r9
  const char *v27; // rdx
  const char *v28; // rax
  const char *v29; // r9
  const char *v30; // rdx
  KIRQL v31; // al
  const char *v32; // rax
  int v33; // r12d
  const GUID *v34; // r9
  const GUID *v35; // r9
  ULONG v36; // r10d
  __int64 **v37; // rcx
  __int64 *v38; // rax
  unsigned int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  const char *v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+74h] [rbp-8Ch] BYREF
  int v47; // [rsp+78h] [rbp-88h] BYREF
  int CurrentIrql; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+84h] [rbp-7Ch] BYREF
  int v51; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-74h] BYREF
  int v53; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v54; // [rsp+94h] [rbp-6Ch] BYREF
  int v55; // [rsp+98h] [rbp-68h] BYREF
  int v56; // [rsp+9Ch] [rbp-64h] BYREF
  int v57; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+A4h] [rbp-5Ch] BYREF
  int v59; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v60; // [rsp+ACh] [rbp-54h] BYREF
  int v61; // [rsp+B0h] [rbp-50h] BYREF
  int v62; // [rsp+B4h] [rbp-4Ch] BYREF
  int v63; // [rsp+B8h] [rbp-48h] BYREF
  int v64; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v65; // [rsp+C0h] [rbp-40h] BYREF
  int v66; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v67; // [rsp+C8h] [rbp-38h] BYREF
  int v68; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v69; // [rsp+D0h] [rbp-30h] BYREF
  int v70; // [rsp+D4h] [rbp-2Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v71; // [rsp+E0h] [rbp-20h] BYREF
  int *v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  int *v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  int *v76; // [rsp+120h] [rbp+20h]
  __int64 v77; // [rsp+128h] [rbp+28h]
  int *v78; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+138h] [rbp+38h]
  char v80[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v81; // [rsp+150h] [rbp+50h]
  __int64 v82; // [rsp+158h] [rbp+58h]
  int *v83; // [rsp+160h] [rbp+60h]
  __int64 v84; // [rsp+168h] [rbp+68h]
  int *v85; // [rsp+170h] [rbp+70h]
  __int64 v86; // [rsp+178h] [rbp+78h]
  char v87[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v88; // [rsp+190h] [rbp+90h]
  __int64 v89; // [rsp+198h] [rbp+98h]
  int *v90; // [rsp+1A0h] [rbp+A0h]
  __int64 v91; // [rsp+1A8h] [rbp+A8h]
  _EVENT_DATA_DESCRIPTOR v92; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v93; // [rsp+1D0h] [rbp+D0h]
  __int64 v94; // [rsp+1D8h] [rbp+D8h]
  int *v95; // [rsp+1E0h] [rbp+E0h]
  __int64 v96; // [rsp+1E8h] [rbp+E8h]
  int *v97; // [rsp+1F0h] [rbp+F0h]
  __int64 v98; // [rsp+1F8h] [rbp+F8h]
  int *v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  char v101[16]; // [rsp+210h] [rbp+110h] BYREF
  int *v102; // [rsp+220h] [rbp+120h]
  __int64 v103; // [rsp+228h] [rbp+128h]
  __int64 *v104; // [rsp+230h] [rbp+130h]
  __int64 v105; // [rsp+238h] [rbp+138h]
  const char **v106; // [rsp+240h] [rbp+140h]
  __int64 v107; // [rsp+248h] [rbp+148h]
  _EVENT_DATA_DESCRIPTOR v108; // [rsp+250h] [rbp+150h] BYREF
  int *v109; // [rsp+270h] [rbp+170h]
  __int64 v110; // [rsp+278h] [rbp+178h]
  int *v111; // [rsp+280h] [rbp+180h]
  __int64 v112; // [rsp+288h] [rbp+188h]
  int *v113; // [rsp+290h] [rbp+190h]
  __int64 v114; // [rsp+298h] [rbp+198h]
  int *v115; // [rsp+2A0h] [rbp+1A0h]
  __int64 v116; // [rsp+2A8h] [rbp+1A8h]
  char v117[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int *v118; // [rsp+2C0h] [rbp+1C0h]
  __int64 v119; // [rsp+2C8h] [rbp+1C8h]
  int *v120; // [rsp+2D0h] [rbp+1D0h]
  __int64 v121; // [rsp+2D8h] [rbp+1D8h]
  int *p_CurrentIrql; // [rsp+2E0h] [rbp+1E0h]
  __int64 v123; // [rsp+2E8h] [rbp+1E8h]
  char v124[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v125; // [rsp+300h] [rbp+200h]
  __int64 v126; // [rsp+308h] [rbp+208h]
  int *v127; // [rsp+310h] [rbp+210h]
  __int64 v128; // [rsp+318h] [rbp+218h]
  char v129[16]; // [rsp+320h] [rbp+220h] BYREF
  _EVENT_DATA_DESCRIPTOR v130; // [rsp+330h] [rbp+230h] BYREF
  int *v131; // [rsp+350h] [rbp+250h]
  __int64 v132; // [rsp+358h] [rbp+258h]
  int *v133; // [rsp+360h] [rbp+260h]
  __int64 v134; // [rsp+368h] [rbp+268h]
  int *v135; // [rsp+370h] [rbp+270h]
  __int64 v136; // [rsp+378h] [rbp+278h]
  int *v137; // [rsp+380h] [rbp+280h]
  __int64 v138; // [rsp+388h] [rbp+288h]
  char v139[16]; // [rsp+390h] [rbp+290h] BYREF
  int *v140; // [rsp+3A0h] [rbp+2A0h]
  __int64 v141; // [rsp+3A8h] [rbp+2A8h]
  int *v142; // [rsp+3B0h] [rbp+2B0h]
  __int64 v143; // [rsp+3B8h] [rbp+2B8h]
  int *v144; // [rsp+3C0h] [rbp+2C0h]
  __int64 v145; // [rsp+3C8h] [rbp+2C8h]
  char v146[16]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v6 = 0;
  v44 = a6;
  v40 = a4;
  v43 = a3;
  v39 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && KeGetCurrentIrql() <= 1u )
  {
    ExAcquireFastMutex(g_AssertFastMutex);
    v8 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v9 = *v8;
      v8 = (__int64 **)v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
      {
        break;
      }
      v10 = v9 - 4;
      if ( *(v9 - 4) == a1 )
      {
        goto LABEL_11;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_57;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v13 = v10 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
LABEL_11:
    ++*((_DWORD *)v10 + 4);
    ++*((_DWORD *)v10 + 5);
    v15 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v15 - v10[1]) <= 0xEA60 )
    {
LABEL_57:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    v16 = *(_WORD *)(MEMORY[0x14000003C] + 0x140000018LL);
    if ( v16 == 267 || v16 == 523 )
    {
      v17 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000008LL);
      v18 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000050LL);
    }
    else
    {
      v17 = 0;
      v18 = 0;
    }
    if ( a1 >= 0x140000000LL )
    {
      v19 = 0x140000000LL + v18;
      if ( v19 > 0x140000000LL && a1 <= v19 )
      {
        v6 = a1 - 0x40000000;
      }
    }
    v20 = *((_DWORD *)v10 + 5);
    v21 = *((_DWORD *)v10 + 6);
    v22 = g_AssertFastMutex;
    v23 = *((_DWORD *)v10 + 4);
    v41 = v20;
    v42 = v21;
    v10[1] = v15;
    ExReleaseFastMutex(v22);
    v24 = v43;
    v25 = "<unknown>";
    if ( !v43 )
    {
      v24 = (const char *)g_ModuleName;
    }
    v43 = v24;
    if ( v39 )
    {
      if ( (unsigned int)dword_1403E7040 > 5 && tlgKeywordOn((__int64)&dword_1403E7040, 0x400000000000LL) )
      {
        v58 = 10;
        v109 = &v58;
        v110 = 4LL;
        v111 = (int *)&v69;
        v69 = v6;
        v113 = &v70;
        v27 = "<unknown>";
        v112 = 4LL;
        if ( v26 )
        {
          v27 = v26;
        }
        v115 = (int *)&v45;
        v70 = v17;
        v114 = 4LL;
        v45 = v18;
        v116 = 4LL;
        tlgCreate1Sz_char((__int64)v117, v27);
        v46 = v23;
        v118 = &v46;
        v120 = &v47;
        v119 = 4LL;
        v47 = v20;
        v121 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = &CurrentIrql;
        v123 = 4LL;
        tlgCreate1Sz_char((__int64)v124, v43);
        v125 = &v49;
        v50 = a5;
        v127 = &v50;
        v28 = (const char *)v44;
        v49 = v40;
        v126 = 4LL;
        if ( !v44 )
        {
          v28 = "<unknown>";
        }
        v128 = 4LL;
        tlgCreate1Sz_char((__int64)v129, v28);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403E7040, byte_1403808BA, 0LL, 0LL, 0xEu, &v108);
      }
    }
    else if ( (unsigned int)dword_1403E7040 > 5 && tlgKeywordOn((__int64)&dword_1403E7040, 0x400000000000LL) )
    {
      v51 = 10;
      v131 = &v51;
      v132 = 4LL;
      v133 = (int *)&v52;
      v52 = v6;
      v135 = &v53;
      v30 = "<unknown>";
      v134 = 4LL;
      if ( v29 )
      {
        v30 = v29;
      }
      v137 = (int *)&v54;
      v53 = v17;
      v136 = 4LL;
      v54 = v18;
      v138 = 4LL;
      tlgCreate1Sz_char((__int64)v139, v30);
      v55 = v23;
      v140 = &v55;
      v142 = &v56;
      v141 = 4LL;
      v56 = v20;
      v143 = 4LL;
      v31 = KeGetCurrentIrql();
      v145 = 4LL;
      v57 = v31;
      v144 = &v57;
      v32 = (const char *)v44;
      if ( !v44 )
      {
        v32 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v146, v32);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403E7040, byte_140380964, 0LL, 0LL, 0xBu, &v130);
    }
    if ( dword_1403E7078 && !v42 && !KeGetCurrentIrql() )
    {
      v33 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v6);
      if ( v39 )
      {
        if ( (unsigned int)dword_1403E7040 > 5 && tlgKeywordOn((__int64)&dword_1403E7040, 0x400000000000LL) )
        {
          v42 = 10;
          v72 = &v42;
          v73 = 4LL;
          v74 = (int *)&v39;
          v76 = &v59;
          v78 = (int *)&v60;
          v39 = v6;
          v75 = 4LL;
          if ( g_ModuleName )
          {
            v25 = (const char *)g_ModuleName;
          }
          v59 = v17;
          v77 = 4LL;
          v60 = v18;
          v79 = 4LL;
          tlgCreate1Sz_char((__int64)v80, v25);
          v81 = &v61;
          v83 = &v41;
          v85 = &v62;
          v61 = v23;
          v82 = 4LL;
          v84 = 4LL;
          v62 = v33;
          v86 = 4LL;
          tlgCreate1Sz_char((__int64)v87, v43);
          v88 = &v40;
          v63 = a5;
          v90 = &v63;
          v89 = 4LL;
          v91 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403E7040, byte_1403809D1, 0LL, v34, 0xDu, &v71);
        }
      }
      else if ( (unsigned int)dword_1403E7040 > 5 && tlgKeywordOn((__int64)&dword_1403E7040, 0x400000000000LL) )
      {
        v94 = 4LL;
        v93 = &v64;
        v65 = v6;
        v95 = (int *)&v65;
        v64 = 10;
        v97 = &v66;
        v99 = (int *)&v67;
        v96 = 4LL;
        v66 = v17;
        if ( g_ModuleName )
        {
          v25 = (const char *)g_ModuleName;
        }
        v98 = 4LL;
        v67 = v18;
        v100 = 4LL;
        tlgCreate1Sz_char((__int64)v101, v25);
        v68 = v23;
        v102 = &v68;
        LODWORD(v44) = v41;
        v104 = &v44;
        v106 = &v43;
        v103 = 4LL;
        v105 = 4LL;
        LODWORD(v43) = v33;
        v107 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403E7040, byte_140380A77, 0LL, v35, v36, &v92);
      }
      if ( !v33 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v37 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v38 = *v37;
          v37 = (__int64 **)v38;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v38 )
          {
            goto LABEL_57;
          }
          if ( *(v38 - 4) == a1 )
          {
            ++*((_DWORD *)v38 - 2);
            goto LABEL_57;
          }
        }
      }
    }
  }
}
