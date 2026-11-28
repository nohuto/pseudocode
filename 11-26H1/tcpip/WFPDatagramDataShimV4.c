/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1401418C0
 * Callers:
 *     WfpDatagramDataIndicate @ 0x1401424D0 (WfpDatagramDataIndicate.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  char v20; // di
  int v21; // ebx
  __int64 v23; // rax
  bool v24; // zf
  unsigned int v25; // edi
  unsigned int **v26; // rax
  int v27; // edx
  char v28; // al
  int v29; // edx
  _DWORD **v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rbx
  int v39; // eax
  int v40; // edx
  int v41; // r8d
  __int64 v42; // [rsp+20h] [rbp-E0h]
  int v46; // [rsp+38h] [rbp-C8h]
  __int64 v47; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v48; // [rsp+48h] [rbp-B8h]
  int v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  _QWORD v53[86]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v54; // [rsp+320h] [rbp+220h] BYREF
  __int128 v55; // [rsp+330h] [rbp+230h]
  int v56; // [rsp+340h] [rbp+240h]
  _QWORD v57[28]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a1;
  v51 = a14;
  v49 = a1;
  v47 = 0LL;
  LODWORD(v48) = 0;
  WORD2(v48) = 0;
  v56 = 0;
  v52 = a7;
  v54 = 0LL;
  v55 = 0LL;
  memset(v53, 0, 0x2A8uLL);
  v21 = 0;
  v50 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v46 = 0;
  LODWORD(v54) = 4097;
  *((_QWORD *)&v54 + 1) = 0LL;
  *(_QWORD *)&v55 = 0LL;
  v56 = 0;
  memset(v53, 0, 0x2A8uLL);
  v53[79] = &v53[78];
  v53[78] = &v53[78];
  if ( a16 && *(_DWORD *)(a16 + 680) == 1 )
  {
    v21 = 0x80000;
    HIDWORD(v53[0]) = 0x80000;
  }
  HIDWORD(v47) = 14;
  LOWORD(v47) = 24;
  v48 = v57;
  memset(v57, 0, sizeof(v57));
  LOWORD(v57[9]) = __ROR2__(a2, 8);
  LOWORD(v57[11]) = __ROR2__(a3, 8);
  LOBYTE(v57[7]) = *(_BYTE *)(v52 + 24);
  v23 = *(_QWORD *)(v52 + 8) + 16LL;
  LOBYTE(v57[1]) = v20;
  v24 = *(_DWORD *)(v52 + 24) == 1;
  v25 = 2;
  v57[13] = v23;
  v26 = *(unsigned int ***)(v52 + 16);
  LODWORD(v57[0]) = 1;
  LODWORD(v57[8]) = 2;
  LODWORD(v57[10]) = 2;
  LODWORD(v57[6]) = 1;
  LODWORD(v57[12]) = 4;
  LODWORD(v57[3]) = _byteswap_ulong(**v26);
  LODWORD(v57[2]) = 3;
  LODWORD(v57[4]) = 3;
  LODWORD(v57[5]) = _byteswap_ulong(*a8);
  if ( v24 )
  {
    v27 = 64;
    LODWORD(v53[0]) = 64;
    HIDWORD(v53[0]) = v21 | 1;
  }
  else
  {
    v27 = v53[0];
  }
  if ( a20 )
    v53[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !a18 )
      goto LABEL_21;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, a18, &v50) )
    {
      v46 = 1;
      goto LABEL_20;
    }
LABEL_49:
    v38 = v51;
    goto LABEL_50;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v50) )
    goto LABEL_49;
  v28 = *(_BYTE *)(a17 + 493);
  v46 = 1;
  if ( v28 == 1 )
  {
    HIDWORD(v53[0]) |= 0x40u;
LABEL_20:
    v27 = v53[0];
    goto LABEL_21;
  }
  v27 = v53[0];
  if ( v28 == 2 )
    HIDWORD(v53[0]) |= 0x80u;
