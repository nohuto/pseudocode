/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1400294C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 i; // rdi
  _DWORD *v12; // rcx
  int *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  bool v17; // zf
  int v18; // eax
  _DWORD *v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+54h] [rbp-ACh] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+5Ch] [rbp-A4h] BYREF
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v36; // [rsp+64h] [rbp-9Ch] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v40[2]; // [rsp+80h] [rbp-80h] BYREF
  const char *v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  int *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  int *v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  int *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  int *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  int *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  int *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  int *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  __int64 *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  int *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  int *v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  BOOL *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  int *v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  int *v69; // [rsp+180h] [rbp+80h]
  __int64 v70; // [rsp+188h] [rbp+88h]

  v2 = a1;
  v3 = 1;
  v4 = MEMORY[0xFFFFF78000000008];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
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
        v7 = *(_QWORD *)(v2 + 176);
        v41 = "ChildlessBus";
        v43 = (int *)(v2 + 1016);
        v23 = *(_DWORD *)(v2 + 428);
        v45 = &v23;
        v47 = &v24;
        v25 = *(_DWORD *)(v2 + 968);
        v49 = &v25;
        v26 = *(_DWORD *)(v2 + 976);
        v51 = &v26;
        v42 = 13LL;
        v44 = 44LL;
        v46 = 4LL;
        v24 = 1;
        v48 = 4LL;
        v50 = 4LL;
        v52 = 4LL;
        if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 1008)) )
          v8 = 0;
        v27 = v8;
        v53 = &v27;
        v54 = 4LL;
        if ( v7 )
          v9 = (*(_DWORD *)(v7 + 920) >> 22) & 1;
        else
          v9 = 0;
        v28 = v9;
        v55 = &v28;
        v56 = 4LL;
        if ( v7 )
          v10 = (*(_DWORD *)(v7 + 920) >> 23) & 1;
        else
          v10 = 0;
        v29 = v10;
        v58 = 4LL;
        v57 = &v29;
        tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_14004F283, v5, v6, 0xBu, v40);
      }
      KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
      if ( v3 )
        break;
      if ( v2 == a1 )
        goto LABEL_44;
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
        v12 = (_DWORD *)(i + 1420);
        if ( (*(_DWORD *)(i + 1368) == 1 || *v12 != 3 && *v12 != 4)
          && (unsigned int)dword_1400592B8 > 5
          && tlgKeywordOn() )
        {
          v16 = *(_QWORD *)(v2 + 176);
          v41 = "EndPoint";
          v26 = *(unsigned __int16 *)(i + 40);
          v43 = &v26;
          v25 = *(unsigned __int16 *)(i + 42);
          v45 = &v25;
          v24 = *(unsigned __int8 *)(i + 44);
          v47 = &v24;
          v23 = *(unsigned __int16 *)(i + 48);
          v49 = &v23;
          v30 = *(unsigned __int16 *)(i + 50);
          v51 = &v30;
          v31 = *(unsigned __int8 *)(i + 45);
          v53 = &v31;
          v32 = *(unsigned __int8 *)(i + 46);
          v55 = &v32;
          v33 = *(unsigned __int8 *)(i + 47);
          v57 = &v33;
          v17 = *(_QWORD *)(i + 216) == 0LL;
          v39 = v4 - *(_QWORD *)(i + 1656);
          v59 = &v39;
          v61 = &v34;
          v18 = *v13;
          v19 = (_DWORD *)(v16 + 920);
          v35 = v18;
          v63 = &v35;
          v42 = 9LL;
          v36 = !v17;
          v65 = &v36;
          v44 = 4LL;
          v46 = 4LL;
          v48 = 4LL;
          v50 = 4LL;
          v52 = 4LL;
          v54 = 4LL;
          v56 = 4LL;
          v58 = 4LL;
          v60 = 8LL;
          v34 = v14;
          v62 = 4LL;
          v64 = 4LL;
          v66 = 4LL;
          if ( v16 )
            v20 = (*v19 >> 22) & 1;
          else
            v20 = 0;
          v37 = v20;
          v67 = &v37;
          v68 = 4LL;
          if ( v16 )
            v21 = (*v19 >> 23) & 1;
          else
            v21 = 0;
          v38 = v21;
          v70 = 4LL;
          v69 = &v38;
          tlgWriteTransfer_EtwWriteTransfer((__int64)v19, (unsigned __int8 *)dword_14004F185, v14, v15, 0x11u, v40);
        }
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
    if ( !*(_QWORD *)(a1 + 176) )
      break;
    v22 = *(_QWORD *)(v2 + 152);
    if ( v22 || v2 != a1 && (v22 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      v2 = v22;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
LABEL_44:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
}
