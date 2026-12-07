/*
 * XREFs of WFPDatagramDataShimV6
 * Callers:
 *     WfpDatagramDataIndicate
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpReportInetAction
 *     WfpShimIndicateDiscardGeneral
 *     WPP_SF_sd
 *     WPP_SF_sDD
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
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+28h] [rbp-D8h]
  int v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v50; // [rsp+58h] [rbp-A8h]
  int v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  _QWORD v53[86]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v54; // [rsp+320h] [rbp+220h] BYREF
  __int128 v55; // [rsp+330h] [rbp+230h]
  int v56; // [rsp+340h] [rbp+240h]
  _QWORD v57[28]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a1;
  v52 = a14;
  v51 = a1;
  v49 = 0LL;
  LODWORD(v50) = 0;
  WORD2(v50) = 0;
  v56 = 0;
  v54 = 0LL;
  v55 = 0LL;
  memset(v53, 0, 0x2A8uLL);
  v21 = 0;
  v48 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
  {
    return 1LL;
  }
  LODWORD(v54) = 4097;
  *((_QWORD *)&v54 + 1) = 0LL;
  *(_QWORD *)&v55 = 0LL;
  v56 = 0;
  v47 = 0;
  v48 = 0LL;
  memset(v53, 0, 0x2A8uLL);
  v53[79] = &v53[78];
  v53[78] = &v53[78];
  if ( a16 && *(_DWORD *)(a16 + 680) == 1 )
  {
    v21 = 0x80000;
    HIDWORD(v53[0]) = 0x80000;
  }
  HIDWORD(v49) = 14;
  LOWORD(v49) = 26;
  v50 = v57;
  memset(v57, 0, sizeof(v57));
  v23 = a7;
  LOWORD(v57[9]) = __ROR2__(a2, 8);
  LOWORD(v57[11]) = __ROR2__(a3, 8);
  LOBYTE(v57[7]) = *(_BYTE *)(a7 + 24);
  v24 = *(_QWORD *)(a7 + 8) + 16LL;
  LOBYTE(v57[1]) = v20;
  v25 = *(_DWORD *)(a7 + 24) == 1;
  v26 = 2;
  v57[13] = v24;
  v27 = *(__int64 **)(a7 + 16);
  LODWORD(v57[0]) = 1;
  LODWORD(v57[8]) = 2;
  LODWORD(v57[10]) = 2;
  LODWORD(v57[6]) = 1;
  LODWORD(v57[12]) = 4;
  v28 = *v27;
  v57[5] = a8;
  LODWORD(v57[2]) = 11;
  v57[3] = v28;
  LODWORD(v57[4]) = 11;
  if ( v25 )
  {
    v29 = 64;
    LODWORD(v53[0]) = 64;
    HIDWORD(v53[0]) = v21 | 1;
  }
  else
  {
    v29 = v53[0];
  }
  if ( a20 )
  {
    v53[48] = a20 + 32;
  }
  if ( !a17 )
  {
    if ( !a18 )
    {
      goto LABEL_21;
    }
    if ( !KfdAleAcquireFlowHandleForFlow(a16, a18, (__int64)&v48) )
    {
      v47 = 1;
      goto LABEL_20;
    }
LABEL_46:
    v38 = v52;
    goto LABEL_47;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, (__int64)&v48) )
  {
    goto LABEL_46;
  }
  v30 = *(_BYTE *)(a17 + 493);
  v47 = 1;
  if ( v30 == 1 )
  {
    HIDWORD(v53[0]) |= 0x40u;
LABEL_20:
    v23 = a7;
    v29 = v53[0];
    goto LABEL_21;
  }
  v29 = v53[0];
  v23 = a7;
  if ( v30 == 2 )
  {
    HIDWORD(v53[0]) |= 0x80u;
  }
LABEL_21:
  v31 = v29 | 0xC02;
  LODWORD(v53[0]) = v31;
  v53[4] = v48;
  if ( a15 == 1 )
  {
    v31 |= 4u;
    LODWORD(v53[0]) = v31;
    LODWORD(v53[5]) = a9;
  }
  HIDWORD(v53[5]) = a10;
  LODWORD(v53[10]) = ***(_DWORD ***)(v23 + 8);
  if ( a19 )
  {
    v32 = v31;
    v31 |= 0x8000u;
    v53[14] = *(_QWORD *)a19;
    v33 = *(_QWORD *)(a19 + 48);
    LODWORD(v53[0]) = v31;
    if ( v33 )
    {
      v53[24] = v33;
      v31 = v32 | 0x4008000;
      LODWORD(v53[0]) = v32 | 0x4008000;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v31 |= 0x20000u;
      LODWORD(v53[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v53[0]) = v31;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v31 |= 0x10000u;
      v53[16] = *(_QWORD *)(a19 + 16);
      v34 = *(_DWORD *)(a19 + 24);
      LODWORD(v53[0]) = v31;
      LODWORD(v53[17]) = v34;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v31 |= 0x800000u;
      v53[18] = *(_QWORD *)(a19 + 32);
      v35 = *(_DWORD *)(a19 + 40);
      LODWORD(v53[0]) = v31;
      LODWORD(v53[19]) = v35;
    }
  }
  v36 = a13 != 0;
  if ( a16 )
  {
    v31 = v53[0];
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
    {
      v36 = (a13 != 0) + 16;
    }
  }
  LODWORD(v57[20]) = 3;
  LODWORD(v57[21]) = v36;
  if ( v51 == 58 )
  {
    LOWORD(v57[9]) = a4;
    LODWORD(v57[8]) = 2;
    LODWORD(v57[10]) = 2;
    LOWORD(v57[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v53[0]) = v31 | 0x8000000;
      LODWORD(v53[25]) = a6;
    }
  }
  v37 = *(_QWORD *)(v23 + 8);
  v38 = v52;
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
  v39 = KfdClassify(26LL, (__int64)&v49, (__int64)v53, v52, 0LL, (__int64)&v54);
  if ( v39 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v42) = v39;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "KfdClassify",
        v42);
    }
    goto LABEL_47;
  }
  if ( (_DWORD)v54 != 4097 )
  {
    v26 = 1;
    goto LABEL_49;
  }
  if ( (BYTE12(v55) & 1) == 0 )
  {
    WfpReportInetAction(0, "WFPDatagramDataShimV6", 1499LL);
LABEL_47:
    WfpShimIndicateDiscardGeneral(26LL, (unsigned __int16 *)&v49, (__int64)v53, v38, 0, (__int64)&v54);
    v26 = 0;
  }
LABEL_49:
  if ( v47 )
  {
    KfdAleReleaseFlowHandleForFlow(a16);
  }
  if ( v26 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v43) = v26;
    LODWORD(v42) = 1526;
    WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v40, v41, "WFPDatagramDataShimV6", v42, v43);
  }
  return v26;
}
