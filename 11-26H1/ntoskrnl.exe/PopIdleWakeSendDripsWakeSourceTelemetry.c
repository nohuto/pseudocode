/*
 * XREFs of PopIdleWakeSendDripsWakeSourceTelemetry
 * Callers:
 *     PopIdleWakeTraceWakeSourceDiagnostic
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlInitUnicodeString
 */

void __fastcall PopIdleWakeSendDripsWakeSourceTelemetry(__int64 a1, int *a2, char a3)
{
  int v3; // r15d
  __int64 v7; // rsi
  int v8; // r10d
  unsigned int v9; // edx
  int v10; // edx
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edx
  unsigned int i; // r8d
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int128 v31; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v32; // [rsp+A0h] [rbp-60h]
  struct _EVENT_DATA_DESCRIPTOR v33; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  _DWORD *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int64 v40; // [rsp+100h] [rbp+0h]
  _DWORD v41[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  __int64 v44; // [rsp+120h] [rbp+20h]
  _DWORD v45[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  __int64 v48; // [rsp+140h] [rbp+40h]
  _DWORD v49[2]; // [rsp+148h] [rbp+48h] BYREF
  int *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  __int64 *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  __int64 *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  __int64 *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]
  int *v58; // [rsp+190h] [rbp+90h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  __int64 v60; // [rsp+1A0h] [rbp+A0h]
  int v61; // [rsp+1A8h] [rbp+A8h]
  int v62; // [rsp+1ACh] [rbp+ACh]
  void *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  __int64 v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  void *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  __int64 v69; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  int *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  __int64 *v73; // [rsp+200h] [rbp+100h]
  __int64 v74; // [rsp+208h] [rbp+108h]
  __int64 v75; // [rsp+210h] [rbp+110h]
  __int64 v76; // [rsp+218h] [rbp+118h]
  __int64 v77; // [rsp+220h] [rbp+120h]
  __int64 v78; // [rsp+228h] [rbp+128h]
  __int64 *v79; // [rsp+230h] [rbp+130h]
  __int64 v80; // [rsp+238h] [rbp+138h]
  __int64 v81; // [rsp+240h] [rbp+140h]
  __int64 v82; // [rsp+248h] [rbp+148h]
  __int64 v83; // [rsp+250h] [rbp+150h]
  __int64 v84; // [rsp+258h] [rbp+158h]
  __int64 *v85; // [rsp+260h] [rbp+160h]
  __int64 v86; // [rsp+268h] [rbp+168h]
  __int64 v87; // [rsp+270h] [rbp+170h]
  __int64 v88; // [rsp+278h] [rbp+178h]
  __int64 v89; // [rsp+280h] [rbp+180h]
  __int64 v90; // [rsp+288h] [rbp+188h]
  __int64 *v91; // [rsp+290h] [rbp+190h]
  __int64 v92; // [rsp+298h] [rbp+198h]
  __int64 v93; // [rsp+2A0h] [rbp+1A0h]
  __int64 v94; // [rsp+2A8h] [rbp+1A8h]
  __int64 v95; // [rsp+2B0h] [rbp+1B0h]
  __int64 v96; // [rsp+2B8h] [rbp+1B8h]

  v32 = 0LL;
  v3 = a3 != 0;
  v7 = -v3 & 0x178;
  DestinationString = 0LL;
  v31 = 0LL;
  if ( !*(int *)((char *)a2 + v7 + 8) )
  {
    return;
  }
  RtlInitUnicodeString(&DestinationString, &word_140B9AE10);
  v8 = *a2;
  if ( *a2 == 128 )
  {
    v9 = a2[196];
    if ( v9 <= 3 )
    {
      if ( !v9 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v9 = 3;
    }
    for ( i = 0; i < v9; ++i )
    {
      v17 = i;
      v18 = (__int64)&a2[4 * i + 198];
      *((_QWORD *)&v31 + v17) = v18;
    }
LABEL_5:
    if ( v9 >= 3 )
    {
      goto LABEL_6;
    }
    goto LABEL_4;
  }
  *(_QWORD *)&v31 = a2 + 192;
  v9 = 1;
LABEL_4:
  memset64((char *)&v31 + 8 * v9, (unsigned __int64)&DestinationString, 3 - v9);
LABEL_6:
  if ( (unsigned int)dword_140E075F8 > 5
    && (qword_140E07608 & 0x400000000000LL) != 0
    && (qword_140E07610 & 0x400000000000LL) == qword_140E07610 )
  {
    v22 = a1;
    v34 = &v22;
    v35 = 8LL;
    v36 = &v19;
    v19 = v8;
    v37 = 4LL;
    v10 = *(unsigned __int16 *)v31;
    v11 = *(_QWORD *)(v31 + 8);
    v38 = v41;
    v40 = v11;
    v39 = 2LL;
    v41[0] = v10;
    v41[1] = 0;
    v12 = (unsigned __int16)**((_WORD **)&v31 + 1);
    v13 = *(_QWORD *)(*((_QWORD *)&v31 + 1) + 8LL);
    v42 = v45;
    v44 = v13;
    v43 = 2LL;
    v45[0] = v12;
    v45[1] = 0;
    v14 = *((_QWORD *)v32 + 1);
    v15 = *v32;
    v46 = v49;
    v20 = *(int *)((char *)a2 + v7 + 8);
    v50 = &v20;
    v48 = v14;
    v47 = 2LL;
    v58 = a2 + 212;
    v49[0] = v15;
    v49[1] = 0;
    v51 = 4LL;
    v53 = 8LL;
    v23 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 16);
    v52 = &v23;
    v55 = 8LL;
    v57 = 8LL;
    v59 = 2LL;
    v62 = 0;
    v64 = 80LL;
    v24 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 24);
    v54 = &v24;
    v25 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 32);
    v56 = &v25;
    v60 = (__int64)a2 + 850;
    v61 = 10 * *((unsigned __int16 *)a2 + 424);
    v63 = &PopIdleWakeIdleAccountingBucketLimitsMs;
    v66 = 36LL;
    v68 = 96LL;
    v70 = 44LL;
    v21 = v3;
    v67 = &PopIdleWakePeriodAccountingBucketLimitsMs;
    v72 = 4LL;
    v74 = 8LL;
    v76 = 20LL;
    v65 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 40;
    v78 = 40LL;
    v80 = 8LL;
    v71 = &v21;
    v82 = 20LL;
    v84 = 40LL;
    v69 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 76;
    v26 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 120);
    v73 = &v26;
    v75 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 128;
    v77 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 152;
    v27 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 192);
    v79 = &v27;
    v81 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 200;
    v83 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 224;
    v28 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 264);
    v85 = &v28;
    v86 = 8LL;
    v88 = 20LL;
    v90 = 40LL;
    v92 = 8LL;
    v94 = 12LL;
    v96 = 24LL;
    v87 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 272;
    v89 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 296;
    v29 = *(_QWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0x178) + 336);
    v91 = &v29;
    v93 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 344;
    v95 = (__int64)a2 + (-(__int64)(a3 != 0) & 0x178) + 360;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E075F8,
      (unsigned __int8 *)byte_140051448,
      0LL,
      0LL,
      0x21u,
      &v33);
  }
}
