/*
 * XREFs of NtfsTelemetryPeriodicDeleteFileSummary
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsLibTelemetryCleanupDeleteFileSummary
 *     FsLibTelemetrySummarizeDeleteFileTable
 *     McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer
 *     memset
 *     NtfsRepairGetVolumeId
 *     RtlStringCchCatA
 *     RtlStringCchPrintfA
 */

void __fastcall NtfsTelemetryPeriodicDeleteFileSummary(__int64 a1, __int64 a2)
{
  int v4; // r12d
  ULONGLONG v5; // rsi
  __int64 v6; // r9
  int v7; // r14d
  unsigned int v8; // edx
  unsigned __int16 v9; // r8
  unsigned int v10; // r15d
  const wchar_t *v11; // r10
  const wchar_t *v12; // r15
  int v13; // r11d
  int v14; // ebx
  const wchar_t *v15; // r13
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  const wchar_t *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rax
  int v34; // ecx
  char v35[4]; // [rsp+E0h] [rbp-13B8h] BYREF
  unsigned __int16 v36; // [rsp+E4h] [rbp-13B4h] BYREF
  char v37; // [rsp+E8h] [rbp-13B0h] BYREF
  bool v38; // [rsp+E9h] [rbp-13AFh] BYREF
  __int64 v39; // [rsp+F0h] [rbp-13A8h] BYREF
  unsigned int v40; // [rsp+F8h] [rbp-13A0h]
  int v41; // [rsp+FCh] [rbp-139Ch] BYREF
  int v42; // [rsp+100h] [rbp-1398h] BYREF
  int v43; // [rsp+104h] [rbp-1394h] BYREF
  int v44; // [rsp+108h] [rbp-1390h] BYREF
  int v45; // [rsp+10Ch] [rbp-138Ch] BYREF
  int v46; // [rsp+110h] [rbp-1388h] BYREF
  int v47; // [rsp+114h] [rbp-1384h] BYREF
  int v48; // [rsp+118h] [rbp-1380h] BYREF
  const wchar_t *v49; // [rsp+120h] [rbp-1378h] BYREF
  const wchar_t *v50; // [rsp+128h] [rbp-1370h] BYREF
  const wchar_t *v51; // [rsp+130h] [rbp-1368h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+138h] [rbp-1360h] BYREF
  int v53; // [rsp+148h] [rbp-1350h]
  __int64 v54; // [rsp+150h] [rbp-1348h] BYREF
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+160h] [rbp-1338h] BYREF
  __int64 *v56; // [rsp+180h] [rbp-1318h]
  __int64 v57; // [rsp+188h] [rbp-1310h]
  __int64 v58; // [rsp+190h] [rbp-1308h]
  __int64 v59; // [rsp+198h] [rbp-1300h]
  int *v60; // [rsp+1A0h] [rbp-12F8h]
  __int64 v61; // [rsp+1A8h] [rbp-12F0h]
  __int64 v62; // [rsp+1B0h] [rbp-12E8h]
  __int64 v63; // [rsp+1B8h] [rbp-12E0h]
  __int64 v64; // [rsp+1C0h] [rbp-12D8h]
  __int64 v65; // [rsp+1C8h] [rbp-12D0h]
  char *v66; // [rsp+1D0h] [rbp-12C8h]
  __int64 v67; // [rsp+1D8h] [rbp-12C0h]
  __int64 v68; // [rsp+1E0h] [rbp-12B8h]
  __int64 v69; // [rsp+1E8h] [rbp-12B0h]
  _DWORD *v70; // [rsp+1F0h] [rbp-12A8h]
  __int64 v71; // [rsp+1F8h] [rbp-12A0h]
  __int64 v72; // [rsp+200h] [rbp-1298h]
  _DWORD v73[2]; // [rsp+208h] [rbp-1290h] BYREF
  _DWORD *v74; // [rsp+210h] [rbp-1288h]
  __int64 v75; // [rsp+218h] [rbp-1280h]
  __int64 v76; // [rsp+220h] [rbp-1278h]
  _DWORD v77[2]; // [rsp+228h] [rbp-1270h] BYREF
  _DWORD *v78; // [rsp+230h] [rbp-1268h]
  __int64 v79; // [rsp+238h] [rbp-1260h]
  __int64 v80; // [rsp+240h] [rbp-1258h]
  _DWORD v81[2]; // [rsp+248h] [rbp-1250h] BYREF
  _DWORD *v82; // [rsp+250h] [rbp-1248h]
  __int64 v83; // [rsp+258h] [rbp-1240h]
  __int64 v84; // [rsp+260h] [rbp-1238h]
  _DWORD v85[2]; // [rsp+268h] [rbp-1230h] BYREF
  int *v86; // [rsp+270h] [rbp-1228h]
  __int64 v87; // [rsp+278h] [rbp-1220h]
  int *v88; // [rsp+280h] [rbp-1218h]
  __int64 v89; // [rsp+288h] [rbp-1210h]
  bool *v90; // [rsp+290h] [rbp-1208h]
  __int64 v91; // [rsp+298h] [rbp-1200h]
  int *v92; // [rsp+2A0h] [rbp-11F8h]
  __int64 v93; // [rsp+2A8h] [rbp-11F0h]
  int *v94; // [rsp+2B0h] [rbp-11E8h]
  __int64 v95; // [rsp+2B8h] [rbp-11E0h]
  int *v96; // [rsp+2C0h] [rbp-11D8h]
  __int64 v97; // [rsp+2C8h] [rbp-11D0h]
  int *v98; // [rsp+2D0h] [rbp-11C8h]
  __int64 v99; // [rsp+2D8h] [rbp-11C0h]
  int *v100; // [rsp+2E0h] [rbp-11B8h]
  __int64 v101; // [rsp+2E8h] [rbp-11B0h]
  const wchar_t **v102; // [rsp+2F0h] [rbp-11A8h]
  __int64 v103; // [rsp+2F8h] [rbp-11A0h]
  const wchar_t **v104; // [rsp+300h] [rbp-1198h]
  __int64 v105; // [rsp+308h] [rbp-1190h]
  const wchar_t **v106; // [rsp+310h] [rbp-1188h]
  __int64 v107; // [rsp+318h] [rbp-1180h]
  unsigned __int16 *v108; // [rsp+320h] [rbp-1178h]
  __int64 v109; // [rsp+328h] [rbp-1170h]
  __int64 v110; // [rsp+330h] [rbp-1168h]
  int v111; // [rsp+338h] [rbp-1160h]
  int v112; // [rsp+33Ch] [rbp-115Ch]
  char pszSrc; // [rsp+340h] [rbp-1158h] BYREF
  __int128 v114; // [rsp+341h] [rbp-1157h]
  __int16 v115; // [rsp+351h] [rbp-1147h]
  char v116; // [rsp+353h] [rbp-1145h]
  char pszDest[432]; // [rsp+360h] [rbp-1138h] BYREF
  char v118[560]; // [rsp+510h] [rbp-F88h] BYREF
  char v119[560]; // [rsp+740h] [rbp-D58h] BYREF
  char v120[560]; // [rsp+970h] [rbp-B28h] BYREF
  char v121[560]; // [rsp+BA0h] [rbp-8F8h] BYREF
  char v122[560]; // [rsp+DD0h] [rbp-6C8h] BYREF
  char v123[560]; // [rsp+1000h] [rbp-498h] BYREF
  char v124[560]; // [rsp+1230h] [rbp-268h] BYREF

  v39 = 0LL;
  UnicodeString = 0LL;
  v35[0] = 0;
  v4 = 0;
  v36 = 0;
  pszSrc = 0;
  v114 = 0LL;
  v115 = 0;
  v116 = 0;
  memset(pszDest, 0, 425);
  memset(v124, 0, 550);
  memset(v123, 0, 550);
  memset(v122, 0, 550);
  memset(v121, 0, 550);
  memset(v120, 0, 550);
  memset(v119, 0, 550);
  memset(v118, 0, 550);
  FsLibTelemetrySummarizeDeleteFileTable(a2 + 9576, &v39, PoolType);
  if ( v39 )
  {
    if ( *(_WORD *)(v39 + 1476) )
    {
      v36 = *(_WORD *)(v39 + 1476);
      v5 = (KeQueryUnbiasedInterruptTime() - qword_140099418) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&UnicodeString, v35);
      v6 = v39;
      v7 = *(_DWORD *)(v39 + 1480)
         + *(_DWORD *)(v39 + 1484)
         + *(_DWORD *)(v39 + 1488)
         + *(_DWORD *)(v39 + 1492)
         + *(_DWORD *)(v39 + 1496)
         + *(_DWORD *)(v39 + 1500)
         + *(_DWORD *)(v39 + 1504);
      v8 = 0;
      v40 = 0;
      v9 = v36;
      while ( v8 < v36 )
      {
        v4 += *(_DWORD *)(v39 + 4LL * v8 + 776)
            + *(_DWORD *)(v39 + 4LL * v8 + 876)
            + *(_DWORD *)(v39 + 4LL * v8 + 976)
            + *(_DWORD *)(v39 + 4LL * v8 + 1076)
            + *(_DWORD *)(v39 + 4LL * v8 + 1176)
            + *(_DWORD *)(v39 + 4LL * v8 + 1276)
            + *(_DWORD *)(v39 + 4LL * v8 + 1376);
        v53 = v4;
        v40 = ++v8;
      }
      if ( v36 )
      {
        v10 = 0;
        v40 = 0;
        while ( v10 < v9 )
        {
          RtlStringCchCatA(pszDest, 0x1A9uLL, *(NTSTRSAFE_PCSTR *)(v6 + 16LL * v10 + 8));
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 776));
          RtlStringCchCatA(v124, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 876));
          RtlStringCchCatA(v123, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 976));
          RtlStringCchCatA(v122, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 1076));
          RtlStringCchCatA(v121, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 1176));
          RtlStringCchCatA(v120, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 1276));
          RtlStringCchCatA(v119, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v39 + 4LL * v10 + 1376));
          RtlStringCchCatA(v118, 0x226uLL, &pszSrc);
          ++v10;
          v9 = v36;
          if ( v10 < v36 )
          {
            RtlStringCchCatA(pszDest, 0x1A9uLL, ", ");
            RtlStringCchCatA(v124, 0x226uLL, ", ");
            RtlStringCchCatA(v123, 0x226uLL, ", ");
            RtlStringCchCatA(v122, 0x226uLL, ", ");
            RtlStringCchCatA(v121, 0x226uLL, ", ");
            RtlStringCchCatA(v120, 0x226uLL, ", ");
            RtlStringCchCatA(v119, 0x226uLL, ", ");
            RtlStringCchCatA(v118, 0x226uLL, ", ");
            v9 = v36;
          }
          v40 = v10;
          v6 = v39;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
        {
          v11 = &word_140066E08;
          v12 = &word_140066E08;
          if ( *(_QWORD *)(a2 + 6736) )
          {
            v12 = *(const wchar_t **)(a2 + 6736);
          }
          v13 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
          v14 = *(_DWORD *)(a2 + 6660);
          if ( (unsigned int)(v14 - 1) > 0x13 )
          {
            LOBYTE(v14) = 0;
          }
          v15 = &word_140066E08;
          if ( *(_QWORD *)(a2 + 6720) )
          {
            v15 = *(const wchar_t **)(a2 + 6720);
          }
          v16 = &word_140066E08;
          if ( *(_QWORD *)(a2 + 6704) )
          {
            v16 = *(const wchar_t **)(a2 + 6704);
          }
          v51 = v16;
          v17 = &word_140066E08;
          if ( *(_QWORD *)(a2 + 6688) )
          {
            v17 = *(const wchar_t **)(a2 + 6688);
          }
          v50 = v17;
          v18 = &word_140066E08;
          if ( *(_QWORD *)(a2 + 6672) )
          {
            v18 = *(const wchar_t **)(a2 + 6672);
          }
          v49 = v18;
          if ( *(_QWORD *)(a2 + 7864) )
          {
            v11 = *(const wchar_t **)(a2 + 7864);
          }
          if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
            && (v19 = *(_QWORD *)(a2 + 248)) != 0
            && (v20 = *(_QWORD *)(v19 + 16)) != 0 )
          {
            v21 = (*(_DWORD *)(v20 + 48) >> 8) & 1;
          }
          else
          {
            v21 = 0LL;
          }
          McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer(
            a2 + 7808,
            a2 + 8528,
            v21,
            a2 + 7824,
            a2 + 8528,
            UnicodeString.Buffer,
            v21,
            v11,
            v49,
            v50,
            v51,
            v15,
            v14,
            a2 + 7808,
            *(_DWORD *)(a2 + 6792),
            v13,
            v12,
            v5,
            v7,
            v4,
            pszDest,
            v124,
            v123,
            v122,
            v121,
            v120,
            v119,
            v118);
        }
      }
      if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v54 = 0x1000000LL;
        v56 = &v54;
        v57 = 8LL;
        v58 = a2 + 7824;
        v59 = 16LL;
        v41 = *(_DWORD *)(a2 + 8536);
        v60 = &v41;
        v61 = 4LL;
        v62 = a2 + 8512;
        v63 = 16LL;
        v64 = a2 + 8528;
        v65 = 8LL;
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v23 = *(_QWORD *)(a2 + 248)) != 0
          && (v24 = *(_QWORD *)(v23 + 16)) != 0 )
        {
          v25 = (*(_DWORD *)(v24 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v25) = 0;
        }
        v37 = v25;
        v66 = &v37;
        v67 = 1LL;
        v68 = a2 + 7808;
        v69 = 16LL;
        v26 = *(unsigned __int16 *)(a2 + 6664);
        v27 = *(_QWORD *)(a2 + 6672);
        v70 = v73;
        v71 = 2LL;
        v72 = v27;
        v73[0] = v26;
        v73[1] = 0;
        v28 = *(unsigned __int16 *)(a2 + 6680);
        v29 = *(_QWORD *)(a2 + 6688);
        v74 = v77;
        v75 = 2LL;
        v76 = v29;
        v77[0] = v28;
        v77[1] = 0;
        v30 = *(unsigned __int16 *)(a2 + 6696);
        v31 = *(_QWORD *)(a2 + 6704);
        v78 = v81;
        v79 = 2LL;
        v80 = v31;
        v81[0] = v30;
        v81[1] = 0;
        v32 = *(unsigned __int16 *)(a2 + 6712);
        v33 = *(_QWORD *)(a2 + 6720);
        v82 = v85;
        v83 = 2LL;
        v84 = v33;
        v85[0] = v32;
        v85[1] = 0;
        v34 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v34 - 1) > 0x13 )
        {
          v34 = 0;
        }
        v42 = v34;
        v86 = &v42;
        v87 = 4LL;
        v43 = *(_DWORD *)(a2 + 6792);
        v88 = &v43;
        v89 = 4LL;
        v38 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v90 = &v38;
        v91 = 1LL;
        v44 = v7;
        v92 = &v44;
        v93 = 4LL;
        v45 = *(_DWORD *)(v22 + 1480);
        v94 = &v45;
        v95 = 4LL;
        v46 = *(_DWORD *)(v22 + 1484);
        v96 = &v46;
        v97 = 4LL;
        v47 = *(_DWORD *)(v22 + 1488);
        v98 = &v47;
        v99 = 4LL;
        v48 = *(_DWORD *)(v22 + 1492);
        v100 = &v48;
        v101 = 4LL;
        LODWORD(v49) = *(_DWORD *)(v22 + 1496);
        v102 = &v49;
        v103 = 4LL;
        LODWORD(v50) = *(_DWORD *)(v22 + 1500);
        v104 = &v50;
        v105 = 4LL;
        LODWORD(v51) = *(_DWORD *)(v22 + 1504);
        v106 = &v51;
        v107 = 4LL;
        v108 = &v36;
        v109 = 2LL;
        v110 = v22 + 1508;
        v111 = *(unsigned __int16 *)(v22 + 3308);
        v112 = 0;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_140073668, 0LL, 0LL, 0x1Eu, &v55);
      }
      if ( v35[0] )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    FsLibTelemetryCleanupDeleteFileSummary(&v39);
  }
}
