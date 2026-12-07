/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        unsigned int a2,
        const CHAR *a3,
        int a4,
        int a5,
        __int64 a6)
{
  __int64 *v8; // rax
  const __m128i *v9; // rdi
  __m128i *Pool2; // rax
  ULONG TimeIncrement; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int ImageTuple; // eax
  __int64 v15; // r11
  __int64 v16; // r15
  int v17; // r14d
  unsigned int v18; // ebx
  _FAST_MUTEX *v19; // rcx
  const CHAR *v20; // rdi
  const CHAR *v21; // r8
  int v22; // r11d
  const CHAR *v23; // rdx
  KIRQL CurrentIrql; // al
  const CHAR *v25; // rax
  const CHAR *v26; // r8
  int v27; // r11d
  const CHAR *v28; // rdx
  KIRQL v29; // al
  const CHAR *v30; // rax
  int v31; // r12d
  const GUID *v32; // r8
  const GUID *v33; // r8
  __int64 *v34; // rax
  __int64 v35; // [rsp+40h] [rbp-C0h]
  unsigned __int32 v36; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v37; // [rsp+54h] [rbp-ACh] BYREF
  __int32 v38; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v39; // [rsp+5Ch] [rbp-A4h] BYREF
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  __int32 v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int32 v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  int v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v51; // [rsp+90h] [rbp-70h] BYREF
  int v52; // [rsp+94h] [rbp-6Ch] BYREF
  int v53; // [rsp+98h] [rbp-68h] BYREF
  __int32 v54; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned __int32 v55; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+A4h] [rbp-5Ch] BYREF
  int v57; // [rsp+A8h] [rbp-58h] BYREF
  int v58; // [rsp+ACh] [rbp-54h] BYREF
  int v59; // [rsp+B0h] [rbp-50h] BYREF
  int v60; // [rsp+B4h] [rbp-4Ch] BYREF
  int v61; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v62; // [rsp+BCh] [rbp-44h] BYREF
  int v63; // [rsp+C0h] [rbp-40h] BYREF
  int v64; // [rsp+C4h] [rbp-3Ch] BYREF
  __int32 v65; // [rsp+C8h] [rbp-38h] BYREF
  const CHAR *v66; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v67; // [rsp+D8h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v68; // [rsp+E0h] [rbp-20h] BYREF
  int *v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  int *v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  unsigned int *v73; // [rsp+120h] [rbp+20h]
  __int64 v74; // [rsp+128h] [rbp+28h]
  int *v75; // [rsp+130h] [rbp+30h]
  __int64 v76; // [rsp+138h] [rbp+38h]
  char v77[16]; // [rsp+140h] [rbp+40h] BYREF
  __int32 *v78; // [rsp+150h] [rbp+50h]
  __int64 v79; // [rsp+158h] [rbp+58h]
  unsigned __int32 *v80; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+168h] [rbp+68h]
  int *v82; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  char v84[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  _EVENT_DATA_DESCRIPTOR v89; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  int *v92; // [rsp+1E0h] [rbp+E0h]
  __int64 v93; // [rsp+1E8h] [rbp+E8h]
  int *v94; // [rsp+1F0h] [rbp+F0h]
  __int64 v95; // [rsp+1F8h] [rbp+F8h]
  int *v96; // [rsp+200h] [rbp+100h]
  __int64 v97; // [rsp+208h] [rbp+108h]
  char v98[16]; // [rsp+210h] [rbp+110h] BYREF
  __int32 *v99; // [rsp+220h] [rbp+120h]
  __int64 v100; // [rsp+228h] [rbp+128h]
  const CHAR **v101; // [rsp+230h] [rbp+130h]
  __int64 v102; // [rsp+238h] [rbp+138h]
  __int64 *v103; // [rsp+240h] [rbp+140h]
  __int64 v104; // [rsp+248h] [rbp+148h]
  _EVENT_DATA_DESCRIPTOR v105; // [rsp+250h] [rbp+150h] BYREF
  int *v106; // [rsp+270h] [rbp+170h]
  __int64 v107; // [rsp+278h] [rbp+178h]
  int *v108; // [rsp+280h] [rbp+180h]
  __int64 v109; // [rsp+288h] [rbp+188h]
  int *v110; // [rsp+290h] [rbp+190h]
  __int64 v111; // [rsp+298h] [rbp+198h]
  int *v112; // [rsp+2A0h] [rbp+1A0h]
  __int64 v113; // [rsp+2A8h] [rbp+1A8h]
  char v114[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int32 *v115; // [rsp+2C0h] [rbp+1C0h]
  __int64 v116; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int32 *v117; // [rsp+2D0h] [rbp+1D0h]
  __int64 v118; // [rsp+2D8h] [rbp+1D8h]
  int *v119; // [rsp+2E0h] [rbp+1E0h]
  __int64 v120; // [rsp+2E8h] [rbp+1E8h]
  char v121[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v122; // [rsp+300h] [rbp+200h]
  __int64 v123; // [rsp+308h] [rbp+208h]
  int *v124; // [rsp+310h] [rbp+210h]
  __int64 v125; // [rsp+318h] [rbp+218h]
  char v126[16]; // [rsp+320h] [rbp+220h] BYREF
  _EVENT_DATA_DESCRIPTOR v127; // [rsp+330h] [rbp+230h] BYREF
  int *v128; // [rsp+350h] [rbp+250h]
  __int64 v129; // [rsp+358h] [rbp+258h]
  int *v130; // [rsp+360h] [rbp+260h]
  __int64 v131; // [rsp+368h] [rbp+268h]
  int *v132; // [rsp+370h] [rbp+270h]
  __int64 v133; // [rsp+378h] [rbp+278h]
  int *v134; // [rsp+380h] [rbp+280h]
  __int64 v135; // [rsp+388h] [rbp+288h]
  char v136[16]; // [rsp+390h] [rbp+290h] BYREF
  __int32 *v137; // [rsp+3A0h] [rbp+2A0h]
  __int64 v138; // [rsp+3A8h] [rbp+2A8h]
  unsigned __int32 *v139; // [rsp+3B0h] [rbp+2B0h]
  __int64 v140; // [rsp+3B8h] [rbp+2B8h]
  int *v141; // [rsp+3C0h] [rbp+2C0h]
  __int64 v142; // [rsp+3C8h] [rbp+2C8h]
  char v143[16]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v42 = a6;
  v40 = a4;
  v39 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && !(unsigned int)TakeTelemetryAssertsLock() )
  {
    v8 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v8 = (__int64 *)*v8;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
      {
        break;
      }
      v9 = (const __m128i *)(v8 - 4);
      if ( *(v8 - 4) == a1 )
      {
        goto LABEL_11;
      }
    }
    Pool2 = (__m128i *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v9 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_55;
    }
    Pool2->m128i_i64[0] = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v9[1].m128i_i64[0] = 0LL;
    v9[1].m128i_i32[2] = 0;
    v9->m128i_i64[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                    * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                     + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                             * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                     - 60001;
    v12 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    v9[2].m128i_i64[1] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    v9[2].m128i_i64[0] = v12;
    *(_QWORD *)(v12 + 8) = v9 + 2;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)v9[2].m128i_i64;
LABEL_11:
    v9[1].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(v9 + 1), (__m128i)_xmm).m128i_u64[0];
    v13 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v37 = 0;
    v36 = 0;
    if ( (unsigned __int64)(v13 / 10000 - v9->m128i_i64[1]) <= 0xEA60 )
    {
LABEL_55:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    ImageTuple = GetImageTuple(v13, &v37, &v36);
    v16 = v36;
    v17 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v36 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v36 )
    {
      v18 = a1 - 0x40000000;
    }
    else
    {
      v18 = 0;
    }
    v19 = g_AssertFastMutex;
    v38 = v9[1].m128i_i32[0];
    v36 = v9[1].m128i_u32[1];
    v41 = v9[1].m128i_i32[2];
    v9->m128i_i64[1] = v15;
    ExReleaseFastMutex(v19);
    v20 = "<unknown>";
    if ( !a3 )
    {
      a3 = (const CHAR *)g_ModuleName;
    }
    v66 = a3;
    if ( v39 )
    {
      if ( (unsigned int)dword_14018E040 > 5 && tlgKeywordOn((__int64)&dword_14018E040, 0x400000000000LL) )
      {
        v57 = v22;
        v106 = &v57;
        v23 = "<unknown>";
        v107 = 4LL;
        v108 = (int *)&v67;
        v67 = v18;
        v109 = 4LL;
        v110 = &v43;
        v43 = v17 != 0 ? v37 : 0;
        v111 = 4LL;
        v112 = &v44;
        v113 = 4LL;
        v44 = v17 != 0 ? v16 : 0;
        if ( v21 )
        {
          v23 = v21;
        }
        tlgCreate1Sz_char((__int64)v114, v23);
        v115 = &v45;
        v46 = v36;
        v117 = &v46;
        v45 = v38;
        v116 = 4LL;
        v118 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        v120 = 4LL;
        v47 = CurrentIrql;
        v119 = &v47;
        tlgCreate1Sz_char((__int64)v121, a3);
        v122 = &v48;
        v49 = a5;
        v124 = &v49;
        v25 = (const CHAR *)v42;
        v48 = v40;
        v123 = 4LL;
        if ( !v42 )
        {
          v25 = "<unknown>";
        }
        v125 = 4LL;
        tlgCreate1Sz_char((__int64)v126, v25);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018E040, byte_14014B74E, 0LL, 0LL, 0xEu, &v105);
      }
    }
    else if ( (unsigned int)dword_14018E040 > 5 && tlgKeywordOn((__int64)&dword_14018E040, 0x400000000000LL) )
    {
      v50 = v27;
      v128 = &v50;
      v28 = "<unknown>";
      v129 = 4LL;
      v130 = (int *)&v51;
      v51 = v18;
      v131 = 4LL;
      v132 = &v52;
      v52 = v17 != 0 ? v37 : 0;
      v133 = 4LL;
      v134 = &v53;
      v135 = 4LL;
      v53 = v17 != 0 ? v16 : 0;
      if ( v26 )
      {
        v28 = v26;
      }
      tlgCreate1Sz_char((__int64)v136, v28);
      v137 = &v54;
      v55 = v36;
      v139 = &v55;
      v54 = v38;
      v138 = 4LL;
      v140 = 4LL;
      v29 = KeGetCurrentIrql();
      v142 = 4LL;
      v56 = v29;
      v141 = &v56;
      v30 = (const CHAR *)v42;
      if ( !v42 )
      {
        v30 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v143, v30);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018E040, byte_14014B7F8, 0LL, 0LL, 0xBu, &v127);
    }
    if ( dword_14018E078 && !v41 && !KeGetCurrentIrql() )
    {
      LODWORD(v35) = 0;
      v31 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v18, g_ModuleName, v37, v16, 0LL, 0LL, v35);
      if ( v39 )
      {
        if ( (unsigned int)dword_14018E040 > 5 && tlgKeywordOn((__int64)&dword_14018E040, 0x400000000000LL) )
        {
          v41 = 10;
          v69 = &v41;
          v71 = (int *)&v39;
          v70 = 4LL;
          v39 = v18;
          v73 = &v37;
          v37 &= -(v17 != 0);
          v72 = 4LL;
          v74 = 4LL;
          v76 = 4LL;
          v58 = v17 != 0 ? v16 : 0;
          v75 = &v58;
          if ( g_ModuleName )
          {
            v20 = (const CHAR *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v77, v20);
          v78 = &v38;
          v80 = &v36;
          v82 = &v59;
          v79 = 4LL;
          v81 = 4LL;
          v59 = v31;
          v83 = 4LL;
          tlgCreate1Sz_char((__int64)v84, v66);
          v85 = &v40;
          v60 = a5;
          v87 = &v60;
          v86 = 4LL;
          v88 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018E040, byte_14014B865, v32, 0LL, 0xDu, &v68);
        }
      }
      else if ( (unsigned int)dword_14018E040 > 5 && tlgKeywordOn((__int64)&dword_14018E040, 0x400000000000LL) )
      {
        v61 = 10;
        v90 = &v61;
        v92 = (int *)&v62;
        v91 = 4LL;
        v62 = v18;
        v94 = &v63;
        v63 = v17 != 0 ? v37 : 0;
        v93 = 4LL;
        v95 = 4LL;
        v97 = 4LL;
        v64 = v17 != 0 ? v16 : 0;
        v96 = &v64;
        if ( g_ModuleName )
        {
          v20 = (const CHAR *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v98, v20);
        v65 = v38;
        v99 = &v65;
        LODWORD(v66) = v36;
        v101 = &v66;
        v103 = &v42;
        v100 = 4LL;
        v102 = 4LL;
        LODWORD(v42) = v31;
        v104 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018E040, byte_14014B90B, v33, 0LL, 0xAu, &v89);
      }
      if ( !v31 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v34 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v34 = (__int64 *)*v34;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v34 )
          {
            goto LABEL_55;
          }
          if ( *(v34 - 4) == a1 )
          {
            ++*((_DWORD *)v34 - 2);
            goto LABEL_55;
          }
        }
      }
    }
  }
}
