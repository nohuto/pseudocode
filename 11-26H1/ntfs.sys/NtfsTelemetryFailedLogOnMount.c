/*
 * XREFs of NtfsTelemetryFailedLogOnMount
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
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
  unsigned int v8; // r11d
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // al
  int v13; // edx
  int v14; // ecx
  bool v15; // al
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int64 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  _DWORD *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  __int64 v40; // [rsp+110h] [rbp+10h]
  _DWORD v41[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  __int64 v44; // [rsp+130h] [rbp+30h]
  _DWORD v45[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  __int64 v48; // [rsp+150h] [rbp+50h]
  _DWORD v49[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v50; // [rsp+160h] [rbp+60h]
  __int64 v51; // [rsp+168h] [rbp+68h]
  __int64 v52; // [rsp+170h] [rbp+70h]
  _DWORD v53[2]; // [rsp+178h] [rbp+78h] BYREF
  __int64 *v54; // [rsp+180h] [rbp+80h]
  __int64 v55; // [rsp+188h] [rbp+88h]
  char *v56; // [rsp+190h] [rbp+90h]
  __int64 v57; // [rsp+198h] [rbp+98h]
  char *v58; // [rsp+1A0h] [rbp+A0h]
  __int64 v59; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *v60; // [rsp+1B0h] [rbp+B0h]
  __int64 v61; // [rsp+1B8h] [rbp+B8h]
  char *v62; // [rsp+1C0h] [rbp+C0h]
  __int64 v63; // [rsp+1C8h] [rbp+C8h]
  __int64 *v64; // [rsp+1D0h] [rbp+D0h]
  __int64 v65; // [rsp+1D8h] [rbp+D8h]
  __int64 *v66; // [rsp+1E0h] [rbp+E0h]
  __int64 v67; // [rsp+1E8h] [rbp+E8h]
  char *v68; // [rsp+1F0h] [rbp+F0h]
  __int64 v69; // [rsp+1F8h] [rbp+F8h]
  __int64 *v70; // [rsp+200h] [rbp+100h]
  __int64 v71; // [rsp+208h] [rbp+108h]

  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v9 = *(_DWORD *)(v7 + 4);
    v24 = &v20;
    v26 = v7 + 7824;
    HIDWORD(v16) = *(_DWORD *)(v7 + 8536);
    v28 = (char *)&v16 + 4;
    v30 = v7 + 8512;
    v32 = v7 + 8528;
    v20 = 0x1000000LL;
    v25 = 8LL;
    v27 = 16LL;
    v29 = 4LL;
    v31 = 16LL;
    v33 = 8LL;
    if ( (v9 & 0xC00) != 0x800 && (v10 = *(_QWORD *)(v7 + 248)) != 0 && (v11 = *(_QWORD *)(v10 + 16)) != 0 )
    {
      v12 = BYTE1(*(_DWORD *)(v11 + 48)) & 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = *(_DWORD *)(v7 + 6660);
    v14 = 0;
    LOBYTE(v16) = v12;
    v34 = &v16;
    v36 = v7 + 7808;
    v38 = v41;
    v40 = *(_QWORD *)(v7 + 6672);
    v41[0] = *(unsigned __int16 *)(v7 + 6664);
    v42 = v45;
    v44 = *(_QWORD *)(v7 + 6688);
    v45[0] = *(unsigned __int16 *)(v7 + 6680);
    v46 = v49;
    v48 = *(_QWORD *)(v7 + 6704);
    v49[0] = *(unsigned __int16 *)(v7 + 6696);
    v50 = v53;
    v52 = *(_QWORD *)(v7 + 6720);
    v53[0] = *(unsigned __int16 *)(v7 + 6712);
    v35 = 1LL;
    v37 = 16LL;
    v54 = &v17;
    if ( (unsigned int)(v13 - 1) <= 0x13 )
    {
      v14 = v13;
    }
    HIDWORD(v17) = *(_DWORD *)(v7 + 6792);
    v56 = (char *)&v17 + 4;
    v15 = (*(_DWORD *)(v7 + 28) & 4) != 0;
    v39 = 2LL;
    BYTE1(v16) = v15;
    v58 = (char *)&v16 + 1;
    v60 = &v18;
    v62 = (char *)&v16 + 2;
    v21 = a5;
    v64 = &v21;
    v22 = a6;
    v66 = &v22;
    v68 = (char *)&v18 + 4;
    v41[1] = 0;
    v43 = 2LL;
    v45[1] = 0;
    v47 = 2LL;
    v49[1] = 0;
    v51 = 2LL;
    v53[1] = 0;
    LODWORD(v17) = v14;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 1LL;
    v18 = __PAIR64__(v9, v8);
    v61 = 4LL;
    BYTE2(v16) = v6;
    v63 = 1LL;
    v65 = 8LL;
    v67 = 8LL;
    LODWORD(v19) = *(_DWORD *)(v7 + 24);
    v69 = 4LL;
    v70 = &v19;
    v71 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_1400740B7,
      0LL,
      0LL,
      0x1Au,
      &v23,
      v16,
      v17,
      __PAIR64__(v9, v8),
      v19,
      v20,
      a5,
      a6);
  }
}
