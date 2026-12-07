/*
 * XREFs of NtfsTelemetryMount
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtfsTelemetryPostVolumeInfo
 */

void __fastcall NtfsTelemetryMount(__int64 a1, __int128 **a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // al
  int v13; // edx
  int v14; // ecx
  unsigned int v15; // edx
  bool v16; // al
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int64 *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int64 v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  _DWORD *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  __int64 v41; // [rsp+110h] [rbp+10h]
  _DWORD v42[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  __int64 v45; // [rsp+130h] [rbp+30h]
  _DWORD v46[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h]
  _DWORD v50[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  __int64 v53; // [rsp+170h] [rbp+70h]
  _DWORD v54[2]; // [rsp+178h] [rbp+78h] BYREF
  char *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]
  __int64 *v57; // [rsp+190h] [rbp+90h]
  __int64 v58; // [rsp+198h] [rbp+98h]
  char *v59; // [rsp+1A0h] [rbp+A0h]
  __int64 v60; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v61; // [rsp+1B0h] [rbp+B0h]
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  __int64 v63; // [rsp+1C0h] [rbp+C0h]
  _DWORD v64[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 *v65; // [rsp+1D0h] [rbp+D0h]
  __int64 v66; // [rsp+1D8h] [rbp+D8h]
  __int64 v67; // [rsp+1E0h] [rbp+E0h]
  __int64 v68; // [rsp+1E8h] [rbp+E8h]
  char *v69; // [rsp+1F0h] [rbp+F0h]
  __int64 v70; // [rsp+1F8h] [rbp+F8h]
  char *v71; // [rsp+200h] [rbp+100h]
  __int64 v72; // [rsp+208h] [rbp+108h]
  __int64 *v73; // [rsp+210h] [rbp+110h]
  __int64 v74; // [rsp+218h] [rbp+118h]
  char *v75; // [rsp+220h] [rbp+120h]
  __int64 v76; // [rsp+228h] [rbp+128h]
  __int64 v77; // [rsp+230h] [rbp+130h]
  __int64 v78; // [rsp+238h] [rbp+138h]
  __int64 *v79; // [rsp+240h] [rbp+140h]
  __int64 v80; // [rsp+248h] [rbp+148h]
  char *v81; // [rsp+250h] [rbp+150h]
  __int64 v82; // [rsp+258h] [rbp+158h]

  v23 = 0LL;
  if ( a2 && *a2 )
  {
    v23 = **a2;
  }
  NtfsTelemetryPostVolumeInfo(a3);
  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v9 = *(_DWORD *)(a3 + 4);
    v25 = &v21;
    v27 = a3 + 7824;
    LODWORD(v18) = *(_DWORD *)(a3 + 8536);
    v29 = &v18;
    v31 = a3 + 8512;
    v33 = a3 + 8528;
    v21 = 0x1000000LL;
    v26 = 8LL;
    v28 = 16LL;
    v30 = 4LL;
    v32 = 16LL;
    v34 = 8LL;
    if ( (v9 & 0xC00) != 0x800 && (v10 = *(_QWORD *)(a3 + 248)) != 0 && (v11 = *(_QWORD *)(v10 + 16)) != 0 )
    {
      v12 = BYTE1(*(_DWORD *)(v11 + 48)) & 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = *(_DWORD *)(a3 + 6660);
    v14 = 0;
    LOBYTE(v17) = v12;
    v35 = &v17;
    v37 = a3 + 7808;
    v39 = v42;
    v41 = *(_QWORD *)(a3 + 6672);
    v42[0] = *(unsigned __int16 *)(a3 + 6664);
    v43 = v46;
    v45 = *(_QWORD *)(a3 + 6688);
    v46[0] = *(unsigned __int16 *)(a3 + 6680);
    v47 = v50;
    v49 = *(_QWORD *)(a3 + 6704);
    v50[0] = *(unsigned __int16 *)(a3 + 6696);
    v51 = v54;
    v53 = *(_QWORD *)(a3 + 6720);
    v54[0] = *(unsigned __int16 *)(a3 + 6712);
    v36 = 1LL;
    v38 = 16LL;
    v55 = (char *)&v18 + 4;
    if ( (unsigned int)(v13 - 1) <= 0x13 )
    {
      v14 = v13;
    }
    v15 = *(_DWORD *)(a3 + 24);
    LODWORD(v19) = *(_DWORD *)(a3 + 6792);
    v57 = &v19;
    v16 = (*(_DWORD *)(a3 + 28) & 4) != 0;
    v40 = 2LL;
    BYTE1(v17) = v16;
    v59 = (char *)&v17 + 1;
    v61 = v64;
    v63 = *(_QWORD *)(a3 + 6736);
    v64[0] = *(unsigned __int16 *)(a3 + 6728);
    v65 = &v23;
    v67 = a3 + 7840;
    v69 = (char *)&v19 + 4;
    v42[1] = 0;
    v44 = 2LL;
    v46[1] = 0;
    v48 = 2LL;
    v50[1] = 0;
    v52 = 2LL;
    v54[1] = 0;
    HIDWORD(v18) = v14;
    v56 = 4LL;
    v58 = 4LL;
    v60 = 1LL;
    v62 = 2LL;
    v64[1] = 0;
    v66 = 16LL;
    v68 = 16LL;
    HIDWORD(v19) = a4;
    v70 = 4LL;
    BYTE2(v17) = (v15 & 0x40) != 0;
    v71 = (char *)&v17 + 2;
    v72 = 1LL;
    v73 = &v22;
    WORD2(v17) = 11;
    v75 = (char *)&v17 + 4;
    v77 = a7;
    v79 = &v20;
    v81 = (char *)&v20 + 4;
    v74 = 8LL;
    v76 = 2LL;
    v78 = 88LL;
    v80 = 4LL;
    v82 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_140073A33,
      0LL,
      0LL,
      0x1Fu,
      &v24,
      v17,
      v18,
      v19,
      __PAIR64__(v15, v9),
      v21,
      a5,
      v23);
  }
}
