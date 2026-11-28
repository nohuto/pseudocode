/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1400F4F78
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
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
  char v21; // [rsp+38h] [rbp-D0h] BYREF
  bool v22; // [rsp+39h] [rbp-CFh] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+70h] [rbp-98h] BYREF
  char v33[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int64 v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  __int64 v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  __int64 v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  char *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  __int64 v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  _DWORD *v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  __int64 v52; // [rsp+138h] [rbp+30h]
  _DWORD v53[2]; // [rsp+140h] [rbp+38h] BYREF
  _DWORD *v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  __int64 v56; // [rsp+158h] [rbp+50h]
  _DWORD v57[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v58; // [rsp+168h] [rbp+60h]
  __int64 v59; // [rsp+170h] [rbp+68h]
  __int64 v60; // [rsp+178h] [rbp+70h]
  _DWORD v61[2]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]
  __int64 v64; // [rsp+198h] [rbp+90h]
  _DWORD v65[2]; // [rsp+1A0h] [rbp+98h] BYREF
  int *v66; // [rsp+1A8h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  int *v68; // [rsp+1B8h] [rbp+B0h]
  __int64 v69; // [rsp+1C0h] [rbp+B8h]
  bool *v70; // [rsp+1C8h] [rbp+C0h]
  __int64 v71; // [rsp+1D0h] [rbp+C8h]
  int *v72; // [rsp+1D8h] [rbp+D0h]
  __int64 v73; // [rsp+1E0h] [rbp+D8h]
  int *v74; // [rsp+1E8h] [rbp+E0h]
  __int64 v75; // [rsp+1F0h] [rbp+E8h]
  __int64 *v76; // [rsp+1F8h] [rbp+F0h]
  __int64 v77; // [rsp+200h] [rbp+F8h]
  __int64 *v78; // [rsp+208h] [rbp+100h]
  __int64 v79; // [rsp+210h] [rbp+108h]
  __int64 *v80; // [rsp+218h] [rbp+110h]
  __int64 v81; // [rsp+220h] [rbp+118h]
  _QWORD *v82; // [rsp+228h] [rbp+120h]
  __int64 v83; // [rsp+230h] [rbp+128h]
  _UNKNOWN *retaddr; // [rsp+250h] [rbp+148h] BYREF

  v8 = &retaddr;
  *(_OWORD *)&v32[1] = 0LL;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)&dword_1400961B8, 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      v36 = v12;
      v34 = &v28;
      v28 = 0x1000000LL;
      v38 = v11 + 7824;
      v23 = *(_DWORD *)(v11 + 8536);
      v40 = &v23;
      v42 = v11 + 8512;
      v44 = v11 + 8528;
      v13 = *(_DWORD *)(v11 + 4) & 0xC00;
      v35 = 8LL;
      v37 = 16LL;
      v39 = 16LL;
      v41 = 4LL;
      v43 = 16LL;
      v45 = 8LL;
      if ( v13 != 2048 && (v14 = *(_QWORD *)(v11 + 248)) != 0 && (v15 = *(_QWORD *)(v14 + 16)) != 0 )
        v16 = BYTE1(*(_DWORD *)(v15 + 48)) & 1;
      else
        v16 = 0;
      v17 = *(_DWORD *)(v11 + 6660);
      v18 = 0;
      v21 = v16;
      v46 = &v21;
      v48 = v11 + 7808;
      v50 = v53;
      v52 = *(_QWORD *)(v11 + 6672);
      v53[0] = *(unsigned __int16 *)(v11 + 6664);
      v54 = v57;
      v56 = *(_QWORD *)(v11 + 6688);
      v57[0] = *(unsigned __int16 *)(v11 + 6680);
      v58 = v61;
      v60 = *(_QWORD *)(v11 + 6704);
      v61[0] = *(unsigned __int16 *)(v11 + 6696);
      v62 = v65;
      v64 = *(_QWORD *)(v11 + 6720);
      v65[0] = *(unsigned __int16 *)(v11 + 6712);
      v47 = 1LL;
      v49 = 16LL;
      v66 = &v24;
      if ( (unsigned int)(v17 - 1) <= 0x13 )
        v18 = v17;
      v25 = *(_DWORD *)(v11 + 6792);
      v68 = &v25;
      v19 = (*(_DWORD *)(v11 + 28) & 4) != 0;
      v51 = 2LL;
      v22 = v19;
      v70 = &v22;
      v72 = &v26;
      v27 = a5;
      v74 = &v27;
      v76 = &v29;
      v30 = a6;
      v78 = &v30;
      v31 = a7;
      v53[1] = 0;
      v55 = 2LL;
      v57[1] = 0;
      v59 = 2LL;
      v61[1] = 0;
      v63 = 2LL;
      v65[1] = 0;
      v24 = v18;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 1LL;
      v26 = a3;
      v73 = 4LL;
      v75 = 4LL;
      v29 = v10;
      v77 = 8LL;
      v79 = 8LL;
      v80 = &v31;
      v32[0] = a8;
      v81 = 8LL;
      v82 = v32;
      v83 = 8LL;
      LOBYTE(v8) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1400961B8,
                     byte_140072A4B,
                     0LL,
                     0LL,
                     0x1Bu,
                     (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  return (char)v8;
}
