/*
 * XREFs of PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     PopAdaptiveStandbyCheckRefreshableBudgetAction
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionV2
 */

unsigned __int8 __fastcall PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        _DWORD *a4)
{
  unsigned __int8 v8; // di
  _BYTE *v9; // r15
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rax
  char v13; // al
  int v14; // eax
  const GUID *ActivityIdThread; // r8
  const GUID *v16; // r8
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+31h] [rbp-CFh] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+6Ch] [rbp-94h] BYREF
  int v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+74h] [rbp-8Ch] BYREF
  int v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  unsigned int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  unsigned int *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  __int64 *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  __int64 *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  __int64 *v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  int *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  __int64 *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  int *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]
  int *v70; // [rsp+1A0h] [rbp+A0h]
  __int64 v71; // [rsp+1A8h] [rbp+A8h]
  char *v72; // [rsp+1B0h] [rbp+B0h]
  __int64 v73; // [rsp+1B8h] [rbp+B8h]
  int *v74; // [rsp+1C0h] [rbp+C0h]
  __int64 v75; // [rsp+1C8h] [rbp+C8h]
  int *v76; // [rsp+1D0h] [rbp+D0h]
  __int64 v77; // [rsp+1D8h] [rbp+D8h]
  int *v78; // [rsp+1E0h] [rbp+E0h]
  __int64 v79; // [rsp+1E8h] [rbp+E8h]
  int *v80; // [rsp+1F0h] [rbp+F0h]
  __int64 v81; // [rsp+1F8h] [rbp+F8h]
  char *v82; // [rsp+200h] [rbp+100h]
  __int64 v83; // [rsp+208h] [rbp+108h]
  int *v84; // [rsp+210h] [rbp+110h]
  __int64 v85; // [rsp+218h] [rbp+118h]
  unsigned int *v86; // [rsp+220h] [rbp+120h]
  __int64 v87; // [rsp+228h] [rbp+128h]
  unsigned int *v88; // [rsp+230h] [rbp+130h]
  __int64 v89; // [rsp+238h] [rbp+138h]
  int *v90; // [rsp+240h] [rbp+140h]
  __int64 v91; // [rsp+248h] [rbp+148h]
  __int64 *v92; // [rsp+250h] [rbp+150h]
  __int64 v93; // [rsp+258h] [rbp+158h]

  if ( *(_BYTE *)(a1 + 92) )
  {
    v8 = 0;
    *a3 = 15;
  }
  else
  {
    v9 = (_BYTE *)(a1 + 56);
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions(a1, (__int64)v9, a2, a3) )
      {
        if ( (int)a2[3] > 20 )
        {
          v8 = PopAdaptiveStandbyCheckRefreshableBudgetActionV2((__int64)v9, a2[4], *a2, a3);
          if ( v8 )
          {
            *a4 = 3;
          }
        }
        else
        {
          v8 = 1;
          *v9 = 1;
          *a3 = 0;
          *a4 = 5;
        }
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = PopAdaptiveStandbyCheckRefreshableBudgetAction(a1, (__int64)v9, a2, a3);
    }
  }
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)dword_140E081F8 > 5 && tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL) )
    {
      v10 = *(_QWORD *)(a1 + 240);
      v11 = *(_DWORD *)(a1 + 248) == 2;
      v41 = *a2;
      v44 = &v41;
      v29 = *(_DWORD *)(a1 + 76);
      v46 = &v29;
      v30 = a2[3];
      v48 = &v30;
      v31 = a2[4];
      v50 = &v31;
      v32 = *(_DWORD *)(a1 + 80);
      v52 = &v32;
      v33 = v8;
      v54 = &v33;
      v34 = *a3;
      v56 = &v34;
      v42 = *(_QWORD *)(a1 + 256);
      v58 = &v42;
      v60 = &v38;
      v12 = v10 - 1;
      if ( !v11 )
      {
        v12 = v10;
      }
      v45 = 8LL;
      v39 = v12;
      v62 = &v39;
      v35 = *(_DWORD *)(a1 + 84);
      v64 = &v35;
      v36 = *(_DWORD *)(a1 + 88);
      v66 = (__int64 *)&v36;
      v37 = *(_DWORD *)(a1 + 96);
      v68 = &v37;
      v20 = *(_DWORD *)(a1 + 236);
      v70 = &v20;
      v13 = *(_DWORD *)(a1 + 136) & 1;
      v47 = 4LL;
      v18 = v13;
      v72 = &v18;
      v21 = *(_DWORD *)(a1 + 140);
      v49 = 4LL;
      v51 = 4LL;
      v53 = 4LL;
      v55 = 4LL;
      v57 = 4LL;
      v59 = 8LL;
      v38 = v10;
      v61 = 8LL;
      v63 = 8LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 1LL;
      v74 = &v21;
      v22 = *(_DWORD *)(a1 + 144);
      v76 = &v22;
      v23 = *(_DWORD *)(a1 + 148);
      v78 = &v23;
      v24 = *(_DWORD *)(a1 + 152);
      v80 = &v24;
      v14 = *(_DWORD *)(a1 + 156) & 1;
      v75 = 4LL;
      v19 = v14;
      v82 = &v19;
      v25 = *(_DWORD *)(a1 + 160);
      v84 = &v25;
      v26 = *(_DWORD *)(a1 + 164);
      v86 = &v26;
      v27 = *(_DWORD *)(a1 + 168);
      v88 = &v27;
      v28 = *(_DWORD *)(a1 + 172);
      v90 = &v28;
      v92 = &v40;
      v77 = 4LL;
      v79 = 4LL;
      v81 = 4LL;
      v83 = 1LL;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 4LL;
      v40 = 0x1000000LL;
      v93 = 8LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)word_140051692,
        ActivityIdThread,
        0LL,
        0x1Bu,
        v43);
    }
  }
  else if ( (unsigned int)dword_140E081F8 > 5 && tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL) )
  {
    v40 = *a2;
    v44 = &v40;
    v28 = *(_DWORD *)(a1 + 60);
    v46 = &v28;
    v27 = a2[3];
    v48 = &v27;
    v26 = a2[4];
    v50 = &v26;
    v25 = *(_DWORD *)(a1 + 64);
    v52 = &v25;
    v24 = v8;
    v54 = &v24;
    v23 = *a3;
    v56 = &v23;
    v39 = *(_QWORD *)(a1 + 240);
    v58 = &v39;
    v22 = *(_DWORD *)(a1 + 68);
    v60 = (__int64 *)&v22;
    v21 = *(_DWORD *)(a1 + 72);
    v62 = (__int64 *)&v21;
    v20 = *(_DWORD *)(a1 + 96);
    v64 = &v20;
    v66 = &v38;
    v45 = 8LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 4LL;
    v53 = 4LL;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 8LL;
    v61 = 4LL;
    v63 = 4LL;
    v65 = 4LL;
    v38 = 0x1000000LL;
    v67 = 8LL;
    v16 = IoGetActivityIdThread();
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)&word_140051996,
      v16,
      0LL,
      0xEu,
      v43);
  }
  return v8;
}
