/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted
 * Callers:
 *     NtfsDeleteUsnSpecial
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  _OWORD *v9; // rax
  _OWORD *v10; // rax
  LPCGUID ActivityIdThread; // rax
  GUID v12; // xmm0
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // al
  int v18; // edx
  int v19; // ecx
  bool v20; // al
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v29[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v30; // [rsp+90h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  __int64 v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  __int64 v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  char *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]
  __int64 v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  __int64 v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  __int64 *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  __int64 v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  _DWORD *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  __int64 v50; // [rsp+158h] [rbp+50h]
  _DWORD v51[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  __int64 v54; // [rsp+178h] [rbp+70h]
  _DWORD v55[2]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  __int64 v58; // [rsp+198h] [rbp+90h]
  _DWORD v59[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  __int64 v62; // [rsp+1B8h] [rbp+B0h]
  _DWORD v63[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 *v64; // [rsp+1C8h] [rbp+C0h]
  __int64 v65; // [rsp+1D0h] [rbp+C8h]
  char *v66; // [rsp+1D8h] [rbp+D0h]
  __int64 v67; // [rsp+1E0h] [rbp+D8h]
  char *v68; // [rsp+1E8h] [rbp+E0h]
  __int64 v69; // [rsp+1F0h] [rbp+E8h]
  __int64 *v70; // [rsp+1F8h] [rbp+F0h]
  __int64 v71; // [rsp+200h] [rbp+F8h]
  __int64 *v72; // [rsp+208h] [rbp+100h]
  __int64 v73; // [rsp+210h] [rbp+108h]
  __int64 *v74; // [rsp+218h] [rbp+110h]
  __int64 v75; // [rsp+220h] [rbp+118h]
  __int64 *v76; // [rsp+228h] [rbp+120h]
  __int64 v77; // [rsp+230h] [rbp+128h]
  _OWORD *v78; // [rsp+238h] [rbp+130h]
  __int64 v79; // [rsp+240h] [rbp+138h]
  char *v80; // [rsp+248h] [rbp+140h]
  __int64 v81; // [rsp+250h] [rbp+148h]

  v30 = 0LL;
  memset((char *)v29 + 8, 0, 24);
  if ( a1 && (v9 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    v29[1] = *v9;
    *((_QWORD *)&v29[0] + 1) = &v29[1];
    v10 = &v29[1];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      v10 = &v29[1];
      v29[1] = v12;
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)&v29[0] + 1) = v10;
  }
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v34 = v13;
      v32 = &v25;
      v25 = 0x1000000LL;
      v36 = a2 + 7824;
      HIDWORD(v22) = *(_DWORD *)(a2 + 8536);
      v38 = (char *)&v22 + 4;
      v40 = a2 + 8512;
      v42 = a2 + 8528;
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v33 = 8LL;
      v35 = 16LL;
      v37 = 16LL;
      v39 = 4LL;
      v41 = 16LL;
      v43 = 8LL;
      if ( v14 != 2048 && (v15 = *(_QWORD *)(a2 + 248)) != 0 && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
      {
        v17 = BYTE1(*(_DWORD *)(v16 + 48)) & 1;
      }
      else
      {
        v17 = 0;
      }
      v18 = *(_DWORD *)(a2 + 6660);
      v19 = 0;
      LOBYTE(v22) = v17;
      v44 = &v22;
      v46 = a2 + 7808;
      v48 = v51;
      v50 = *(_QWORD *)(a2 + 6672);
      v51[0] = *(unsigned __int16 *)(a2 + 6664);
      v52 = v55;
      v54 = *(_QWORD *)(a2 + 6688);
      v55[0] = *(unsigned __int16 *)(a2 + 6680);
      v56 = v59;
      v58 = *(_QWORD *)(a2 + 6704);
      v59[0] = *(unsigned __int16 *)(a2 + 6696);
      v60 = v63;
      v62 = *(_QWORD *)(a2 + 6720);
      v63[0] = *(unsigned __int16 *)(a2 + 6712);
      v45 = 1LL;
      v47 = 16LL;
      v64 = &v23;
      if ( (unsigned int)(v18 - 1) <= 0x13 )
      {
        v19 = v18;
      }
      HIDWORD(v23) = *(_DWORD *)(a2 + 6792);
      v66 = (char *)&v23 + 4;
      v20 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v49 = 2LL;
      BYTE1(v22) = v20;
      v68 = (char *)&v22 + 1;
      v26 = *a3;
      v70 = &v26;
      v27 = a3[1];
      v72 = &v27;
      v28 = a3[2];
      v74 = &v28;
      v76 = &v24;
      v51[1] = 0;
      v53 = 2LL;
      v55[1] = 0;
      v57 = 2LL;
      v59[1] = 0;
      v61 = 2LL;
      v63[1] = 0;
      LODWORD(v23) = v19;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 1LL;
      v71 = 8LL;
      v73 = 8LL;
      v75 = 8LL;
      v77 = 4LL;
      v79 = 8LL;
      v78 = v29;
      v81 = 4LL;
      v80 = (char *)&v24 + 4;
      LOBYTE(v10) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1400961B8,
                      byte_140072465,
                      0LL,
                      0LL,
                      0x1Bu,
                      &v31,
                      v22,
                      v23,
                      __PAIR64__(a6, a4),
                      v25,
                      v26,
                      v27,
                      v28,
                      a5,
                      *((_QWORD *)&v29[0] + 1),
                      v29[1],
                      v30);
    }
  }
  return (char)v10;
}
