/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 i; // rdi
  _DWORD *v11; // rcx
  int *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  bool v16; // zf
  int v17; // eax
  _DWORD *v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v35; // [rsp+64h] [rbp-9Ch] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v39[2]; // [rsp+80h] [rbp-80h] BYREF
  const char *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  int *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  int *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  int *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  int *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  int *v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  int *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  int *v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  int *v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  __int64 *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  int *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  int *v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  BOOL *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  int *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  int *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]

  v2 = a1;
  v3 = 1;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
      if ( !v3
        && *(_DWORD *)(v2 + 388) == 1
        && !*(_QWORD *)(v2 + 184)
        && (unsigned int)dword_1400592B8 > 5
        && tlgKeywordOn() )
      {
        v6 = *(_QWORD *)(v2 + 176);
        v40 = "ChildlessBus";
        v42 = (int *)(v2 + 1016);
        v22 = *(_DWORD *)(v2 + 428);
        v44 = &v22;
        v46 = &v23;
        v24 = *(_DWORD *)(v2 + 968);
        v48 = &v24;
        v25 = *(_DWORD *)(v2 + 976);
        v50 = &v25;
        v41 = 13LL;
        v43 = 44LL;
        v45 = 4LL;
        v23 = 1;
        v47 = 4LL;
        v49 = 4LL;
        v51 = 4LL;
        if ( !v6 || (v7 = 1, !*(_QWORD *)(v6 + 1008)) )
        {
          v7 = 0;
        }
        v26 = v7;
        v52 = &v26;
        v53 = 4LL;
        if ( v6 )
        {
          v8 = (*(_DWORD *)(v6 + 920) >> 22) & 1;
        }
        else
        {
          v8 = 0;
        }
        v27 = v8;
        v54 = &v27;
        v55 = 4LL;
        if ( v6 )
        {
          v9 = (*(_DWORD *)(v6 + 920) >> 23) & 1;
        }
        else
        {
          v9 = 0;
        }
        v28 = v9;
        v57 = 4LL;
        v56 = &v28;
        tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_14004F283, v4, v5, 0xBu, v39);
      }
      KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
      if ( v3 )
      {
        break;
      }
      if ( v2 == a1 )
      {
        goto LABEL_44;
      }
      if ( *(_QWORD *)(v2 + 144) )
      {
        v2 = *(_QWORD *)(v2 + 144);
        break;
      }
      v2 = *(_QWORD *)(v2 + 136);
    }
    KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v2 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      if ( !*(_BYTE *)(i + 52) )
      {
        v11 = (_DWORD *)(i + 1420);
        if ( (*(_DWORD *)(i + 1368) == 1 || *v11 != 3 && *v11 != 4)
          && (unsigned int)dword_1400592B8 > 5
          && tlgKeywordOn() )
        {
          v15 = *(_QWORD *)(v2 + 176);
          v40 = "EndPoint";
          v25 = *(unsigned __int16 *)(i + 40);
          v42 = &v25;
          v24 = *(unsigned __int16 *)(i + 42);
          v44 = &v24;
          v23 = *(unsigned __int8 *)(i + 44);
          v46 = &v23;
          v22 = *(unsigned __int16 *)(i + 48);
          v48 = &v22;
          v29 = *(unsigned __int16 *)(i + 50);
          v50 = &v29;
          v30 = *(unsigned __int8 *)(i + 45);
          v52 = &v30;
          v31 = *(unsigned __int8 *)(i + 46);
          v54 = &v31;
          v32 = *(unsigned __int8 *)(i + 47);
          v56 = &v32;
          v16 = *(_QWORD *)(i + 216) == 0LL;
          v38 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(i + 1656);
          v58 = &v38;
          v60 = &v33;
          v17 = *v12;
          v18 = (_DWORD *)(v15 + 920);
          v34 = v17;
          v62 = &v34;
          v41 = 9LL;
          v35 = !v16;
          v64 = &v35;
          v43 = 4LL;
          v45 = 4LL;
          v47 = 4LL;
          v49 = 4LL;
          v51 = 4LL;
          v53 = 4LL;
          v55 = 4LL;
          v57 = 4LL;
          v59 = 8LL;
          v33 = v13;
          v61 = 4LL;
          v63 = 4LL;
          v65 = 4LL;
          if ( v15 )
          {
            v19 = (*v18 >> 22) & 1;
          }
          else
          {
            v19 = 0;
          }
          v36 = v19;
          v66 = &v36;
          v67 = 4LL;
          if ( v15 )
          {
            v20 = (*v18 >> 23) & 1;
          }
          else
          {
            v20 = 0;
          }
          v37 = v20;
          v69 = 4LL;
          v68 = &v37;
          tlgWriteTransfer_EtwWriteTransfer((__int64)v18, (unsigned __int8 *)dword_14004F185, v13, v14, 0x11u, v39);
        }
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
    if ( !*(_QWORD *)(a1 + 176) )
    {
      break;
    }
    v21 = *(_QWORD *)(v2 + 152);
    if ( v21 || v2 != a1 && (v21 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      v2 = v21;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
LABEL_44:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
