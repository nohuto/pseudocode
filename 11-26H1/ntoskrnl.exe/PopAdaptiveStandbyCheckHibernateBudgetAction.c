/*
 * XREFs of PopAdaptiveStandbyCheckHibernateBudgetAction
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     KeCancelTimer2
 *     PopAdaptiveStandbyCheckRefreshableBudgetAction
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionV2
 *     PopAdaptiveStandbySetPolicyTimer
 */

unsigned __int8 __fastcall PopAdaptiveStandbyCheckHibernateBudgetAction(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        _DWORD *a4)
{
  _BYTE *v4; // r13
  int *v8; // rsi
  int *v9; // r14
  unsigned __int8 v10; // r15
  _DWORD *v11; // rax
  int v12; // r13d
  char v13; // al
  __int64 v14; // rcx
  bool v15; // zf
  __int64 v16; // rax
  char v17; // al
  int v18; // eax
  const GUID *ActivityIdThread; // r8
  const GUID *v20; // r8
  char v22; // [rsp+30h] [rbp-D0h] BYREF
  char v23; // [rsp+31h] [rbp-CFh] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD *v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+64h] [rbp-9Ch] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch] BYREF
  int v40; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+7Ch] [rbp-84h] BYREF
  int v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v49[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  int *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  unsigned int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  unsigned int *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  int *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  int *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]
  int *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  __int64 *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  __int64 *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]
  __int64 *v68; // [rsp+170h] [rbp+70h]
  __int64 v69; // [rsp+178h] [rbp+78h]
  __int64 *v70; // [rsp+180h] [rbp+80h]
  __int64 v71; // [rsp+188h] [rbp+88h]
  int *v72; // [rsp+190h] [rbp+90h]
  __int64 v73; // [rsp+198h] [rbp+98h]
  int *v74; // [rsp+1A0h] [rbp+A0h]
  __int64 v75; // [rsp+1A8h] [rbp+A8h]
  __int64 *v76; // [rsp+1B0h] [rbp+B0h]
  __int64 v77; // [rsp+1B8h] [rbp+B8h]
  int *v78; // [rsp+1C0h] [rbp+C0h]
  __int64 v79; // [rsp+1C8h] [rbp+C8h]
  int *v80; // [rsp+1D0h] [rbp+D0h]
  __int64 v81; // [rsp+1D8h] [rbp+D8h]
  char *v82; // [rsp+1E0h] [rbp+E0h]
  __int64 v83; // [rsp+1E8h] [rbp+E8h]
  int *v84; // [rsp+1F0h] [rbp+F0h]
  __int64 v85; // [rsp+1F8h] [rbp+F8h]
  int *v86; // [rsp+200h] [rbp+100h]
  __int64 v87; // [rsp+208h] [rbp+108h]
  int *v88; // [rsp+210h] [rbp+110h]
  __int64 v89; // [rsp+218h] [rbp+118h]
  int *v90; // [rsp+220h] [rbp+120h]
  __int64 v91; // [rsp+228h] [rbp+128h]
  char *v92; // [rsp+230h] [rbp+130h]
  __int64 v93; // [rsp+238h] [rbp+138h]
  int *v94; // [rsp+240h] [rbp+140h]
  __int64 v95; // [rsp+248h] [rbp+148h]
  unsigned int *v96; // [rsp+250h] [rbp+150h]
  __int64 v97; // [rsp+258h] [rbp+158h]
  unsigned int *v98; // [rsp+260h] [rbp+160h]
  __int64 v99; // [rsp+268h] [rbp+168h]
  _DWORD **v100; // [rsp+270h] [rbp+170h]
  __int64 v101; // [rsp+278h] [rbp+178h]
  __int64 *v102; // [rsp+280h] [rbp+180h]
  __int64 v103; // [rsp+288h] [rbp+188h]

  v31 = a4;
  v4 = (_BYTE *)(a1 + 4);
  if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = PopAdaptiveStandbyCheckRefreshableBudgetAction(a1, (__int64)v4, a2, a3);
    v8 = (int *)(a1 + 24);
    v9 = (int *)(a1 + 220);
    goto LABEL_11;
  }
  v8 = (int *)(a1 + 24);
  v9 = (int *)(a1 + 220);
  *(_OWORD *)(a1 + 24) = *(__int128 *)((char *)&PopAdaptiveStandbyRegions + 20 * *(int *)(a1 + 220) + 4);
  PopAdaptiveStandbySetPolicyTimer(a1, *a2, *(_DWORD *)(a1 + 24));
  if ( !PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions(a1, (__int64)v4, a2, a3) )
  {
    v10 = 0;
LABEL_11:
    v12 = 0;
    goto LABEL_12;
  }
  if ( (int)a2[3] <= 10 )
  {
    if ( *a2 >= 0x708 )
    {
      v11 = v31;
      v10 = 1;
      *v4 = 1;
      v12 = 1;
      *a3 = 0;
      *v11 = 4;
      goto LABEL_12;
    }
    PopAdaptiveStandbySetPolicyTimer(a1, *a2, 0x708u);
  }
  v13 = PopAdaptiveStandbyCheckRefreshableBudgetActionV2((__int64)v4, a2[5], a2[1], a3);
  v12 = 0;
  v10 = v13;
  if ( v13 )
  {
    *v31 = 1;
  }
