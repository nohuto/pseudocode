/*
 * XREFs of PopDiagTraceBatteryTriggerMet
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceBatteryTriggerMet(__int64 a1, __int64 a2, int *a3)
{
  int v3; // r9d
  int v4; // ebx
  bool v5; // zf
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v8; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+3Ch] [rbp-C4h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v11; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+5Ch] [rbp-A4h] BYREF
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v19; // [rsp+64h] [rbp-9Ch] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+6Ch] [rbp-94h] BYREF
  int v22; // [rsp+70h] [rbp-90h] BYREF
  BOOL v23; // [rsp+74h] [rbp-8Ch] BYREF
  BOOL v24; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+7Ch] [rbp-84h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+84h] [rbp-7Ch] BYREF
  int v28; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  unsigned int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  int *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  BOOL *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  BOOL *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  int *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  struct _EVENT_DATA_DESCRIPTOR v50; // [rsp+140h] [rbp+40h] BYREF
  int *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  int *v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  unsigned int *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]
  int *v57; // [rsp+190h] [rbp+90h]
  __int64 v58; // [rsp+198h] [rbp+98h]
  int *v59; // [rsp+1A0h] [rbp+A0h]
  __int64 v60; // [rsp+1A8h] [rbp+A8h]
  int *v61; // [rsp+1B0h] [rbp+B0h]
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  BOOL *v63; // [rsp+1C0h] [rbp+C0h]
  __int64 v64; // [rsp+1C8h] [rbp+C8h]
  BOOL *v65; // [rsp+1D0h] [rbp+D0h]
  __int64 v66; // [rsp+1D8h] [rbp+D8h]
  int *v67; // [rsp+1E0h] [rbp+E0h]
  __int64 v68; // [rsp+1E8h] [rbp+E8h]
  int *v69; // [rsp+1F0h] [rbp+F0h]
  __int64 v70; // [rsp+1F8h] [rbp+F8h]
  int *v71; // [rsp+200h] [rbp+100h]
  __int64 v72; // [rsp+208h] [rbp+108h]
  int *v73; // [rsp+210h] [rbp+110h]
  __int64 v74; // [rsp+218h] [rbp+118h]

  v3 = *a3;
  if ( (unsigned int)*a3 <= 1 )
  {
    v4 = dword_140F1160C;
    v7 = dword_140F11434;
    v10 = *(_DWORD *)(a1 + 4);
    v6 = v3;
    v9 = dword_140F11460 & 1;
    v5 = *(_BYTE *)a2 == 0;
    v11 = byte_140F11580 != 0;
    v12 = !v5;
    v13 = *(_DWORD *)(a2 + 8);
    v14 = *(_DWORD *)(a2 + 4);
    v15 = *(_DWORD *)(a2 + 16);
    v16 = *(_DWORD *)(a2 + 20);
    v8 = (dword_140F1160C + 500) / 0x3E8u;
    if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_BATTERY_TRIGGER_MET) )
    {
      UserData.Ptr = (ULONGLONG)&v6;
      *(_QWORD *)&UserData.Size = 4LL;
      v30 = &v7;
      v31 = 4LL;
      v32 = &v8;
      v33 = 4LL;
      v34 = &v9;
      v36 = &v10;
      v38 = &v11;
      v40 = &v12;
      v42 = &v13;
      v44 = &v14;
      v46 = &v15;
      v48 = &v16;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      v49 = 4LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_BATTERY_TRIGGER_MET, 0LL, 0xBu, &UserData);
    }
    if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v17 = v6;
      v52 = 4LL;
      v51 = &v17;
      v18 = v7;
      v53 = &v18;
      v19 = v8;
      v55 = &v19;
      v57 = &v20;
      v21 = v9;
      v59 = &v21;
      v22 = v10;
      v61 = &v22;
      v23 = v11;
      v63 = &v23;
      v24 = v12;
      v65 = &v24;
      v25 = v13;
      v67 = &v25;
      v26 = v14;
      v69 = &v26;
      v27 = v15;
      v71 = &v27;
      v28 = v16;
      v73 = &v28;
      v54 = 4LL;
      v56 = 4LL;
      v20 = v4;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)byte_14004C29D,
        0LL,
        0LL,
        0xEu,
        &v50);
    }
  }
}
