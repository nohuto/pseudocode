/*
 * XREFs of WFPDatagramDataShimV4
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
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+28h] [rbp-D8h]
  int v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v49; // [rsp+48h] [rbp-B8h]
  int v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h]
  _QWORD v54[86]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v55; // [rsp+320h] [rbp+220h] BYREF
  __int128 v56; // [rsp+330h] [rbp+230h]
  int v57; // [rsp+340h] [rbp+240h]
  _QWORD v58[28]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a1;
  v52 = a14;
  v50 = a1;
  v48 = 0LL;
  LODWORD(v49) = 0;
  WORD2(v49) = 0;
  v57 = 0;
  v53 = a7;
  v55 = 0LL;
  v56 = 0LL;
  memset(v54, 0, 0x2A8uLL);
  v21 = 0;
  v51 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
  {
    return 1LL;
  }
  v47 = 0;
  LODWORD(v55) = 4097;
  *((_QWORD *)&v55 + 1) = 0LL;
  *(_QWORD *)&v56 = 0LL;
  v57 = 0;
  memset(v54, 0, 0x2A8uLL);
  v54[79] = &v54[78];
  v54[78] = &v54[78];
  if ( a16 && *(_DWORD *)(a16 + 680) == 1 )
  {
    v21 = 0x80000;
    HIDWORD(v54[0]) = 0x80000;
  }
  HIDWORD(v48) = 14;
  LOWORD(v48) = 24;
  v49 = v58;
  memset(v58, 0, sizeof(v58));
  LOWORD(v58[9]) = __ROR2__(a2, 8);
  LOWORD(v58[11]) = __ROR2__(a3, 8);
  LOBYTE(v58[7]) = *(_BYTE *)(v53 + 24);
  v23 = *(_QWORD *)(v53 + 8) + 16LL;
  LOBYTE(v58[1]) = v20;
  v24 = *(_DWORD *)(v53 + 24) == 1;
  v25 = 2;
  v58[13] = v23;
  v26 = *(unsigned int ***)(v53 + 16);
  LODWORD(v58[0]) = 1;
  LODWORD(v58[8]) = 2;
  LODWORD(v58[10]) = 2;
  LODWORD(v58[6]) = 1;
  LODWORD(v58[12]) = 4;
  LODWORD(v58[3]) = _byteswap_ulong(**v26);
  LODWORD(v58[2]) = 3;
  LODWORD(v58[4]) = 3;
  LODWORD(v58[5]) = _byteswap_ulong(*a8);
  if ( v24 )
  {
    v27 = 64;
    LODWORD(v54[0]) = 64;
    HIDWORD(v54[0]) = v21 | 1;
  }
  else
  {
    v27 = v54[0];
  }
  if ( a20 )
  {
    v54[48] = a20 + 32;
  }
  if ( !a17 )
  {
    if ( !a18 )
    {
      goto LABEL_21;
    }
    if ( !KfdAleAcquireFlowHandleForFlow(a16, a18, (__int64)&v51) )
    {
      v47 = 1;
      goto LABEL_20;
    }
LABEL_49:
    v38 = v52;
    goto LABEL_50;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, (__int64)&v51) )
  {
    goto LABEL_49;
  }
  v28 = *(_BYTE *)(a17 + 493);
  v47 = 1;
  if ( v28 == 1 )
  {
    HIDWORD(v54[0]) |= 0x40u;
LABEL_20:
    v27 = v54[0];
    goto LABEL_21;
  }
  v27 = v54[0];
  if ( v28 == 2 )
  {
    HIDWORD(v54[0]) |= 0x80u;
  }
LABEL_21:
  v29 = v27 | 0xC02;
  v54[4] = v51;
  HIDWORD(v54[5]) = a10;
  v30 = *(_DWORD ***)(v53 + 8);
  LODWORD(v54[0]) = v29;
  LODWORD(v54[10]) = **v30;
  if ( a15 == 1 )
  {
    v29 |= 4u;
    LODWORD(v54[0]) = v29;
    LODWORD(v54[5]) = a9;
  }
  if ( a19 )
  {
    v31 = v29;
    v29 |= 0x8000u;
    v54[14] = *(_QWORD *)a19;
    v32 = *(_QWORD *)(a19 + 48);
    LODWORD(v54[0]) = v29;
    if ( v32 )
    {
      v54[24] = v32;
      v29 = v31 | 0x4008000;
      LODWORD(v54[0]) = v31 | 0x4008000;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v29 |= 0x20000u;
      LODWORD(v54[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v54[0]) = v29;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v29 |= 0x10000u;
      v54[16] = *(_QWORD *)(a19 + 16);
      v33 = *(_DWORD *)(a19 + 24);
      LODWORD(v54[0]) = v29;
      LODWORD(v54[17]) = v33;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v29 |= 0x800000u;
      v54[18] = *(_QWORD *)(a19 + 32);
      v34 = *(_DWORD *)(a19 + 40);
      LODWORD(v54[0]) = v29;
      LODWORD(v54[19]) = v34;
    }
  }
  v35 = a13 != 0;
  if ( a16 )
  {
    v29 = v54[0];
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
    {
      v35 = (a13 != 0) + 16;
    }
  }
  LODWORD(v58[20]) = 3;
  LODWORD(v58[21]) = v35;
  if ( v50 == 1 )
  {
    LODWORD(v58[8]) = 2;
    LOWORD(v58[9]) = a4;
    LODWORD(v58[10]) = 2;
    LOWORD(v58[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v36 = 418049;
      if ( _bittest(&v36, a4) )
      {
        LODWORD(v54[0]) = v29 | 0x8000000;
        LODWORD(v54[25]) = a6;
      }
    }
  }
  v37 = *(_QWORD *)(v53 + 8);
  v38 = v52;
  LODWORD(v58[15]) = a11;
  LODWORD(v58[19]) = a15;
  LODWORD(v58[17]) = a12;
  LODWORD(v58[18]) = 3;
  LODWORD(v58[14]) = 3;
  LODWORD(v58[16]) = 3;
  LODWORD(v58[23]) = *(_DWORD *)(*(_QWORD *)(v37 + 48) + 12LL);
  LODWORD(v58[22]) = 3;
  LODWORD(v58[25]) = *(_DWORD *)(*(_QWORD *)(v37 + 48) + 16LL);
  LODWORD(v58[24]) = 3;
  LODWORD(v58[27]) = **(_DWORD **)v37;
  LODWORD(v58[26]) = 3;
  v39 = KfdClassify(24LL, (__int64)&v48, (__int64)v54, v52, 0LL, (__int64)&v55);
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
  }
  else
  {
    if ( (_DWORD)v55 != 4097 )
    {
      v25 = 1;
      goto LABEL_52;
    }
    if ( shimDebug )
    {
      __debugbreak();
    }
    if ( (BYTE12(v56) & 1) != 0 )
    {
      goto LABEL_52;
    }
    WfpReportInetAction(0, "WFPDatagramDataShimV4", 1258LL);
  }
LABEL_50:
  WfpShimIndicateDiscardGeneral(24LL, (unsigned __int16 *)&v48, (__int64)v54, v38, 0, (__int64)&v55);
  v25 = 0;
LABEL_52:
  if ( v47 )
  {
    KfdAleReleaseFlowHandleForFlow(a16);
  }
  if ( v25 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v43) = v25;
    LODWORD(v42) = 1285;
    WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v40, v41, "WFPDatagramDataShimV4", v42, v43);
  }
  return v25;
}
