/*
 * XREFs of NtfsTelemetryFailedLogOnMount @ 0x1400F640C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedLogOnMount(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  char v6; // r9
  __int64 v7; // r10
  int v8; // r11d
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // al
  int v13; // edx
  int v14; // ecx
  bool v15; // al
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  bool v17; // [rsp+31h] [rbp-CFh] BYREF
  char v18; // [rsp+32h] [rbp-CEh] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  int *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  char *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  _DWORD *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  __int64 v45; // [rsp+110h] [rbp+10h]
  _DWORD v46[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+130h] [rbp+30h]
  _DWORD v50[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  __int64 v53; // [rsp+150h] [rbp+50h]
  _DWORD v54[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 v57; // [rsp+170h] [rbp+70h]
  _DWORD v58[2]; // [rsp+178h] [rbp+78h] BYREF
  int *v59; // [rsp+180h] [rbp+80h]
  __int64 v60; // [rsp+188h] [rbp+88h]
  int *v61; // [rsp+190h] [rbp+90h]
  __int64 v62; // [rsp+198h] [rbp+98h]
  bool *v63; // [rsp+1A0h] [rbp+A0h]
  __int64 v64; // [rsp+1A8h] [rbp+A8h]
  int *v65; // [rsp+1B0h] [rbp+B0h]
  __int64 v66; // [rsp+1B8h] [rbp+B8h]
  char *v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  __int64 *v69; // [rsp+1D0h] [rbp+D0h]
  __int64 v70; // [rsp+1D8h] [rbp+D8h]
  __int64 *v71; // [rsp+1E0h] [rbp+E0h]
  __int64 v72; // [rsp+1E8h] [rbp+E8h]
  int *v73; // [rsp+1F0h] [rbp+F0h]
  __int64 v74; // [rsp+1F8h] [rbp+F8h]
  int *v75; // [rsp+200h] [rbp+100h]
  __int64 v76; // [rsp+208h] [rbp+108h]

  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v9 = *(_DWORD *)(v7 + 4);
    v29 = &v25;
    v31 = v7 + 7824;
    v19 = *(_DWORD *)(v7 + 8536);
    v33 = &v19;
    v35 = v7 + 8512;
    v37 = v7 + 8528;
    v25 = 0x1000000LL;
    v30 = 8LL;
    v32 = 16LL;
    v34 = 4LL;
    v36 = 16LL;
    v38 = 8LL;
    if ( (v9 & 0xC00) != 0x800 && (v10 = *(_QWORD *)(v7 + 248)) != 0 && (v11 = *(_QWORD *)(v10 + 16)) != 0 )
      v12 = BYTE1(*(_DWORD *)(v11 + 48)) & 1;
    else
      v12 = 0;
    v13 = *(_DWORD *)(v7 + 6660);
    v14 = 0;
    v16 = v12;
    v39 = &v16;
    v41 = v7 + 7808;
    v43 = v46;
    v45 = *(_QWORD *)(v7 + 6672);
    v46[0] = *(unsigned __int16 *)(v7 + 6664);
    v47 = v50;
    v49 = *(_QWORD *)(v7 + 6688);
    v50[0] = *(unsigned __int16 *)(v7 + 6680);
    v51 = v54;
    v53 = *(_QWORD *)(v7 + 6704);
    v54[0] = *(unsigned __int16 *)(v7 + 6696);
    v55 = v58;
    v57 = *(_QWORD *)(v7 + 6720);
    v58[0] = *(unsigned __int16 *)(v7 + 6712);
    v40 = 1LL;
    v42 = 16LL;
    v59 = &v20;
    if ( (unsigned int)(v13 - 1) <= 0x13 )
      v14 = v13;
    v21 = *(_DWORD *)(v7 + 6792);
    v61 = &v21;
    v15 = (*(_DWORD *)(v7 + 28) & 4) != 0;
    v44 = 2LL;
    v17 = v15;
    v63 = &v17;
    v65 = &v22;
    v67 = &v18;
    v26 = a5;
    v69 = &v26;
    v27 = a6;
    v71 = &v27;
    v73 = &v23;
    v46[1] = 0;
    v48 = 2LL;
    v50[1] = 0;
    v52 = 2LL;
    v54[1] = 0;
    v56 = 2LL;
    v58[1] = 0;
    v20 = v14;
    v60 = 4LL;
    v62 = 4LL;
    v64 = 1LL;
    v22 = v8;
    v66 = 4LL;
    v18 = v6;
    v68 = 1LL;
    v70 = 8LL;
    v72 = 8LL;
    v23 = v9;
    v24 = *(_DWORD *)(v7 + 24);
    v74 = 4LL;
    v75 = &v24;
    v76 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_1400740B7,
      0LL,
      0LL,
      0x1Au,
      (PEVENT_DATA_DESCRIPTOR)v28);
  }
}
