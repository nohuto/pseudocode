/*
 * XREFs of ShimIpPacketInV6
 * Callers:
 *     IppInspectLocalPacketsIn
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall ShimIpPacketInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        const NET_BUFFER_LIST *a9)
{
  _DWORD *v13; // rdi
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rax
  _QWORD *v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // rdx
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  __int128 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+78h] [rbp-88h]
  __int128 v49; // [rsp+80h] [rbp-80h] BYREF
  __int128 v50; // [rsp+90h] [rbp-70h]
  int v51; // [rsp+A0h] [rbp-60h]
  _QWORD v52[86]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v53[86]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v54[20]; // [rsp+610h] [rbp+510h] BYREF

  v43 = a8;
  v45 = a1;
  v41 = 0LL;
  LODWORD(v42) = 0;
  WORD2(v42) = 0;
  v48 = 0;
  v46 = 0LL;
  v47 = 0LL;
  memset(v52, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
  {
    return 0LL;
  }
  *((_QWORD *)&v46 + 1) = 0LL;
  *(_QWORD *)&v47 = 0LL;
  LODWORD(v46) = 4097;
  memset(v52, 0, 0x2A8uLL);
  v13 = *(_DWORD **)a3;
  v52[79] = &v52[78];
  v14 = 1;
  v52[0] = 0x100000804LL;
  v52[78] = &v52[78];
  LODWORD(v52[5]) = a7;
  LODWORD(v52[10]) = *v13;
  LOWORD(v41) = 2;
  v42 = v54;
  HIDWORD(v41) = 10;
  memset(v54, 0, sizeof(v54));
  LOBYTE(v54[5]) = *(_BYTE *)(a2 + 24);
  v15 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v54[4]) = 1;
  v54[7] = v15;
  v16 = *(__int64 **)(a2 + 16);
  LODWORD(v54[6]) = 4;
  v17 = *v16;
  v54[3] = v45;
  v18 = (a5 != 0) | 0x400;
  v54[1] = v17;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v54[0]) = 11;
  if ( !a6 )
  {
    v18 = a5 != 0;
  }
  LODWORD(v54[2]) = 11;
  LODWORD(v54[13]) = v18;
  LODWORD(v54[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v54[12]) = 3;
  LODWORD(v54[8]) = 3;
  LODWORD(v54[10]) = 3;
  LODWORD(v54[11]) = a4;
  LODWORD(v54[15]) = *(_DWORD *)(v19 + 12);
  LODWORD(v54[14]) = 3;
  LODWORD(v54[17]) = *(_DWORD *)(v19 + 16);
  LODWORD(v54[16]) = 3;
  LODWORD(v54[19]) = *v13;
  LODWORD(v54[18]) = 3;
  LODWORD(v52[35]) = *(_DWORD *)(v43 + 20);
  v20 = KfdClassify(2LL, (__int64)&v41, (__int64)v52, (__int64)a9, 0LL, (__int64)&v46);
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v40) = v20;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "KfdClassify",
        v40);
    }
    goto LABEL_13;
  }
  if ( (_DWORD)v46 == 4097 )
  {
    if ( (BYTE12(v47) & 1) != 0 )
    {
      return 3;
    }
LABEL_13:
    v44 = v47;
    v43 = 2LL;
    v21 = v48;
    v51 = 0;
    v49 = 0LL;
    v50 = 0LL;
    memset(v53, 0, 0x2A8uLL);
    if ( a9 )
    {
      v22 = (__int64)a9->NetBufferListInfo[13] & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v22 = v52[63];
    }
    IndicateDropAudit(2u, (__int64)&v41, (__int64)v52, (int *)&v43, v22);
    if ( (v21 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(2u, (__int64)&v41, (__int64)v53, (__int64)&v43);
    }
    if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
    {
      HIDWORD(v52[0]) &= ~1u;
      v23 = v53;
      LODWORD(v49) = 4097;
      v24 = v52;
      *((_QWORD *)&v49 + 1) = 0LL;
      v25 = 5LL;
      *(_QWORD *)&v50 = 0LL;
      do
      {
        v23 += 16;
        v26 = *(_OWORD *)v24;
        v27 = *((_OWORD *)v24 + 1);
        v24 += 16;
        *((_OWORD *)v23 - 8) = v26;
        v28 = *((_OWORD *)v24 - 6);
        *((_OWORD *)v23 - 7) = v27;
        v29 = *((_OWORD *)v24 - 5);
        *((_OWORD *)v23 - 6) = v28;
        v30 = *((_OWORD *)v24 - 4);
        *((_OWORD *)v23 - 5) = v29;
        v31 = *((_OWORD *)v24 - 3);
        *((_OWORD *)v23 - 4) = v30;
        v32 = *((_OWORD *)v24 - 2);
        *((_OWORD *)v23 - 3) = v31;
        v33 = *((_OWORD *)v24 - 1);
        *((_OWORD *)v23 - 2) = v32;
        *((_OWORD *)v23 - 1) = v33;
        --v25;
      }
      while ( v25 );
      v34 = v24[4];
      v35 = *(_OWORD *)v24;
      LOWORD(v41) = 3;
      v36 = *((_OWORD *)v24 + 1);
      v37 = v52[0];
      *(_OWORD *)v23 = v35;
      *((_OWORD *)v23 + 1) = v36;
      v23[4] = v34;
      LODWORD(v53[0]) = v37 | 1;
      v53[2] = v43;
      v53[3] = v44;
      v38 = KfdClassify(3LL, (__int64)&v41, (__int64)v53, (__int64)a9, 0LL, (__int64)&v49);
      if ( v38 )
      {
        WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
      }
    }
    return v14;
  }
  return 0;
}
