/*
 * XREFs of NtfsTelemetryPeriodicDeleteFileSummary @ 0x1400F7EC8
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer @ 0x14005092C (McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer.c)
 *     RtlStringCchCatA @ 0x140052108 (RtlStringCchCatA.c)
 *     RtlStringCchPrintfA @ 0x1400521BC (RtlStringCchPrintfA.c)
 *     __chkstk_0 @ 0x14005A174 (__chkstk_0.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x140263CE4 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     FsLibTelemetryCleanupDeleteFileSummary @ 0x14026C748 (FsLibTelemetryCleanupDeleteFileSummary.c)
 */

__int64 __fastcall NtfsTelemetryPeriodicDeleteFileSummary(int a1, __int64 a2)
{
  int v4; // r12d
  __int64 result; // rax
  ULONGLONG v6; // rsi
  int v7; // r8d
  __int64 v8; // r9
  int v9; // r14d
  unsigned int v10; // edx
  unsigned __int16 v11; // r8
  unsigned int v12; // r15d
  const wchar_t *v13; // r10
  const wchar_t *v14; // r15
  int v15; // r11d
  int v16; // ebx
  const wchar_t *v17; // r13
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  int v36; // ecx
  char v37[4]; // [rsp+E0h] [rbp-13B8h] BYREF
  unsigned __int16 v38; // [rsp+E4h] [rbp-13B4h] BYREF
  char v39; // [rsp+E8h] [rbp-13B0h] BYREF
  bool v40; // [rsp+E9h] [rbp-13AFh] BYREF
  __int64 v41; // [rsp+F0h] [rbp-13A8h] BYREF
  unsigned int v42; // [rsp+F8h] [rbp-13A0h]
  int v43; // [rsp+FCh] [rbp-139Ch] BYREF
  int v44; // [rsp+100h] [rbp-1398h] BYREF
  int v45; // [rsp+104h] [rbp-1394h] BYREF
  int v46; // [rsp+108h] [rbp-1390h] BYREF
  int v47; // [rsp+10Ch] [rbp-138Ch] BYREF
  int v48; // [rsp+110h] [rbp-1388h] BYREF
  int v49; // [rsp+114h] [rbp-1384h] BYREF
  int v50; // [rsp+118h] [rbp-1380h] BYREF
  const wchar_t *v51; // [rsp+120h] [rbp-1378h] BYREF
  const wchar_t *v52; // [rsp+128h] [rbp-1370h] BYREF
  const wchar_t *v53; // [rsp+130h] [rbp-1368h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+138h] [rbp-1360h] BYREF
  int v55; // [rsp+148h] [rbp-1350h]
  __int64 v56; // [rsp+150h] [rbp-1348h] BYREF
  char v57[32]; // [rsp+160h] [rbp-1338h] BYREF
  __int64 *v58; // [rsp+180h] [rbp-1318h]
  __int64 v59; // [rsp+188h] [rbp-1310h]
  __int64 v60; // [rsp+190h] [rbp-1308h]
  __int64 v61; // [rsp+198h] [rbp-1300h]
  int *v62; // [rsp+1A0h] [rbp-12F8h]
  __int64 v63; // [rsp+1A8h] [rbp-12F0h]
  __int64 v64; // [rsp+1B0h] [rbp-12E8h]
  __int64 v65; // [rsp+1B8h] [rbp-12E0h]
  __int64 v66; // [rsp+1C0h] [rbp-12D8h]
  __int64 v67; // [rsp+1C8h] [rbp-12D0h]
  char *v68; // [rsp+1D0h] [rbp-12C8h]
  __int64 v69; // [rsp+1D8h] [rbp-12C0h]
  __int64 v70; // [rsp+1E0h] [rbp-12B8h]
  __int64 v71; // [rsp+1E8h] [rbp-12B0h]
  _DWORD *v72; // [rsp+1F0h] [rbp-12A8h]
  __int64 v73; // [rsp+1F8h] [rbp-12A0h]
  __int64 v74; // [rsp+200h] [rbp-1298h]
  _DWORD v75[2]; // [rsp+208h] [rbp-1290h] BYREF
  _DWORD *v76; // [rsp+210h] [rbp-1288h]
  __int64 v77; // [rsp+218h] [rbp-1280h]
  __int64 v78; // [rsp+220h] [rbp-1278h]
  _DWORD v79[2]; // [rsp+228h] [rbp-1270h] BYREF
  _DWORD *v80; // [rsp+230h] [rbp-1268h]
  __int64 v81; // [rsp+238h] [rbp-1260h]
  __int64 v82; // [rsp+240h] [rbp-1258h]
  _DWORD v83[2]; // [rsp+248h] [rbp-1250h] BYREF
  _DWORD *v84; // [rsp+250h] [rbp-1248h]
  __int64 v85; // [rsp+258h] [rbp-1240h]
  __int64 v86; // [rsp+260h] [rbp-1238h]
  _DWORD v87[2]; // [rsp+268h] [rbp-1230h] BYREF
  int *v88; // [rsp+270h] [rbp-1228h]
  __int64 v89; // [rsp+278h] [rbp-1220h]
  int *v90; // [rsp+280h] [rbp-1218h]
  __int64 v91; // [rsp+288h] [rbp-1210h]
  bool *v92; // [rsp+290h] [rbp-1208h]
  __int64 v93; // [rsp+298h] [rbp-1200h]
  int *v94; // [rsp+2A0h] [rbp-11F8h]
  __int64 v95; // [rsp+2A8h] [rbp-11F0h]
  int *v96; // [rsp+2B0h] [rbp-11E8h]
  __int64 v97; // [rsp+2B8h] [rbp-11E0h]
  int *v98; // [rsp+2C0h] [rbp-11D8h]
  __int64 v99; // [rsp+2C8h] [rbp-11D0h]
  int *v100; // [rsp+2D0h] [rbp-11C8h]
  __int64 v101; // [rsp+2D8h] [rbp-11C0h]
  int *v102; // [rsp+2E0h] [rbp-11B8h]
  __int64 v103; // [rsp+2E8h] [rbp-11B0h]
  const wchar_t **v104; // [rsp+2F0h] [rbp-11A8h]
  __int64 v105; // [rsp+2F8h] [rbp-11A0h]
  const wchar_t **v106; // [rsp+300h] [rbp-1198h]
  __int64 v107; // [rsp+308h] [rbp-1190h]
  const wchar_t **v108; // [rsp+310h] [rbp-1188h]
  __int64 v109; // [rsp+318h] [rbp-1180h]
  unsigned __int16 *v110; // [rsp+320h] [rbp-1178h]
  __int64 v111; // [rsp+328h] [rbp-1170h]
  __int64 v112; // [rsp+330h] [rbp-1168h]
  int v113; // [rsp+338h] [rbp-1160h]
  int v114; // [rsp+33Ch] [rbp-115Ch]
  char pszSrc; // [rsp+340h] [rbp-1158h] BYREF
  __int128 v116; // [rsp+341h] [rbp-1157h]
  __int16 v117; // [rsp+351h] [rbp-1147h]
  char v118; // [rsp+353h] [rbp-1145h]
  char pszDest[432]; // [rsp+360h] [rbp-1138h] BYREF
  char v120[560]; // [rsp+510h] [rbp-F88h] BYREF
  char v121[560]; // [rsp+740h] [rbp-D58h] BYREF
  char v122[560]; // [rsp+970h] [rbp-B28h] BYREF
  char v123[560]; // [rsp+BA0h] [rbp-8F8h] BYREF
  char v124[560]; // [rsp+DD0h] [rbp-6C8h] BYREF
  char v125[560]; // [rsp+1000h] [rbp-498h] BYREF
  char v126[560]; // [rsp+1230h] [rbp-268h] BYREF

  v41 = 0LL;
  UnicodeString = 0LL;
  v37[0] = 0;
  v4 = 0;
  v38 = 0;
  pszSrc = 0;
  v116 = 0LL;
  v117 = 0;
  v118 = 0;
  memset(pszDest, 0, 425);
  memset(v126, 0, 550);
  memset(v125, 0, 550);
  memset(v124, 0, 550);
  memset(v123, 0, 550);
  memset(v122, 0, 550);
  memset(v121, 0, 550);
  memset(v120, 0, 550);
  FsLibTelemetrySummarizeDeleteFileTable(a2 + 9576, &v41, (unsigned int)PoolType);
  result = v41;
  if ( v41 )
  {
    if ( *(_WORD *)(v41 + 1476) )
    {
      v38 = *(_WORD *)(v41 + 1476);
      v6 = (KeQueryUnbiasedInterruptTime() - qword_140099418) / 0xA / 0x3E8 / 0x3E8;
      LOBYTE(v7) = 1;
      NtfsRepairGetVolumeId(a1, a2, v7, (unsigned int)&UnicodeString, (__int64)v37);
      v8 = v41;
      v9 = *(_DWORD *)(v41 + 1480)
         + *(_DWORD *)(v41 + 1484)
         + *(_DWORD *)(v41 + 1488)
         + *(_DWORD *)(v41 + 1492)
         + *(_DWORD *)(v41 + 1496)
         + *(_DWORD *)(v41 + 1500)
         + *(_DWORD *)(v41 + 1504);
      v10 = 0;
      v42 = 0;
      v11 = v38;
      while ( v10 < v38 )
      {
        v4 += *(_DWORD *)(v41 + 4LL * v10 + 776)
            + *(_DWORD *)(v41 + 4LL * v10 + 876)
            + *(_DWORD *)(v41 + 4LL * v10 + 976)
            + *(_DWORD *)(v41 + 4LL * v10 + 1076)
            + *(_DWORD *)(v41 + 4LL * v10 + 1176)
            + *(_DWORD *)(v41 + 4LL * v10 + 1276)
            + *(_DWORD *)(v41 + 4LL * v10 + 1376);
        v55 = v4;
        v42 = ++v10;
      }
      if ( v38 )
      {
        v12 = 0;
        v42 = 0;
        while ( v12 < v11 )
        {
          RtlStringCchCatA(pszDest, 0x1A9uLL, *(NTSTRSAFE_PCSTR *)(v8 + 16LL * v12 + 8));
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 776));
          RtlStringCchCatA(v126, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 876));
          RtlStringCchCatA(v125, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 976));
          RtlStringCchCatA(v124, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 1076));
          RtlStringCchCatA(v123, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 1176));
          RtlStringCchCatA(v122, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 1276));
          RtlStringCchCatA(v121, 0x226uLL, &pszSrc);
          RtlStringCchPrintfA(&pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v41 + 4LL * v12 + 1376));
          RtlStringCchCatA(v120, 0x226uLL, &pszSrc);
          ++v12;
          v11 = v38;
          if ( v12 < v38 )
          {
            RtlStringCchCatA(pszDest, 0x1A9uLL, ", ");
            RtlStringCchCatA(v126, 0x226uLL, ", ");
            RtlStringCchCatA(v125, 0x226uLL, ", ");
            RtlStringCchCatA(v124, 0x226uLL, ", ");
            RtlStringCchCatA(v123, 0x226uLL, ", ");
            RtlStringCchCatA(v122, 0x226uLL, ", ");
            RtlStringCchCatA(v121, 0x226uLL, ", ");
            RtlStringCchCatA(v120, 0x226uLL, ", ");
            v11 = v38;
          }
          v42 = v12;
          v8 = v41;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
        {
          v13 = (const wchar_t *)&word_140066E08;
          v14 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(a2 + 6736) )
            v14 = *(const wchar_t **)(a2 + 6736);
          v15 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
          v16 = *(_DWORD *)(a2 + 6660);
          if ( (unsigned int)(v16 - 1) > 0x13 )
            LOBYTE(v16) = 0;
          v17 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(a2 + 6720) )
            v17 = *(const wchar_t **)(a2 + 6720);
          v18 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(a2 + 6704) )
            v18 = *(const wchar_t **)(a2 + 6704);
          v53 = v18;
          v19 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(a2 + 6688) )
            v19 = *(const wchar_t **)(a2 + 6688);
          v52 = v19;
          v20 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(a2 + 6672) )
            v20 = *(const wchar_t **)(a2 + 6672);
          v51 = v20;
          if ( *(_QWORD *)(a2 + 7864) )
            v13 = *(const wchar_t **)(a2 + 7864);
          if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
            && (v21 = *(_QWORD *)(a2 + 248)) != 0
            && (v22 = *(_QWORD *)(v21 + 16)) != 0 )
          {
            v23 = (*(_DWORD *)(v22 + 48) >> 8) & 1;
          }
          else
          {
            v23 = 0LL;
          }
          McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer(
            a2 + 7808,
            a2 + 8528,
            v23,
            a2 + 7824,
            a2 + 8528,
            (const wchar_t *)UnicodeString.Buffer,
            v23,
            v13,
            v51,
            v52,
            v53,
            v17,
            v16,
            a2 + 7808,
            *(_DWORD *)(a2 + 6792),
            v15,
            v14,
            v6,
            v9,
            v4,
            pszDest,
            v126,
            v125,
            v124,
            v123,
            v122,
            v121,
            v120);
        }
      }
      if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v56 = 0x1000000LL;
        v58 = &v56;
        v59 = 8LL;
        v60 = a2 + 7824;
        v61 = 16LL;
        v43 = *(_DWORD *)(a2 + 8536);
        v62 = &v43;
        v63 = 4LL;
        v64 = a2 + 8512;
        v65 = 16LL;
        v66 = a2 + 8528;
        v67 = 8LL;
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v25 = *(_QWORD *)(a2 + 248)) != 0
          && (v26 = *(_QWORD *)(v25 + 16)) != 0 )
        {
          v27 = (*(_DWORD *)(v26 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v27) = 0;
        }
        v39 = v27;
        v68 = &v39;
        v69 = 1LL;
        v70 = a2 + 7808;
        v71 = 16LL;
        v28 = *(unsigned __int16 *)(a2 + 6664);
        v29 = *(_QWORD *)(a2 + 6672);
        v72 = v75;
        v73 = 2LL;
        v74 = v29;
        v75[0] = v28;
        v75[1] = 0;
        v30 = *(unsigned __int16 *)(a2 + 6680);
        v31 = *(_QWORD *)(a2 + 6688);
        v76 = v79;
        v77 = 2LL;
        v78 = v31;
        v79[0] = v30;
        v79[1] = 0;
        v32 = *(unsigned __int16 *)(a2 + 6696);
        v33 = *(_QWORD *)(a2 + 6704);
        v80 = v83;
        v81 = 2LL;
        v82 = v33;
        v83[0] = v32;
        v83[1] = 0;
        v34 = *(unsigned __int16 *)(a2 + 6712);
        v35 = *(_QWORD *)(a2 + 6720);
        v84 = v87;
        v85 = 2LL;
        v86 = v35;
        v87[0] = v34;
        v87[1] = 0;
        v36 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v36 - 1) > 0x13 )
          v36 = 0;
        v44 = v36;
        v88 = &v44;
        v89 = 4LL;
        v45 = *(_DWORD *)(a2 + 6792);
        v90 = &v45;
        v91 = 4LL;
        v40 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v92 = &v40;
        v93 = 1LL;
        v46 = v9;
        v94 = &v46;
        v95 = 4LL;
        v47 = *(_DWORD *)(v24 + 1480);
        v96 = &v47;
        v97 = 4LL;
        v48 = *(_DWORD *)(v24 + 1484);
        v98 = &v48;
        v99 = 4LL;
        v49 = *(_DWORD *)(v24 + 1488);
        v100 = &v49;
        v101 = 4LL;
        v50 = *(_DWORD *)(v24 + 1492);
        v102 = &v50;
        v103 = 4LL;
        LODWORD(v51) = *(_DWORD *)(v24 + 1496);
        v104 = &v51;
        v105 = 4LL;
        LODWORD(v52) = *(_DWORD *)(v24 + 1500);
        v106 = &v52;
        v107 = 4LL;
        LODWORD(v53) = *(_DWORD *)(v24 + 1504);
        v108 = &v53;
        v109 = 4LL;
        v110 = &v38;
        v111 = 2LL;
        v112 = v24 + 1508;
        v113 = *(unsigned __int16 *)(v24 + 3308);
        v114 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400961B8,
          byte_140073668,
          0LL,
          0LL,
          0x1Eu,
          (PEVENT_DATA_DESCRIPTOR)v57);
      }
      if ( v37[0] )
        RtlFreeUnicodeString(&UnicodeString);
    }
    return FsLibTelemetryCleanupDeleteFileSummary(&v41);
  }
  return result;
}
