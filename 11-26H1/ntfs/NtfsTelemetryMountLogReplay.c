/*
 * XREFs of NtfsTelemetryMountLogReplay @ 0x140263F4C
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryMountLogReplay(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  int v4; // eax
  char v5; // al
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  bool v11; // [rsp+31h] [rbp-CFh] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  char v20[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  __int64 v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  char *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  _DWORD *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  __int64 v37; // [rsp+100h] [rbp+0h]
  _DWORD v38[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  __int64 v41; // [rsp+120h] [rbp+20h]
  _DWORD v42[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  __int64 v45; // [rsp+140h] [rbp+40h]
  _DWORD v46[2]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  __int64 v49; // [rsp+160h] [rbp+60h]
  _DWORD v50[2]; // [rsp+168h] [rbp+68h] BYREF
  int *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  int *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  bool *v55; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  int *v57; // [rsp+1A0h] [rbp+A0h]
  __int64 v58; // [rsp+1A8h] [rbp+A8h]
  int *v59; // [rsp+1B0h] [rbp+B0h]
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  int *v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]
  __int64 *v63; // [rsp+1D0h] [rbp+D0h]
  __int64 v64; // [rsp+1D8h] [rbp+D8h]

  if ( (unsigned int)dword_1400961B8 > 5
    && (qword_1400961C8 & 0x400000000000LL) != 0
    && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
  {
    v22 = 8LL;
    v21 = &v18;
    v24 = 16LL;
    v23 = a2 + 7824;
    v12 = *(_DWORD *)(a2 + 8536);
    v25 = &v12;
    v27 = a2 + 8512;
    v29 = a2 + 8528;
    v4 = *(_DWORD *)(a2 + 4) & 0xC00;
    v18 = 1LL;
    v26 = 4LL;
    v28 = 16LL;
    v30 = 8LL;
    if ( v4 != 2048 && (v8 = *(_QWORD *)(a2 + 248)) != 0 && (v9 = *(_QWORD *)(v8 + 16)) != 0 )
      v5 = BYTE1(*(_DWORD *)(v9 + 48)) & 1;
    else
      v5 = 0;
    v10 = v5;
    v31 = &v10;
    v33 = a2 + 7808;
    v35 = v38;
    v37 = *(_QWORD *)(a2 + 6672);
    v38[0] = *(unsigned __int16 *)(a2 + 6664);
    v39 = v42;
    v41 = *(_QWORD *)(a2 + 6688);
    v42[0] = *(unsigned __int16 *)(a2 + 6680);
    v43 = v46;
    v45 = *(_QWORD *)(a2 + 6704);
    v46[0] = *(unsigned __int16 *)(a2 + 6696);
    v47 = v50;
    v49 = *(_QWORD *)(a2 + 6720);
    v50[0] = *(unsigned __int16 *)(a2 + 6712);
    v6 = *(_DWORD *)(a2 + 6660);
    v32 = 1LL;
    v34 = 16LL;
    v36 = 2LL;
    v38[1] = 0;
    v40 = 2LL;
    v42[1] = 0;
    v44 = 2LL;
    v46[1] = 0;
    v48 = 2LL;
    v50[1] = 0;
    if ( v6 <= 0 || v6 >= 21 )
      v6 = 0;
    v13 = v6;
    v52 = 4LL;
    v51 = &v13;
    v14 = *(_DWORD *)(a2 + 6792);
    v53 = &v14;
    v7 = *(_DWORD *)(a2 + 28);
    v54 = 4LL;
    v11 = (v7 & 4) != 0;
    v55 = &v11;
    v57 = &v15;
    v16 = *a4;
    v59 = &v16;
    v17 = a4[1];
    v61 = &v17;
    v63 = &v19;
    v56 = 1LL;
    v15 = a3;
    v58 = 4LL;
    v60 = 4LL;
    v62 = 4LL;
    v19 = 0x1000000LL;
    v64 = 8LL;
    tlgWriteAgg((__int64)&dword_1400961B8, byte_140073B85, a3, 0x18u, (__int64)v20);
  }
}
