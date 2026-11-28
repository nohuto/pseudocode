/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1400F98FC
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  _OWORD *v9; // rax
  _OWORD *v10; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // al
  int v18; // edx
  int v19; // ecx
  bool v20; // al
  char v22; // [rsp+38h] [rbp-D0h] BYREF
  bool v23; // [rsp+39h] [rbp-CFh] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v33[3]; // [rsp+70h] [rbp-98h] BYREF
  char v34[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  __int64 v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  __int64 v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  int *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  __int64 v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  char *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  __int64 v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  _DWORD *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  __int64 v53; // [rsp+158h] [rbp+50h]
  _DWORD v54[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v55; // [rsp+168h] [rbp+60h]
  __int64 v56; // [rsp+170h] [rbp+68h]
  __int64 v57; // [rsp+178h] [rbp+70h]
  _DWORD v58[2]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v59; // [rsp+188h] [rbp+80h]
  __int64 v60; // [rsp+190h] [rbp+88h]
  __int64 v61; // [rsp+198h] [rbp+90h]
  _DWORD v62[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v63; // [rsp+1A8h] [rbp+A0h]
  __int64 v64; // [rsp+1B0h] [rbp+A8h]
  __int64 v65; // [rsp+1B8h] [rbp+B0h]
  _DWORD v66[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  int *v67; // [rsp+1C8h] [rbp+C0h]
  __int64 v68; // [rsp+1D0h] [rbp+C8h]
  int *v69; // [rsp+1D8h] [rbp+D0h]
  __int64 v70; // [rsp+1E0h] [rbp+D8h]
  bool *v71; // [rsp+1E8h] [rbp+E0h]
  __int64 v72; // [rsp+1F0h] [rbp+E8h]
  __int64 *v73; // [rsp+1F8h] [rbp+F0h]
  __int64 v74; // [rsp+200h] [rbp+F8h]
  __int64 *v75; // [rsp+208h] [rbp+100h]
  __int64 v76; // [rsp+210h] [rbp+108h]
  __int64 *v77; // [rsp+218h] [rbp+110h]
  __int64 v78; // [rsp+220h] [rbp+118h]
  int *v79; // [rsp+228h] [rbp+120h]
  __int64 v80; // [rsp+230h] [rbp+128h]
  _OWORD *v81; // [rsp+238h] [rbp+130h]
  __int64 v82; // [rsp+240h] [rbp+138h]
  int *v83; // [rsp+248h] [rbp+140h]
  __int64 v84; // [rsp+250h] [rbp+148h]

  v33[2] = 0LL;
  memset((char *)v33 + 8, 0, 24);
  if ( a1 && (v9 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    v33[1] = *v9;
    *((_QWORD *)&v33[0] + 1) = &v33[1];
    v10 = &v33[1];
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      v10 = &v33[1];
      v33[1] = v12;
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)&v33[0] + 1) = v10;
  }
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v37 = v13;
      v35 = &v29;
      v29 = 0x1000000LL;
      v39 = a2 + 7824;
      v24 = *(_DWORD *)(a2 + 8536);
      v41 = &v24;
      v43 = a2 + 8512;
      v45 = a2 + 8528;
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v36 = 8LL;
      v38 = 16LL;
      v40 = 16LL;
      v42 = 4LL;
      v44 = 16LL;
      v46 = 8LL;
      if ( v14 != 2048 && (v15 = *(_QWORD *)(a2 + 248)) != 0 && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
        v17 = BYTE1(*(_DWORD *)(v16 + 48)) & 1;
      else
        v17 = 0;
      v18 = *(_DWORD *)(a2 + 6660);
      v19 = 0;
      v22 = v17;
      v47 = &v22;
      v49 = a2 + 7808;
      v51 = v54;
      v53 = *(_QWORD *)(a2 + 6672);
      v54[0] = *(unsigned __int16 *)(a2 + 6664);
      v55 = v58;
      v57 = *(_QWORD *)(a2 + 6688);
      v58[0] = *(unsigned __int16 *)(a2 + 6680);
      v59 = v62;
      v61 = *(_QWORD *)(a2 + 6704);
      v62[0] = *(unsigned __int16 *)(a2 + 6696);
      v63 = v66;
      v65 = *(_QWORD *)(a2 + 6720);
      v66[0] = *(unsigned __int16 *)(a2 + 6712);
      v48 = 1LL;
      v50 = 16LL;
      v67 = &v25;
      if ( (unsigned int)(v18 - 1) <= 0x13 )
        v19 = v18;
      v26 = *(_DWORD *)(a2 + 6792);
      v69 = &v26;
      v20 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v52 = 2LL;
      v23 = v20;
      v71 = &v23;
      v30 = *a3;
      v73 = &v30;
      v31 = a3[1];
      v75 = &v31;
      v32 = a3[2];
      v77 = &v32;
      v79 = &v27;
      *(_QWORD *)&v33[0] = a5;
      v54[1] = 0;
      v56 = 2LL;
      v58[1] = 0;
      v60 = 2LL;
      v62[1] = 0;
      v64 = 2LL;
      v66[1] = 0;
      v25 = v19;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 1LL;
      v74 = 8LL;
      v76 = 8LL;
      v78 = 8LL;
      v27 = a4;
      v80 = 4LL;
      v82 = 8LL;
      v81 = v33;
      v28 = a6;
      v84 = 4LL;
      v83 = &v28;
      LOBYTE(v10) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1400961B8,
                      byte_140072465,
                      0LL,
                      0LL,
                      0x1Bu,
                      (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  return (char)v10;
}