LABEL_21:
  v29 = v27 | 0xC02;
  v53[4] = v50;
  HIDWORD(v53[5]) = a10;
  v30 = *(_DWORD ***)(v52 + 8);
  LODWORD(v53[0]) = v29;
  LODWORD(v53[10]) = **v30;
  if ( a15 == 1 )
  {
    v29 |= 4u;
    LODWORD(v53[0]) = v29;
    LODWORD(v53[5]) = a9;
  }
  if ( a19 )
  {
    v31 = v29;
    v29 |= 0x8000u;
    v53[14] = *(_QWORD *)a19;
    v32 = *(_QWORD *)(a19 + 48);
    LODWORD(v53[0]) = v29;
    if ( v32 )
    {
      v53[24] = v32;
      v29 = v31 | 0x4008000;
      LODWORD(v53[0]) = v31 | 0x4008000;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v29 |= 0x20000u;
      LODWORD(v53[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v53[0]) = v29;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v29 |= 0x10000u;
      v53[16] = *(_QWORD *)(a19 + 16);
      v33 = *(_DWORD *)(a19 + 24);
      LODWORD(v53[0]) = v29;
      LODWORD(v53[17]) = v33;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v29 |= 0x800000u;
      v53[18] = *(_QWORD *)(a19 + 32);
      v34 = *(_DWORD *)(a19 + 40);
      LODWORD(v53[0]) = v29;
      LODWORD(v53[19]) = v34;
    }
  }
  v35 = a13 != 0;
  if ( a16 )
  {
    v29 = v53[0];
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
      v35 = (a13 != 0) + 16;
  }
  LODWORD(v57[20]) = 3;
  LODWORD(v57[21]) = v35;
  if ( v49 == 1 )
  {
    LODWORD(v57[8]) = 2;
    LOWORD(v57[9]) = a4;
    LODWORD(v57[10]) = 2;
    LOWORD(v57[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v36 = 418049;
      if ( _bittest(&v36, a4) )
      {
        LODWORD(v53[0]) = v29 | 0x8000000;
        LODWORD(v53[25]) = a6;
      }
    }
  }
  v37 = *(_QWORD *)(v52 + 8);
  v38 = v51;
  LODWORD(v57[15]) = a11;
  LODWORD(v57[19]) = a15;
  LODWORD(v57[17]) = a12;
  LODWORD(v57[18]) = 3;
  LODWORD(v57[14]) = 3;
  LODWORD(v57[16]) = 3;
  LODWORD(v57[23]) = *(_DWORD *)(*(_QWORD *)(v37 + 48) + 12LL);
  LODWORD(v57[22]) = 3;
  LODWORD(v57[25]) = *(_DWORD *)(*(_QWORD *)(v37 + 48) + 16LL);
  LODWORD(v57[24]) = 3;
  LODWORD(v57[27]) = **(_DWORD **)v37;
  LODWORD(v57[26]) = 3;
  v39 = KfdClassify(24LL, &v47, v53, v51, 0LL, &v54);
  if ( v39 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      LODWORD(v42) = v39;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "KfdClassify",
        v42);
    }
  }
  else
  {
    if ( (_DWORD)v54 != 4097 )
    {
      v25 = 1;
      goto LABEL_52;
    }
    if ( shimDebug )
      __debugbreak();
    if ( (BYTE12(v55) & 1) != 0 )
      goto LABEL_52;
    WfpReportInetAction(0, (int)"WFPDatagramDataShimV4", 1258);
  }
LABEL_50:
  WfpShimIndicateDiscardGeneral(24LL, (unsigned __int16 *)&v47, (__int64)v53, v38, 0, (__int64)&v54);
  v25 = 0;
LABEL_52:
  if ( v46 )
    KfdAleReleaseFlowHandleForFlow(a16);
  if ( v25 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v40, v41, (unsigned int)"WFPDatagramDataShimV4", 5, v25);
  }
  return v25;
}
