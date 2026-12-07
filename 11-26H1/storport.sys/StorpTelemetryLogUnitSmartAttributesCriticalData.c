/*
 * XREFs of StorpTelemetryLogUnitSmartAttributesCriticalData
 * Callers:
 *     StorpTelemetrySendUnitSmartAttributes
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogUnitSmartAttributesCriticalData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r10
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // r10
  bool v9; // al
  __int64 v10; // r9
  int *v11; // rcx
  char v12; // al
  _WORD *v13; // rcx
  __int64 v14; // r8
  char v15; // [rsp+30h] [rbp-D0h] BYREF
  char v16; // [rsp+31h] [rbp-CFh] BYREF
  char v17; // [rsp+32h] [rbp-CEh] BYREF
  bool v18; // [rsp+33h] [rbp-CDh] BYREF
  char v19; // [rsp+34h] [rbp-CCh] BYREF
  char v20; // [rsp+35h] [rbp-CBh] BYREF
  char v21; // [rsp+36h] [rbp-CAh] BYREF
  __int16 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v23; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  int *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  char *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  char *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  char *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  char v54[16]; // [rsp+140h] [rbp+40h] BYREF
  char v55[16]; // [rsp+150h] [rbp+50h] BYREF
  char v56[16]; // [rsp+160h] [rbp+60h] BYREF
  char v57[16]; // [rsp+170h] [rbp+70h] BYREF
  __int64 *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  bool *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  int *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  char *v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  char *v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  __int16 *v68; // [rsp+1D0h] [rbp+D0h]
  __int64 v69; // [rsp+1D8h] [rbp+D8h]
  __int16 *v70; // [rsp+1E0h] [rbp+E0h]
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  int *v72; // [rsp+1F0h] [rbp+F0h]
  __int64 v73; // [rsp+1F8h] [rbp+F8h]
  __int16 *v74; // [rsp+200h] [rbp+100h]
  __int64 v75; // [rsp+208h] [rbp+108h]
  char *v76; // [rsp+210h] [rbp+110h]
  __int64 v77; // [rsp+218h] [rbp+118h]
  __int64 *v78; // [rsp+220h] [rbp+120h]
  __int64 v79; // [rsp+228h] [rbp+128h]
  __int64 *v80; // [rsp+230h] [rbp+130h]
  __int64 v81; // [rsp+238h] [rbp+138h]
  __int64 *v82; // [rsp+240h] [rbp+140h]
  __int64 v83; // [rsp+248h] [rbp+148h]
  __int64 *v84; // [rsp+250h] [rbp+150h]
  __int64 v85; // [rsp+258h] [rbp+158h]
  __int64 *v86; // [rsp+260h] [rbp+160h]
  __int64 v87; // [rsp+268h] [rbp+168h]
  __int64 *v88; // [rsp+270h] [rbp+170h]
  __int64 v89; // [rsp+278h] [rbp+178h]
  __int64 *v90; // [rsp+280h] [rbp+180h]
  __int64 v91; // [rsp+288h] [rbp+188h]
  __int64 *v92; // [rsp+290h] [rbp+190h]
  __int64 v93; // [rsp+298h] [rbp+198h]
  __int64 *v94; // [rsp+2A0h] [rbp+1A0h]
  __int64 v95; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v96; // [rsp+2B0h] [rbp+1B0h]
  __int64 v97; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v98; // [rsp+2C0h] [rbp+1C0h]
  __int64 v99; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v100; // [rsp+2D0h] [rbp+1D0h]
  __int64 v101; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v102; // [rsp+2E0h] [rbp+1E0h]
  __int64 v103; // [rsp+2E8h] [rbp+1E8h]
  _WORD *v104; // [rsp+2F0h] [rbp+1F0h]
  __int64 v105; // [rsp+2F8h] [rbp+1F8h] BYREF

  ++g_StorpTraceLoggingCriticalEventsLogged;
  if ( (unsigned int)dword_140177178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x800000000000LL, a3, a2) )
    {
      v4 = *(_QWORD *)(v3 + 24);
      v43 = 16LL;
      v45 = 16LL;
      v42 = v4 + 5128;
      v44 = v3 + 2104;
      v25 = *(_DWORD *)(v4 + 56);
      v46 = &v25;
      v15 = *(_BYTE *)(v3 + 104);
      v48 = &v15;
      v16 = *(_BYTE *)(v3 + 105);
      v50 = &v16;
      v17 = *(_BYTE *)(v3 + 106);
      v52 = &v17;
      v47 = 4LL;
      v49 = 1LL;
      v51 = 1LL;
      v53 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v54, *(const wchar_t **)(v4 + 4784));
      tlgCreate1Sz_char((__int64)v55, (char *)(v5 + 168));
      tlgCreate1Sz_char((__int64)v56, (char *)(v6 + 177));
      tlgCreate1Sz_char((__int64)v57, (char *)(v7 + 242));
      v58 = &v28;
      v9 = (*(_DWORD *)(v8 + 2120) & 0x20) != 0;
      v28 = *(_QWORD *)&g_SystemUptime_s;
      v11 = *(int **)v10;
      v18 = v9;
      v60 = &v18;
      v59 = 8LL;
      v61 = 1LL;
      v26 = *v11;
      v62 = &v26;
      v63 = 4LL;
      v19 = *((_BYTE *)v11 + 4);
      v64 = &v19;
      v65 = 1LL;
      v12 = *((_BYTE *)v11 + 5);
      v13 = *(_WORD **)(v10 + 8);
      v20 = v12;
      v66 = &v20;
      v67 = 1LL;
      v22 = *v13;
      v68 = &v22;
      v23 = *(_WORD *)(v10 + 16);
      v70 = &v23;
      v27 = *(_DWORD *)(v10 + 20);
      v69 = 2LL;
      v71 = 2LL;
      v72 = &v27;
      v24 = *(_WORD *)(v10 + 24);
      v74 = &v24;
      v21 = *(_BYTE *)(v10 + 26);
      v76 = &v21;
      v29 = *(_QWORD *)(v10 + 32);
      v78 = &v29;
      v30 = *(_QWORD *)(v10 + 40);
      v80 = &v30;
      v31 = *(_QWORD *)(v10 + 48);
      v82 = &v31;
      v32 = *(_QWORD *)(v10 + 56);
      v84 = &v32;
      v33 = *(_QWORD *)(v10 + 64);
      v86 = &v33;
      v34 = *(_QWORD *)(v10 + 72);
      v88 = &v34;
      v35 = *(_QWORD *)(v10 + 80);
      v90 = &v35;
      v36 = *(_QWORD *)(v10 + 88);
      v92 = &v36;
      v37 = *(_QWORD *)(v10 + 96);
      v94 = &v37;
      v38 = *(_QWORD *)(v10 + 104);
      v96 = &v38;
      v39 = *(_QWORD *)(v10 + 112);
      v98 = &v39;
      v40 = *(_QWORD *)(v10 + 120);
      v100 = &v40;
      v102 = &v105;
      v73 = 4LL;
      v75 = 2LL;
      v77 = 1LL;
      v79 = 8LL;
      v81 = 8LL;
      v83 = 8LL;
      v85 = 8LL;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      v93 = 8LL;
      v95 = 8LL;
      v97 = 8LL;
      v99 = 8LL;
      v101 = 8LL;
      v103 = 2LL;
      v104 = v13;
      v105 = 512LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)v13, (unsigned __int8 *)dword_140168131, v14, v10, 0x24u, &v41);
    }
  }
}
