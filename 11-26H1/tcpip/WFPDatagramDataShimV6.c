/*
 * XREFs of WFPDatagramDataShimV6 @ 0x140141ED0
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

__int64 __fastcall WFPDatagramDataShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        __int64 a8,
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
  __int64 v23; // r10
  __int64 v24; // rax
  bool v25; // zf
  unsigned int v26; // edi
  __int64 *v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  char v30; // al
  int v31; // edx
  int v32; // ecx
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rbx
  int v39; // eax
  int v40; // edx
  int v41; // r8d
  __int64 v42; // [rsp+20h] [rbp-E0h]
  int v46; // [rsp+38h] [rbp-C8h]
  __int64 v47; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v49; // [rsp+58h] [rbp-A8h]
  int v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  _QWORD v52[86]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v53; // [rsp+320h] [rbp+220h] BYREF
  __int128 v54; // [rsp+330h] [rbp+230h]
  int v55; // [rsp+340h] [rbp+240h]
  _QWORD v56[28]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a1;
  v51 = a14;
  v50 = a1;
  v48 = 0LL;
  LODWORD(v49) = 0;
  WORD2(v49) = 0;
  v55 = 0;
  v53 = 0LL;
  v54 = 0LL;
  memset(v52, 0, 0x2A8uLL);
  v21 = 0;
  v47 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  LODWORD(v53) = 4097;
  *((_QWORD *)&v53 + 1) = 0LL;
  *(_QWORD *)&v54 = 0LL;
  v55 = 0;
  v46 = 0;
  v47 = 0LL;
  memset(v52, 0, 0x2A8uLL);
  v52[79] = &v52[78];
  v52[78] = &v52[78];
  if ( a16 && *(_DWORD *)(a16 + 680) == 1 )
  {
    v21 = 0x80000;
    HIDWORD(v52[0]) = 0x80000;
  }
  HIDWORD(v48) = 14;
  LOWORD(v48) = 26;
  v49 = v56;
  memset(v56, 0, sizeof(v56));
  v23 = a7;
  LOWORD(v56[9]) = __ROR2__(a2, 8);
  LOWORD(v56[11]) = __ROR2__(a3, 8);
  LOBYTE(v56[7]) = *(_BYTE *)(a7 + 24);
  v24 = *(_QWORD *)(a7 + 8) + 16LL;
  LOBYTE(v56[1]) = v20;
  v25 = *(_DWORD *)(a7 + 24) == 1;
  v26 = 2;
  v56[13] = v24;
  v27 = *(__int64 **)(a7 + 16);
  LODWORD(v56[0]) = 1;
  LODWORD(v56[8]) = 2;
  LODWORD(v56[10]) = 2;
  LODWORD(v56[6]) = 1;
  LODWORD(v56[12]) = 4;
  v28 = *v27;
  v56[5] = a8;
  LODWORD(v56[2]) = 11;
  v56[3] = v28;
  LODWORD(v56[4]) = 11;
  if ( v25 )
  {
    v29 = 64;
    LODWORD(v52[0]) = 64;
    HIDWORD(v52[0]) = v21 | 1;
  }
  else
  {
    v29 = v52[0];
  }
  if ( a20 )
    v52[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !a18 )
      goto LABEL_21;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, a18, &v47) )
    {
      v46 = 1;
      goto LABEL_20;
    }
LABEL_46:
    v38 = v51;
    goto LABEL_47;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v47) )
    goto LABEL_46;
  v30 = *(_BYTE *)(a17 + 493);
  v46 = 1;
  if ( v30 == 1 )
  {
    HIDWORD(v52[0]) |= 0x40u;
LABEL_20:
    v23 = a7;
    v29 = v52[0];
    goto LABEL_21;
  }
  v29 = v52[0];
  v23 = a7;
  if ( v30 == 2 )
    HIDWORD(v52[0]) |= 0x80u;
LABEL_21:
  v31 = v29 | 0xC02;
  LODWORD(v52[0]) = v31;
  v52[4] = v47;
  if ( a15 == 1 )
  {
    v31 |= 4u;
    LODWORD(v52[0]) = v31;
    LODWORD(v52[5]) = a9;
  }
  HIDWORD(v52[5]) = a10;
  LODWORD(v52[10]) = ***(_DWORD ***)(v23 + 8);
  if ( a19 )
  {
    v32 = v31;
    v31 |= 0x8000u;
    v52[14] = *(_QWORD *)a19;
    v33 = *(_QWORD *)(a19 + 48);
    LODWORD(v52[0]) = v31;
    if ( v33 )
    {
      v52[24] = v33;
      v31 = v32 | 0x4008000;
      LODWORD(v52[0]) = v32 | 0x4008000;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v31 |= 0x20000u;
      LODWORD(v52[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v52[0]) = v31;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v31 |= 0x10000u;
      v52[16] = *(_QWORD *)(a19 + 16);
      v34 = *(_DWORD *)(a19 + 24);
      LODWORD(v52[0]) = v31;
      LODWORD(v52[17]) = v34;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v31 |= 0x800000u;
      v52[18] = *(_QWORD *)(a19 + 32);
      v35 = *(_DWORD *)(a19 + 40);
      LODWORD(v52[0]) = v31;
      LODWORD(v52[19]) = v35;
    }
  }
  v36 = a13 != 0;
  if ( a16 )
  {
    v31 = v52[0];
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
      v36 = (a13 != 0) + 16;
  }
  LODWORD(v56[20]) = 3;
  LODWORD(v56[21]) = v36;
  if ( v50 == 58 )
  {
    LOWORD(v56[9]) = a4;
    LODWORD(v56[8]) = 2;
    LODWORD(v56[10]) = 2;
    LOWORD(v56[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v52[0]) = v31 | 0x8000000;
      LODWORD(v52[25]) = a6;
    }
  }
  v37 = *(_QWORD *)(v23 + 8);
  v38 = v51;
  LODWORD(v56[15]) = a11;
  LODWORD(v56[19]) = a15;
  LODWORD(v56[17]) = a12;
  LODWORD(v56[18]) = 3;
  LODWORD(v56[14]) = 3;
  LODWORD(v56[16]) = 3;
  LODWORD(v56[23]) = *(_DWORD *)(*(_QWORD *)(v37 + 48) + 12LL);
  LODWORD(v56[22]) = 3;
  LODWORD(v56[25]) = *(_DWORD *)(*(_QWORD *)(v37 + 48) + 16LL);
  LODWORD(v56[24]) = 3;
  LODWORD(v56[27]) = **(_DWORD **)v37;
  LODWORD(v56[26]) = 3;
  v39 = KfdClassify(26LL, &v48, v52, v51, 0LL, &v53);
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
    goto LABEL_47;
  }
  if ( (_DWORD)v53 != 4097 )
  {
    v26 = 1;
    goto LABEL_49;
  }
  if ( (BYTE12(v54) & 1) == 0 )
  {
    WfpReportInetAction(0, (int)"WFPDatagramDataShimV6", 1499);
LABEL_47:
    WfpShimIndicateDiscardGeneral(26LL, (unsigned __int16 *)&v48, (__int64)v52, v38, 0, (__int64)&v53);
    v26 = 0;
  }
LABEL_49:
  if ( v46 )
    KfdAleReleaseFlowHandleForFlow(a16);
  if ( v26 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v40, v41, (unsigned int)"WFPDatagramDataShimV6", 246, v26);
  }
  return v26;
}
