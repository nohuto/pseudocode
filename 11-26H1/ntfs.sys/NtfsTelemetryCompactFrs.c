/*
 * XREFs of NtfsTelemetryCompactFrs
 * Callers:
 *     NtfsConsolidateAllFileRecords
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _UNKNOWN **v8; // rax
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // al
  int v17; // edx
  int v18; // ecx
  bool v19; // al
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  char *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  __int64 v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  __int64 v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  _DWORD *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int64 v48; // [rsp+138h] [rbp+30h]
  _DWORD v49[2]; // [rsp+140h] [rbp+38h] BYREF
  _DWORD *v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  __int64 v52; // [rsp+158h] [rbp+50h]
  _DWORD v53[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  __int64 v56; // [rsp+178h] [rbp+70h]
  _DWORD v57[2]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  __int64 v60; // [rsp+198h] [rbp+90h]
  _DWORD v61[2]; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 *v62; // [rsp+1A8h] [rbp+A0h]
  __int64 v63; // [rsp+1B0h] [rbp+A8h]
  char *v64; // [rsp+1B8h] [rbp+B0h]
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  char *v66; // [rsp+1C8h] [rbp+C0h]
  __int64 v67; // [rsp+1D0h] [rbp+C8h]
  __int64 *v68; // [rsp+1D8h] [rbp+D0h]
  __int64 v69; // [rsp+1E0h] [rbp+D8h]
  char *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  __int64 *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  __int64 *v74; // [rsp+208h] [rbp+100h]
  __int64 v75; // [rsp+210h] [rbp+108h]
  __int64 *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  _QWORD *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  _UNKNOWN *retaddr; // [rsp+250h] [rbp+148h] BYREF

  v8 = &retaddr;
  *(_OWORD *)&v28[1] = 0LL;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)&dword_1400961B8, 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      v32 = v12;
      v30 = &v24;
      v24 = 0x1000000LL;
      v34 = v11 + 7824;
      HIDWORD(v21) = *(_DWORD *)(v11 + 8536);
      v36 = (char *)&v21 + 4;
      v38 = v11 + 8512;
      v40 = v11 + 8528;
      v13 = *(_DWORD *)(v11 + 4) & 0xC00;
      v31 = 8LL;
      v33 = 16LL;
      v35 = 16LL;
      v37 = 4LL;
      v39 = 16LL;
      v41 = 8LL;
      if ( v13 != 2048 && (v14 = *(_QWORD *)(v11 + 248)) != 0 && (v15 = *(_QWORD *)(v14 + 16)) != 0 )
      {
        v16 = BYTE1(*(_DWORD *)(v15 + 48)) & 1;
      }
      else
      {
        v16 = 0;
      }
      v17 = *(_DWORD *)(v11 + 6660);
      v18 = 0;
      LOBYTE(v21) = v16;
      v42 = &v21;
      v44 = v11 + 7808;
      v46 = v49;
      v48 = *(_QWORD *)(v11 + 6672);
      v49[0] = *(unsigned __int16 *)(v11 + 6664);
      v50 = v53;
      v52 = *(_QWORD *)(v11 + 6688);
      v53[0] = *(unsigned __int16 *)(v11 + 6680);
      v54 = v57;
      v56 = *(_QWORD *)(v11 + 6704);
      v57[0] = *(unsigned __int16 *)(v11 + 6696);
      v58 = v61;
      v60 = *(_QWORD *)(v11 + 6720);
      v61[0] = *(unsigned __int16 *)(v11 + 6712);
      v43 = 1LL;
      v45 = 16LL;
      v62 = &v22;
      if ( (unsigned int)(v17 - 1) <= 0x13 )
      {
        v18 = v17;
      }
      HIDWORD(v22) = *(_DWORD *)(v11 + 6792);
      v64 = (char *)&v22 + 4;
      v19 = (*(_DWORD *)(v11 + 28) & 4) != 0;
      v47 = 2LL;
      BYTE1(v21) = v19;
      v66 = (char *)&v21 + 1;
      v68 = &v23;
      v70 = (char *)&v23 + 4;
      v72 = &v25;
      v74 = &v26;
      v49[1] = 0;
      v51 = 2LL;
      v53[1] = 0;
      v55 = 2LL;
      v57[1] = 0;
      v59 = 2LL;
      v61[1] = 0;
      LODWORD(v22) = v18;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 1LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 8LL;
      v75 = 8LL;
      v76 = &v27;
      v77 = 8LL;
      v78 = v28;
      v79 = 8LL;
      LOBYTE(v8) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1400961B8,
                     byte_140072A4B,
                     0LL,
                     0LL,
                     0x1Bu,
                     &v29,
                     v21,
                     v22,
                     __PAIR64__(a5, a3),
                     v24,
                     v10,
                     a6,
                     a7,
                     a8,
                     v28[1],
                     v28[2]);
    }
  }
  return (char)v8;
}
