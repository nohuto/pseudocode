/*
 * XREFs of StorpTelemetryLogUnitQosDataMeasures
 * Callers:
 *     StorpTelemetrySendUnitQos
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogUnitQosDataMeasures(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r11
  char v11; // al
  int *v12; // r10
  __int64 v13; // r8
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  char v16; // [rsp+32h] [rbp-CEh] BYREF
  char v17; // [rsp+33h] [rbp-CDh] BYREF
  char v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  int *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  char *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  char *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  char *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  _BYTE v46[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v47[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v48[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v49[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  int *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  int *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  int *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]
  int *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  int *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  char *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  __int64 *v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  __int64 *v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  char *v68; // [rsp+1D0h] [rbp+D0h]
  __int64 v69; // [rsp+1D8h] [rbp+D8h]
  __int64 *v70; // [rsp+1E0h] [rbp+E0h]
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  __int64 *v72; // [rsp+1F0h] [rbp+F0h]
  __int64 v73; // [rsp+1F8h] [rbp+F8h]
  int *v74; // [rsp+200h] [rbp+100h]
  __int64 v75; // [rsp+208h] [rbp+108h]
  int *v76; // [rsp+210h] [rbp+110h]
  __int64 v77; // [rsp+218h] [rbp+118h]
  int *v78; // [rsp+220h] [rbp+120h]
  __int64 v79; // [rsp+228h] [rbp+128h]

  if ( (unsigned int)dword_140177178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x400000000000LL, a3, a1) )
    {
      v4 = *(_QWORD *)(v3 + 24);
      v35 = 16LL;
      v37 = 16LL;
      v34 = v4 + 5128;
      v36 = v3 + 2104;
      v19 = *(_DWORD *)(v4 + 56);
      v38 = &v19;
      v14 = *(_BYTE *)(v3 + 104);
      v40 = &v14;
      v15 = *(_BYTE *)(v3 + 105);
      v42 = &v15;
      v16 = *(_BYTE *)(v3 + 106);
      v44 = &v16;
      v39 = 4LL;
      v41 = 1LL;
      v43 = 1LL;
      v45 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v46, *(const wchar_t **)(v4 + 4784));
      tlgCreate1Sz_char((__int64)v47, (char *)(v5 + 168));
      tlgCreate1Sz_char((__int64)v48, (char *)(v6 + 177));
      tlgCreate1Sz_char((__int64)v49, (char *)(v7 + 242));
      v9 = *(unsigned int *)(v8 + 3372);
      v50 = &v20;
      v21 = *(_DWORD *)(v8 + 3376);
      v52 = &v21;
      v22 = *(_DWORD *)(v8 + 3380);
      v54 = &v22;
      v23 = *(_DWORD *)(v8 + 3384);
      v56 = &v23;
      v24 = *(_DWORD *)(v8 + 3388);
      v58 = &v24;
      v25 = *(_DWORD *)(v8 + 3392);
      v60 = &v25;
      v11 = v10 & (*(_BYTE *)(v8 + 506) >> 1);
      v20 = v9;
      v17 = v11;
      v62 = &v17;
      v29 = *(_QWORD *)(v8 + 2232);
      v64 = &v29;
      v51 = 4LL;
      v53 = 4LL;
      v55 = 4LL;
      v57 = 4LL;
      v59 = 4LL;
      v61 = 4LL;
      v63 = v10;
      v30 = *(_QWORD *)(v8 + 2240);
      v66 = &v30;
      v18 = *((_BYTE *)v12 + 8);
      v68 = &v18;
      v31 = *(_QWORD *)(v8 + 2248);
      v70 = &v31;
      v32 = *(_QWORD *)(v8 + 2256);
      v72 = &v32;
      v26 = *(_DWORD *)(v8 + 2264);
      v74 = &v26;
      v27 = *(_DWORD *)(v8 + 2268);
      v76 = &v27;
      v28 = *v12;
      v78 = &v28;
      v65 = 8LL;
      v67 = 8LL;
      v69 = v10;
      v71 = 8LL;
      v73 = 8LL;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v9, (unsigned __int8 *)dword_140168959, v13, v8, 0x1Bu, &v33);
    }
  }
}
