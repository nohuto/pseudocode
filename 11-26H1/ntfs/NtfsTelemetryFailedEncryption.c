/*
 * XREFs of NtfsTelemetryFailedEncryption @ 0x1400F60AC
 * Callers:
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedEncryption(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, char a6, char a7)
{
  char v8; // r9
  __int64 v9; // r10
  int v10; // r11d
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // al
  int v15; // edx
  int v16; // ecx
  bool v17; // al
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  bool v19; // [rsp+31h] [rbp-CFh] BYREF
  char v20; // [rsp+32h] [rbp-CEh] BYREF
  char v21; // [rsp+33h] [rbp-CDh] BYREF
  char v22; // [rsp+34h] [rbp-CCh] BYREF
  char v23; // [rsp+35h] [rbp-CBh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  char v31[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  __int64 v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  __int64 v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  _DWORD *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int64 v50; // [rsp+110h] [rbp+10h]
  _DWORD v51[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  __int64 v54; // [rsp+130h] [rbp+30h]
  _DWORD v55[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  __int64 v58; // [rsp+150h] [rbp+50h]
  _DWORD v59[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v60; // [rsp+160h] [rbp+60h]
  __int64 v61; // [rsp+168h] [rbp+68h]
  __int64 v62; // [rsp+170h] [rbp+70h]
  _DWORD v63[2]; // [rsp+178h] [rbp+78h] BYREF
  int *v64; // [rsp+180h] [rbp+80h]
  __int64 v65; // [rsp+188h] [rbp+88h]
  int *v66; // [rsp+190h] [rbp+90h]
  __int64 v67; // [rsp+198h] [rbp+98h]
  bool *v68; // [rsp+1A0h] [rbp+A0h]
  __int64 v69; // [rsp+1A8h] [rbp+A8h]
  __int64 v70; // [rsp+1B0h] [rbp+B0h]
  __int64 v71; // [rsp+1B8h] [rbp+B8h]
  int *v72; // [rsp+1C0h] [rbp+C0h]
  __int64 v73; // [rsp+1C8h] [rbp+C8h]
  int *v74; // [rsp+1D0h] [rbp+D0h]
  __int64 v75; // [rsp+1D8h] [rbp+D8h]
  char *v76; // [rsp+1E0h] [rbp+E0h]
  __int64 v77; // [rsp+1E8h] [rbp+E8h]
  char *v78; // [rsp+1F0h] [rbp+F0h]
  __int64 v79; // [rsp+1F8h] [rbp+F8h]
  char *v80; // [rsp+200h] [rbp+100h]
  __int64 v81; // [rsp+208h] [rbp+108h]
  char *v82; // [rsp+210h] [rbp+110h]
  __int64 v83; // [rsp+218h] [rbp+118h]

  if ( a1 && (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v33 = 8LL;
    v32 = &v29;
    v29 = 1LL;
    v34 = &v30;
    v36 = v9 + 7824;
    v24 = *(_DWORD *)(v9 + 8536);
    v38 = &v24;
    v40 = v9 + 8512;
    v42 = v9 + 8528;
    v11 = *(_DWORD *)(v9 + 4) & 0xC00;
    v30 = 0x1000000LL;
    v35 = 8LL;
    v37 = 16LL;
    v39 = 4LL;
    v41 = 16LL;
    v43 = 8LL;
    if ( v11 != 2048 && (v12 = *(_QWORD *)(v9 + 248)) != 0 && (v13 = *(_QWORD *)(v12 + 16)) != 0 )
      v14 = BYTE1(*(_DWORD *)(v13 + 48)) & 1;
    else
      v14 = 0;
    v15 = *(_DWORD *)(v9 + 6660);
    v16 = 0;
    v18 = v14;
    v44 = &v18;
    v46 = v9 + 7808;
    v48 = v51;
    v50 = *(_QWORD *)(v9 + 6672);
    v51[0] = *(unsigned __int16 *)(v9 + 6664);
    v52 = v55;
    v54 = *(_QWORD *)(v9 + 6688);
    v55[0] = *(unsigned __int16 *)(v9 + 6680);
    v56 = v59;
    v58 = *(_QWORD *)(v9 + 6704);
    v59[0] = *(unsigned __int16 *)(v9 + 6696);
    v60 = v63;
    v62 = *(_QWORD *)(v9 + 6720);
    v63[0] = *(unsigned __int16 *)(v9 + 6712);
    v45 = 1LL;
    v47 = 16LL;
    v64 = &v25;
    if ( (unsigned int)(v15 - 1) <= 0x13 )
      v16 = v15;
    v26 = *(_DWORD *)(v9 + 6792);
    v66 = &v26;
    v17 = (*(_DWORD *)(v9 + 28) & 4) != 0;
    v49 = 2LL;
    v19 = v17;
    v68 = &v19;
    v70 = v9 + 7840;
    v72 = &v27;
    v74 = &v28;
    v76 = &v20;
    v21 = a5;
    v78 = &v21;
    v51[1] = 0;
    v53 = 2LL;
    v55[1] = 0;
    v57 = 2LL;
    v59[1] = 0;
    v61 = 2LL;
    v63[1] = 0;
    v25 = v16;
    v65 = 4LL;
    v67 = 4LL;
    v69 = 1LL;
    v71 = 16LL;
    v27 = a2;
    v73 = 4LL;
    v28 = v10;
    v75 = 4LL;
    v20 = v8;
    v77 = 1LL;
    v79 = 1LL;
    v22 = a6;
    v81 = 1LL;
    v80 = &v22;
    v23 = a7;
    v82 = &v23;
    v83 = 1LL;
    tlgWriteAgg((__int64)&dword_1400961B8, byte_1400716B7, 1LL, 0x1Cu, (__int64)v31);
  }
}
