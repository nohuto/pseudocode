/*
 * XREFs of RaidAdapterSetMaxOperationalPower
 * Callers:
 *     RaidAdapterPassiveCoolingCallback
 *     RaidAdapterPowerCapIoctl
 *     RaidPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterEffectiveMaxOperationalPower
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSetMaxOperationalPower(__int64 a1, unsigned __int64 *a2, char a3, unsigned int a4)
{
  _QWORD *v4; // rdi
  unsigned __int64 v6; // rbx
  __int64 v9; // r12
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // r9
  int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned int v19; // r12d
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v36[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v37; // [rsp+88h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  int *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  char *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  __int64 *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  __int64 *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  __int64 *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  unsigned int *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  __int64 *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]

  v4 = *(_QWORD **)(a1 + 5024);
  v6 = *a2;
  v26 = a4;
  if ( a4 > 2 )
  {
    return 3221225485LL;
  }
  v9 = a1 + 376;
  if ( !RaidIsAdapterControlSupported(a1 + 376, 14) )
  {
    return 3221225659LL;
  }
  if ( !v4 )
  {
    return 3221225659LL;
  }
  v10 = v4[4];
  if ( !v10 )
  {
    return 3221225659LL;
  }
  v11 = 100LL;
  if ( a3 )
  {
    if ( *a2 <= 0x64 )
    {
      v12 = v4[5];
      if ( v10 > v12 )
      {
        v6 = v12 + (v10 - v12) * v6 / 0x64;
        goto LABEL_11;
      }
      if ( *a2 >= 0x64 )
      {
        v6 = v4[4];
        goto LABEL_11;
      }
      return 3221225659LL;
    }
    return 3221225485LL;
  }
LABEL_11:
  v28 = v4[(int)v26 + 6];
  v13 = RaidAdapterEffectiveMaxOperationalPower((__int64)v4);
  v4[v14 + 6] = v6;
  v29 = v13;
  v36[0] = 1;
  v36[1] = 16;
  v30 = RaidAdapterEffectiveMaxOperationalPower((__int64)v4);
  v37 = v30;
  v15 = RaCallMiniportAdapterControl(v9, 14LL, (__int64)v36);
  v18 = v37;
  v19 = v15;
  if ( v15 >= 0 )
  {
    if ( a3 )
    {
      v20 = v4[5];
      v16 = v4[4];
      if ( v16 > v20 && v37 >= v20 && v37 <= v16 )
      {
        v16 -= v20;
        v11 = 100 * (v37 - v20) / v16;
      }
      *a2 = v11;
    }
    else
    {
      *a2 = v37;
    }
  }
  if ( (unsigned int)dword_140177178 > 5 )
  {
    if ( tlgKeywordOn(v16, 0x400000000000LL, v17, v18) )
    {
      v40 = 16LL;
      v39 = a1 + 5128;
      v27 = *(_DWORD *)(a1 + 56);
      v41 = &v27;
      v25 = v26;
      v43 = &v25;
      v45 = &v28;
      v47 = &v31;
      v32 = v4[6];
      v49 = &v32;
      v33 = v4[7];
      v51 = &v33;
      v34 = v4[8];
      v53 = &v34;
      v55 = &v26;
      v57 = &v29;
      v59 = &v30;
      v61 = &v35;
      v42 = 4LL;
      v44 = 1LL;
      v46 = 8LL;
      v31 = v6;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 8LL;
      v26 = v19;
      v56 = 4LL;
      v58 = 8LL;
      v60 = 8LL;
      v35 = v23;
      v62 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(v21, (unsigned __int8 *)dword_1401647EF, v22, v23, 0xEu, &v38);
    }
  }
  return v19;
}
