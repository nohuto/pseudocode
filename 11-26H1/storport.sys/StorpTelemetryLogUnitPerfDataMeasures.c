/*
 * XREFs of StorpTelemetryLogUnitPerfDataMeasures
 * Callers:
 *     StorpTelemetrySendUnitPerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS __fastcall StorpTelemetryLogUnitPerfDataMeasures(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r10
  _DWORD *v7; // r9
  __int64 v8; // rax
  const wchar_t *v9; // rdx
  unsigned __int64 *v10; // r10
  unsigned __int64 v11; // kr00_8
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // [rsp+30h] [rbp-D0h] BYREF
  char v16; // [rsp+31h] [rbp-CFh] BYREF
  char v17; // [rsp+32h] [rbp-CEh] BYREF
  char v18; // [rsp+33h] [rbp-CDh] BYREF
  __int16 v19; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  _BYTE v45[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v46[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v47[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v48[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  char *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  int *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  int *v59; // [rsp+190h] [rbp+90h]
  __int64 v60; // [rsp+198h] [rbp+98h]
  int *v61; // [rsp+1A0h] [rbp+A0h]
  __int64 v62; // [rsp+1A8h] [rbp+A8h]
  int *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  __int64 *v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  __int64 *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v69; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  __int16 *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  PVOID v73; // [rsp+200h] [rbp+100h]
  int v74; // [rsp+208h] [rbp+108h]
  int v75; // [rsp+20Ch] [rbp+10Ch]
  _BYTE v76[16]; // [rsp+210h] [rbp+110h] BYREF
  const wchar_t *v77; // [rsp+220h] [rbp+120h]
  __int64 v78; // [rsp+228h] [rbp+128h]
  const wchar_t *v79; // [rsp+230h] [rbp+130h]
  __int64 v80; // [rsp+238h] [rbp+138h]
  unsigned __int64 *v81; // [rsp+240h] [rbp+140h]
  __int64 v82; // [rsp+248h] [rbp+148h]
  __int16 *v83; // [rsp+250h] [rbp+150h]
  __int64 v84; // [rsp+258h] [rbp+158h]
  unsigned __int64 v85; // [rsp+260h] [rbp+160h]
  int v86; // [rsp+268h] [rbp+168h]
  int v87; // [rsp+26Ch] [rbp+16Ch]

  if ( (unsigned int)dword_140177178 > 5 && (qword_140177188 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_140177190 & 0x400000000000LL) == qword_140177190 )
    {
      v2 = *(_QWORD *)(a1 + 24);
      v34 = 16LL;
      v36 = 16LL;
      v33 = v2 + 5128;
      v35 = a1 + 2104;
      v21 = *(_DWORD *)(v2 + 56);
      v37 = &v21;
      v15 = *(_BYTE *)(a1 + 104);
      v39 = &v15;
      v16 = *(_BYTE *)(a1 + 105);
      v41 = &v16;
      v17 = *(_BYTE *)(a1 + 106);
      v43 = &v17;
      v38 = 4LL;
      v40 = 1LL;
      v42 = 1LL;
      v44 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v45, *(const wchar_t **)(v2 + 4784));
      tlgCreate1Sz_char((__int64)v46, (char *)(v3 + 168));
      tlgCreate1Sz_char((__int64)v47, (char *)(v4 + 177));
      tlgCreate1Sz_char((__int64)v48, (char *)(v5 + 242));
      v49 = &v27;
      v18 = *(_BYTE *)(v6 + 8);
      v51 = &v18;
      v28 = *(_QWORD *)(v6 + 360);
      v53 = &v28;
      v22 = v7[225];
      v55 = &v22;
      v23 = v7[226];
      v57 = &v23;
      v24 = *(_DWORD *)(v6 + 376);
      v59 = &v24;
      v25 = v7[614];
      v61 = &v25;
      v26 = v7[616];
      v63 = &v26;
      v8 = *(_QWORD *)(v6 + 384);
      v27 = *(_QWORD *)&g_SystemUptime_s;
      v50 = 8LL;
      v52 = 1LL;
      v54 = 8LL;
      v56 = 4LL;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v9 = *(const wchar_t **)(v6 + 16);
      v29 = v8;
      v65 = &v29;
      v30 = *(_QWORD *)(v6 + 392);
      v67 = &v30;
      v69 = L"Read, Write";
      v71 = &v19;
      v73 = qword_140178070;
      v19 = WORD1(TelemetryPerfContext);
      v74 = 8 * WORD1(TelemetryPerfContext);
      v66 = 8LL;
      v68 = 8LL;
      v70 = 24LL;
      v72 = 2LL;
      v75 = 0;
      tlgCreate1Sz_wchar_t((__int64)v76, v9);
      v78 = 26LL;
      v79 = L"64ms, 256ms, 1024ms, 5120ms, 5120+ms";
      v77 = L"Flush, Unmap";
      v11 = *v10;
      v80 = 74LL;
      v81 = &v31;
      v31 = v11 / 0x2710;
      v82 = 8LL;
      v84 = 2LL;
      v83 = &v20;
      v12 = v10[46];
      v20 = 3 * qword_1401780F0;
      v85 = v12;
      v86 = 8 * (unsigned __int16)(3 * qword_1401780F0);
      v87 = 0;
      return tlgWriteTransfer_EtwWriteTransfer(
               (3 * qword_1401780F0) & 0x1FFFFFFFFFFFFFFFLL,
               (unsigned __int8 *)dword_1401660F4,
               v13,
               v14,
               0x1Fu,
               &v32);
    }
  }
  return result;
}
