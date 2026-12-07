/*
 * XREFs of NtfsTelemetryUsnCreate
 * Callers:
 *     NtfsSetupUsnJournal
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryUsnCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  _OWORD *v7; // rax
  __int128 *v8; // rax
  LPCGUID ActivityIdThread; // rax
  GUID v10; // xmm0
  __int128 *v11; // rdi
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const char *v14; // r9
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // al
  int v19; // edx
  int v20; // ecx
  bool v21; // al
  __int64 v22; // rcx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h] BYREF
  _OWORD v34[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  __int128 *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  char *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  __int64 v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  __int64 v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  __int64 *v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  __int64 v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  _DWORD *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  __int64 v55; // [rsp+168h] [rbp+60h]
  _DWORD v56[2]; // [rsp+170h] [rbp+68h] BYREF
  _DWORD *v57; // [rsp+178h] [rbp+70h]
  __int64 v58; // [rsp+180h] [rbp+78h]
  __int64 v59; // [rsp+188h] [rbp+80h]
  _DWORD v60[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v61; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  __int64 v63; // [rsp+1A8h] [rbp+A0h]
  _DWORD v64[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v65; // [rsp+1B8h] [rbp+B0h]
  __int64 v66; // [rsp+1C0h] [rbp+B8h]
  __int64 v67; // [rsp+1C8h] [rbp+C0h]
  _DWORD v68[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int *v69; // [rsp+1D8h] [rbp+D0h]
  __int64 v70; // [rsp+1E0h] [rbp+D8h]
  int *v71; // [rsp+1E8h] [rbp+E0h]
  __int64 v72; // [rsp+1F0h] [rbp+E8h]
  char *v73; // [rsp+1F8h] [rbp+F0h]
  __int64 v74; // [rsp+200h] [rbp+F8h]
  _BYTE v75[16]; // [rsp+208h] [rbp+100h] BYREF
  __int64 *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  __int64 *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  __int64 *v80; // [rsp+238h] [rbp+130h]
  __int64 v81; // [rsp+240h] [rbp+138h]
  __int64 *v82; // [rsp+248h] [rbp+140h]
  __int64 v83; // [rsp+250h] [rbp+148h]
  __int64 *v84; // [rsp+258h] [rbp+150h]
  __int64 v85; // [rsp+260h] [rbp+158h]
  __int64 *v86; // [rsp+268h] [rbp+160h]
  __int64 v87; // [rsp+270h] [rbp+168h]
  __int64 *v88; // [rsp+278h] [rbp+170h]
  __int64 v89; // [rsp+280h] [rbp+178h]
  _OWORD *v90; // [rsp+288h] [rbp+180h]
  __int64 v91; // [rsp+290h] [rbp+188h]

  v35 = 0LL;
  memset((char *)v34 + 8, 0, 24);
  if ( a1 && (v7 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    v34[1] = *v7;
    *((_QWORD *)&v34[0] + 1) = &v34[1];
    v8 = &v34[1];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v10 = *ActivityIdThread;
      v8 = &v34[1];
      v34[1] = v10;
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)&v34[0] + 1) = v8;
  }
  v11 = &v35;
  if ( v8 )
  {
    v11 = v8;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName((__int64)CurrentProcess);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v26 = 0x1000000LL;
      v37 = &v26;
      v38 = 8LL;
      v41 = a2 + 7824;
      HIDWORD(v23) = *(_DWORD *)(a2 + 8536);
      v43 = (char *)&v23 + 4;
      v45 = a2 + 8512;
      v47 = a2 + 8528;
      v15 = *(_DWORD *)(a2 + 4) & 0xC00;
      v39 = v11;
      v40 = 16LL;
      v42 = 16LL;
      v44 = 4LL;
      v46 = 16LL;
      v48 = 8LL;
      if ( v15 != 2048 && (v16 = *(_QWORD *)(a2 + 248)) != 0 && (v17 = *(_QWORD *)(v16 + 16)) != 0 )
      {
        v18 = BYTE1(*(_DWORD *)(v17 + 48)) & 1;
      }
      else
      {
        v18 = 0;
      }
      v19 = *(_DWORD *)(a2 + 6660);
      v20 = 0;
      LOBYTE(v23) = v18;
      v49 = &v23;
      v51 = a2 + 7808;
      v53 = v56;
      v55 = *(_QWORD *)(a2 + 6672);
      v56[0] = *(unsigned __int16 *)(a2 + 6664);
      v57 = v60;
      v59 = *(_QWORD *)(a2 + 6688);
      v60[0] = *(unsigned __int16 *)(a2 + 6680);
      v61 = v64;
      v63 = *(_QWORD *)(a2 + 6704);
      v64[0] = *(unsigned __int16 *)(a2 + 6696);
      v65 = v68;
      v67 = *(_QWORD *)(a2 + 6720);
      v68[0] = *(unsigned __int16 *)(a2 + 6712);
      v50 = 1LL;
      v52 = 16LL;
      v69 = &v24;
      if ( (unsigned int)(v19 - 1) <= 0x13 )
      {
        v20 = v19;
      }
      v25 = *(_DWORD *)(a2 + 6792);
      v71 = &v25;
      v21 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v24 = v20;
      BYTE1(v23) = v21;
      v54 = 2LL;
      v73 = (char *)&v23 + 1;
      v56[1] = 0;
      v58 = 2LL;
      v60[1] = 0;
      v62 = 2LL;
      v64[1] = 0;
      v66 = 2LL;
      v68[1] = 0;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 1LL;
      tlgCreate1Sz_char((__int64)v75, v14);
      v22 = *a3;
      v76 = &v27;
      v28 = a3[1];
      v78 = &v28;
      v29 = a3[2];
      v80 = &v29;
      v30 = *a4;
      v27 = v22;
      v77 = 8LL;
      v79 = 8LL;
      v81 = 8LL;
      v82 = &v30;
      v31 = a4[1];
      v83 = 8LL;
      v84 = &v31;
      v32 = *(_QWORD *)(a2 + 1896);
      v86 = &v32;
      v33 = *(_QWORD *)(a2 + 1904);
      v88 = &v33;
      *(_QWORD *)&v34[0] = *(_QWORD *)(a2 + 1912);
      v90 = v34;
      v85 = 8LL;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_1400728C1, 0LL, 0LL, 0x1Eu, &v36, v23);
    }
  }
  return result;
}