LABEL_12:
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v10 && *(_BYTE *)(a1 + 336) )
    {
      *(_BYTE *)(a1 + 336) = 0;
      KeCancelTimer2((_KTIMER2 *)(a1 + 344));
    }
    if ( (unsigned int)dword_140E081F8 > 5 && tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL) )
    {
      v14 = *(_QWORD *)(a1 + 240);
      v15 = *(_DWORD *)(a1 + 248) == 2;
      v46 = *a2;
      v50 = &v46;
      v32 = *v8;
      v52 = &v32;
      v33 = a2[3];
      v54 = &v33;
      v34 = a2[4];
      v56 = &v34;
      v35 = *(_DWORD *)(a1 + 28);
      v58 = &v35;
      v36 = v10;
      v60 = &v36;
      v37 = *a3;
      v62 = &v37;
      v47 = *(_QWORD *)(a1 + 256);
      v64 = &v47;
      v66 = &v48;
      v16 = v14 - 1;
      if ( !v15 )
      {
        v16 = v14;
      }
      v51 = 8LL;
      v43 = v16;
      v68 = &v43;
      v38 = *(_DWORD *)(a1 + 32);
      v70 = (__int64 *)&v38;
      v39 = *(_DWORD *)(a1 + 36);
      v72 = &v39;
      v40 = *v9;
      v74 = &v40;
      v44 = a2[1];
      v76 = &v44;
      v78 = &v41;
      v42 = *(_DWORD *)(a1 + 236);
      v80 = &v42;
      v53 = 4LL;
      v55 = 4LL;
      v57 = 4LL;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 8LL;
      v48 = v14;
      v67 = 8LL;
      v69 = 8LL;
      v71 = 4LL;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 8LL;
      v41 = v12;
      v79 = 4LL;
      v81 = 4LL;
      v17 = *(_DWORD *)(a1 + 136) & 1;
      v83 = 1LL;
      v22 = v17;
      v82 = &v22;
      v24 = *(_DWORD *)(a1 + 140);
      v84 = &v24;
      v25 = *(_DWORD *)(a1 + 144);
      v86 = &v25;
      v26 = *(_DWORD *)(a1 + 148);
      v88 = &v26;
      v27 = *(_DWORD *)(a1 + 152);
      v90 = &v27;
      v18 = *(_DWORD *)(a1 + 156) & 1;
      v85 = 4LL;
      v23 = v18;
      v92 = &v23;
      v28 = *(_DWORD *)(a1 + 160);
      v94 = &v28;
      v29 = *(_DWORD *)(a1 + 164);
      v96 = &v29;
      v30 = *(_DWORD *)(a1 + 168);
      v98 = &v30;
      LODWORD(v31) = *(_DWORD *)(a1 + 172);
      v100 = &v31;
      v102 = &v45;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 4LL;
      v93 = 1LL;
      v95 = 4LL;
      v97 = 4LL;
      v99 = 4LL;
      v101 = 4LL;
      v45 = 0x1000000LL;
      v103 = 8LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)word_140052602,
        ActivityIdThread,
        0LL,
        0x1Du,
        v49);
    }
  }
  else if ( (unsigned int)dword_140E081F8 > 5 && tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL) )
  {
    v45 = *a2;
    v50 = &v45;
    LODWORD(v31) = *(_DWORD *)(a1 + 8);
    v52 = (int *)&v31;
    v30 = a2[3];
    v54 = &v30;
    v29 = a2[4];
    v56 = &v29;
    v28 = *(_DWORD *)(a1 + 12);
    v58 = &v28;
    v27 = v10;
    v60 = &v27;
    v26 = *a3;
    v62 = &v26;
    v44 = *(_QWORD *)(a1 + 240);
    v64 = &v44;
    v25 = *(_DWORD *)(a1 + 16);
    v66 = (__int64 *)&v25;
    v24 = *(_DWORD *)(a1 + 20);
    v68 = (__int64 *)&v24;
    v70 = &v43;
    v51 = 8LL;
    v53 = 4LL;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 4LL;
    v61 = 4LL;
    v63 = 4LL;
    v65 = 8LL;
    v67 = 4LL;
    v69 = 4LL;
    v43 = 0x1000000LL;
    v71 = 8LL;
    v20 = IoGetActivityIdThread();
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E081F8, (unsigned __int8 *)byte_140052500, v20, 0LL, 0xDu, v49);
  }
  return v10;
}
