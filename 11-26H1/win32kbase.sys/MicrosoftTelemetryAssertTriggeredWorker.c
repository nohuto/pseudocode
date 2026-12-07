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
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        unsigned int a2,
        _BYTE *a3,
        int a4,
        __int64 a5,
        char *a6)
{
  char *v6; // r12
  unsigned int v7; // esi
  __int64 **v10; // rcx
  __int64 *v11; // rax
  __int64 *Pool2; // rax
  __int64 *v13; // rdi
  ULONG TimeIncrement; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  signed __int64 v17; // rdx
  __int16 v18; // cx
  unsigned int v19; // r15d
  unsigned int v20; // ebx
  __int64 **v21; // rcx
  __int64 *v22; // rax
  _FAST_MUTEX *v23; // rcx
  char *v24; // rdi
  char *v25; // rdx
  KIRQL CurrentIrql; // al
  int v27; // r12d
  ULONGLONG v28; // r10
  LPCGUID v29; // r8
  unsigned __int64 v30; // rcx
  char *v31; // r8
  unsigned int v32; // r11d
  char *v33; // rdx
  KIRQL v34; // al
  const GUID *v35; // r8
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v43; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+74h] [rbp-8Ch] BYREF
  int v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v49; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v50; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+94h] [rbp-6Ch] BYREF
  int v53; // [rsp+9Ch] [rbp-64h] BYREF
  int v54; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v55; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v56; // [rsp+A8h] [rbp-58h] BYREF
  int v57; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int v58; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v60; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v61; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v62; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+C4h] [rbp-3Ch] BYREF
  int v64; // [rsp+CCh] [rbp-34h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR v66; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+F0h] [rbp-10h] BYREF
  void *v68; // [rsp+100h] [rbp+0h]
  int v69; // [rsp+108h] [rbp+8h]
  int v70; // [rsp+10Ch] [rbp+Ch]
  int *v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  int *v73; // [rsp+120h] [rbp+20h]
  __int64 v74; // [rsp+128h] [rbp+28h]
  int *v75; // [rsp+130h] [rbp+30h]
  __int64 v76; // [rsp+138h] [rbp+38h]
  int *v77; // [rsp+140h] [rbp+40h]
  __int64 v78; // [rsp+148h] [rbp+48h]
  char v79[16]; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v80; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+168h] [rbp+68h]
  char *v82; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  int *v84; // [rsp+180h] [rbp+80h]
  __int64 v85; // [rsp+188h] [rbp+88h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+190h] [rbp+90h] BYREF
  void *v87; // [rsp+1A0h] [rbp+A0h]
  int v88; // [rsp+1A8h] [rbp+A8h]
  int v89; // [rsp+1ACh] [rbp+ACh]
  int *v90; // [rsp+1B0h] [rbp+B0h]
  __int64 v91; // [rsp+1B8h] [rbp+B8h]
  int *v92; // [rsp+1C0h] [rbp+C0h]
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  int *v94; // [rsp+1D0h] [rbp+D0h]
  __int64 v95; // [rsp+1D8h] [rbp+D8h]
  int *v96; // [rsp+1E0h] [rbp+E0h]
  __int64 v97; // [rsp+1E8h] [rbp+E8h]
  char v98[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  char *v101; // [rsp+210h] [rbp+110h]
  __int64 v102; // [rsp+218h] [rbp+118h]
  int *v103; // [rsp+220h] [rbp+120h]
  __int64 v104; // [rsp+228h] [rbp+128h]
  char v105[16]; // [rsp+230h] [rbp+130h] BYREF
  int *v106; // [rsp+240h] [rbp+140h]
  __int64 v107; // [rsp+248h] [rbp+148h]
  int *v108; // [rsp+250h] [rbp+150h]
  __int64 v109; // [rsp+258h] [rbp+158h]
  char v110[16]; // [rsp+260h] [rbp+160h] BYREF
  _EVENT_DATA_DESCRIPTOR v111; // [rsp+270h] [rbp+170h] BYREF
  int *v112; // [rsp+290h] [rbp+190h]
  __int64 v113; // [rsp+298h] [rbp+198h]
  int *v114; // [rsp+2A0h] [rbp+1A0h]
  __int64 v115; // [rsp+2A8h] [rbp+1A8h]
  int *v116; // [rsp+2B0h] [rbp+1B0h]
  __int64 v117; // [rsp+2B8h] [rbp+1B8h]
  int *v118; // [rsp+2C0h] [rbp+1C0h]
  __int64 v119; // [rsp+2C8h] [rbp+1C8h]
  char v120[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 *v121; // [rsp+2E0h] [rbp+1E0h]
  __int64 v122; // [rsp+2E8h] [rbp+1E8h]
  char *v123; // [rsp+2F0h] [rbp+1F0h]
  __int64 v124; // [rsp+2F8h] [rbp+1F8h]
  int *v125; // [rsp+300h] [rbp+200h]
  __int64 v126; // [rsp+308h] [rbp+208h]
  char v127[16]; // [rsp+310h] [rbp+210h] BYREF
  int *v128; // [rsp+320h] [rbp+220h]
  __int64 v129; // [rsp+328h] [rbp+228h]
  unsigned int *v130; // [rsp+330h] [rbp+230h]
  __int64 v131; // [rsp+338h] [rbp+238h]
  _EVENT_DATA_DESCRIPTOR v132; // [rsp+340h] [rbp+240h] BYREF
  unsigned int *v133; // [rsp+360h] [rbp+260h]
  __int64 v134; // [rsp+368h] [rbp+268h]
  int *v135; // [rsp+370h] [rbp+270h]
  __int64 v136; // [rsp+378h] [rbp+278h]
  int *v137; // [rsp+380h] [rbp+280h]
  __int64 v138; // [rsp+388h] [rbp+288h]
  int *v139; // [rsp+390h] [rbp+290h]
  __int64 v140; // [rsp+398h] [rbp+298h]
  char v141[16]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 *v142; // [rsp+3B0h] [rbp+2B0h]
  __int64 v143; // [rsp+3B8h] [rbp+2B8h]
  char *v144; // [rsp+3C0h] [rbp+2C0h]
  __int64 v145; // [rsp+3C8h] [rbp+2C8h]
  int *v146; // [rsp+3D0h] [rbp+2D0h]
  __int64 v147; // [rsp+3D8h] [rbp+2D8h]
  char v148[16]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v6 = a6;
  v7 = 0;
  v39 = a4;
  v38 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && KeGetCurrentIrql() <= 1u )
  {
    ExAcquireFastMutex(g_AssertFastMutex);
    v10 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v11 = *v10;
      v10 = (__int64 **)v11;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v11 )
      {
        break;
      }
      v13 = v11 - 4;
      if ( *(v11 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v13 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_19;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v13[2] = 0LL;
    *((_DWORD *)v13 + 6) = 0;
    v13[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v15 = v13 + 4;
    v16 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    v13[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v16 + 8) = v15;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v13 + 4);
LABEL_10:
    ++*((_DWORD *)v13 + 4);
    ++*((_DWORD *)v13 + 5);
    v17 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v17 - v13[1]) <= 0xEA60 )
    {
LABEL_19:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    v18 = *(_WORD *)(MEMORY[0x14000003C] + 0x140000018LL);
    if ( v18 == 267 || v18 == 523 )
    {
      v19 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000008LL);
      v20 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000050LL);
    }
    else
    {
      v19 = 0;
      v20 = 0;
    }
    if ( a1 >= 0x140000000LL )
    {
      v30 = 0x140000000LL + v20;
      if ( v30 > 0x140000000LL && a1 <= v30 )
      {
        v7 = a1 - 0x40000000;
      }
    }
    v23 = g_AssertFastMutex;
    v37 = v13[2];
    v41 = *((_DWORD *)v13 + 6);
    v13[1] = v17;
    ExReleaseFastMutex(v23);
    v24 = "<unknown>";
    if ( !a3 )
    {
      a3 = (_BYTE *)g_ModuleName;
    }
    if ( v38 )
    {
      if ( (unsigned int)dword_1402D4078 > 5
        && (qword_1402D4088 & 0x400000000000LL) != 0
        && (qword_1402D4090 & 0x400000000000LL) == qword_1402D4090 )
      {
        v54 = 10;
        v90 = &v54;
        v91 = 4LL;
        v92 = (int *)&v58;
        v58 = v7;
        v94 = (int *)&v43;
        v25 = "<unknown>";
        v93 = 4LL;
        if ( g_ModuleName )
        {
          v25 = (char *)g_ModuleName;
        }
        v96 = (int *)&v44;
        v43 = v19;
        v95 = 4LL;
        v44 = v20;
        v97 = 4LL;
        tlgCreate1Sz_char((__int64)v98, v25);
        v99 = &v45;
        v101 = (char *)&v45 + 4;
        v45 = v37;
        v100 = 4LL;
        v102 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        v104 = 4LL;
        v46 = CurrentIrql;
        v103 = &v46;
        tlgCreate1Sz_char((__int64)v105, a3);
        v106 = &v47;
        v48 = a5;
        if ( !a6 )
        {
          v6 = "<unknown>";
        }
        v47 = v39;
        v108 = &v48;
        v107 = 4LL;
        v109 = 4LL;
        tlgCreate1Sz_char((__int64)v110, v6);
        *(_DWORD *)&EventDescriptor.Level = 5;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData.Ptr = (ULONGLONG)off_1402D4080;
        UserData.Size = *(unsigned __int16 *)off_1402D4080;
        v87 = &unk_140290CC1;
        UserData.Reserved = 2;
        v88 = 158;
        v89 = 1;
        v40 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwWriteTransfer(qword_1402D4098, &EventDescriptor, 0LL, 0LL, 0xEu, &UserData);
      }
    }
    else if ( (unsigned int)dword_1402D4078 > 5 && tlgKeywordOn((__int64)&dword_1402D4078, 0x400000000000LL) )
    {
      v40 = v32;
      v133 = &v40;
      v134 = 4LL;
      v135 = (int *)&v49;
      v49 = v7;
      v137 = (int *)&v50;
      v33 = "<unknown>";
      v136 = 4LL;
      if ( v31 )
      {
        v33 = v31;
      }
      v139 = (int *)&v51;
      v50 = v19;
      v138 = 4LL;
      v51 = v20;
      v140 = 4LL;
      tlgCreate1Sz_char((__int64)v141, v33);
      v142 = &v52;
      v144 = (char *)&v52 + 4;
      v52 = v37;
      v143 = 4LL;
      v145 = 4LL;
      v34 = KeGetCurrentIrql();
      v147 = 4LL;
      v53 = v34;
      if ( !a6 )
      {
        v6 = "<unknown>";
      }
      v146 = &v53;
      tlgCreate1Sz_char((__int64)v148, v6);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402D4078, byte_140290BA3, 0LL, 0LL, 0xBu, &v132);
    }
    if ( dword_1402D4040 && !v41 && !KeGetCurrentIrql() )
    {
      LODWORD(v36) = 0;
      v27 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v7, g_ModuleName, v19, v20, 0LL, 0LL, v36);
      if ( v38 )
      {
        if ( (unsigned int)dword_1402D4078 > 5 && tlgKeywordOn((__int64)&dword_1402D4078, 0x400000000000LL) )
        {
          v41 = 10;
          v112 = &v41;
          v113 = 4LL;
          v114 = (int *)&v38;
          v116 = (int *)&v55;
          v118 = (int *)&v56;
          v38 = v7;
          v115 = 4LL;
          if ( g_ModuleName )
          {
            v24 = (char *)g_ModuleName;
          }
          v55 = v19;
          v117 = 4LL;
          v56 = v20;
          v119 = 4LL;
          tlgCreate1Sz_char((__int64)v120, v24);
          v122 = 4LL;
          v121 = &v37;
          v123 = (char *)&v37 + 4;
          v125 = &v57;
          v124 = 4LL;
          v57 = v27;
          v126 = 4LL;
          tlgCreate1Sz_char((__int64)v127, a3);
          v129 = 4LL;
          v128 = &v39;
          v42 = a5;
          v130 = &v42;
          v131 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402D4078, byte_140290C10, v35, 0LL, 0xDu, &v111);
        }
      }
      else if ( (unsigned int)dword_1402D4078 > 5
             && (qword_1402D4088 & 0x400000000000LL) != 0
             && (qword_1402D4090 & 0x400000000000LL) == qword_1402D4090 )
      {
        v59 = 10;
        v71 = &v59;
        v72 = 4LL;
        v73 = (int *)&v60;
        v75 = (int *)&v61;
        v77 = (int *)&v62;
        v60 = v7;
        v74 = 4LL;
        if ( g_ModuleName )
        {
          v24 = (char *)g_ModuleName;
        }
        v61 = v19;
        v76 = 4LL;
        v62 = v20;
        v78 = 4LL;
        tlgCreate1Sz_char((__int64)v79, v24);
        v63 = v37;
        v81 = 4LL;
        v80 = &v63;
        v82 = (char *)&v63 + 4;
        v84 = &v64;
        *(_DWORD *)&v66.Level = 5;
        v67.Ptr = (ULONGLONG)off_1402D4080;
        v83 = 4LL;
        v64 = v27;
        v85 = 4LL;
        *(_DWORD *)&v66.Id = 184549376;
        v66.Keyword = v28;
        v67.Size = *(unsigned __int16 *)off_1402D4080;
        v68 = &unk_140290D6B;
        v67.Reserved = 2;
        v69 = 93;
        v70 = 1;
        v42 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwWriteTransfer(qword_1402D4098, &v66, v29, 0LL, 0xAu, &v67);
      }
      if ( !v27 && KeGetCurrentIrql() <= 1u )
      {
        ExAcquireFastMutex(g_AssertFastMutex);
        v21 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v22 = *v21;
          v21 = (__int64 **)v22;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v22 )
          {
            goto LABEL_19;
          }
          if ( *(v22 - 4) == a1 )
          {
            ++*((_DWORD *)v22 - 2);
            goto LABEL_19;
          }
        }
      }
    }
  }
}
