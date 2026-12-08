/*
 * XREFs of ShimIpPacketInV4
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

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        const NET_BUFFER_LIST *a9)
{
  _DWORD *v14; // rdi
  __int64 v15; // rax
  unsigned int **v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rcx
  int v19; // eax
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
  __int128 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A0h]
  int v47; // [rsp+70h] [rbp-90h]
  __int128 v48; // [rsp+78h] [rbp-88h] BYREF
  __int128 v49; // [rsp+88h] [rbp-78h]
  int v50; // [rsp+98h] [rbp-68h]
  _QWORD v51[86]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v52[86]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v53[20]; // [rsp+600h] [rbp+500h] BYREF

  v43 = a8;
  v41 = 0LL;
  LODWORD(v42) = 0;
  WORD2(v42) = 0;
  v47 = 0;
  v45 = 0LL;
  v46 = 0LL;
  memset(v51, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
  {
    return 0LL;
  }
  *((_QWORD *)&v45 + 1) = 0LL;
  *(_QWORD *)&v46 = 0LL;
  LODWORD(v45) = 4097;
  memset(v51, 0, 0x2A8uLL);
  v14 = *(_DWORD **)a3;
  v51[79] = &v51[78];
  v51[0] = 0x100000804LL;
  v51[78] = &v51[78];
  LODWORD(v51[5]) = a7;
  LODWORD(v51[10]) = *v14;
  LOWORD(v41) = 0;
  v42 = v53;
  HIDWORD(v41) = 10;
  memset(v53, 0, sizeof(v53));
  LOBYTE(v53[5]) = *(_BYTE *)(a2 + 24);
  v15 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v53[4]) = 1;
  v53[7] = v15;
  v16 = *(unsigned int ***)(a2 + 16);
  v17 = 3;
  LODWORD(v53[6]) = 4;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v53[1]) = _byteswap_ulong(**v16);
  LODWORD(v53[3]) = _byteswap_ulong(*a1);
  v19 = (a5 != 0) | 0x400;
  LODWORD(v53[0]) = 3;
  LODWORD(v53[2]) = 3;
  if ( !a6 )
  {
    v19 = a5 != 0;
  }
  LODWORD(v53[12]) = 3;
  LODWORD(v53[13]) = v19;
  LODWORD(v53[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v53[8]) = 3;
  LODWORD(v53[10]) = 3;
  LODWORD(v53[11]) = a4;
  LODWORD(v53[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v53[14]) = 3;
  LODWORD(v53[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v53[16]) = 3;
  LODWORD(v53[19]) = *v14;
  LODWORD(v53[18]) = 3;
  LODWORD(v51[35]) = *(_DWORD *)(v43 + 20);
  v20 = KfdClassify(0LL, (__int64)&v41, (__int64)v51, (__int64)a9, 0LL, (__int64)&v45);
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
  if ( (_DWORD)v45 == 4097 )
  {
    if ( (BYTE12(v46) & 1) != 0 )
    {
      return v17;
    }
LABEL_13:
    v17 = 1;
    v44 = v46;
    v43 = 2LL;
    v21 = v47;
    v50 = 0;
    v48 = 0LL;
    v49 = 0LL;
    memset(v52, 0, 0x2A8uLL);
    if ( a9 )
    {
      v22 = (__int64)a9->NetBufferListInfo[13] & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v22 = v51[63];
    }
    IndicateDropAudit(0, (__int64)&v41, (__int64)v51, (int *)&v43, v22);
    if ( (v21 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0, (__int64)&v41, (__int64)v52, (__int64)&v43);
    }
    if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
    {
      HIDWORD(v51[0]) &= ~1u;
      v23 = v52;
      LODWORD(v48) = 4097;
      v24 = v51;
      *((_QWORD *)&v48 + 1) = 0LL;
      v25 = 5LL;
      *(_QWORD *)&v49 = 0LL;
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
      LOWORD(v41) = 1;
      v36 = *((_OWORD *)v24 + 1);
      v37 = v51[0];
      *(_OWORD *)v23 = v35;
      *((_OWORD *)v23 + 1) = v36;
      v23[4] = v34;
      LODWORD(v52[0]) = v37 | 1;
      v52[2] = v43;
      v52[3] = v44;
      v38 = KfdClassify(1LL, (__int64)&v41, (__int64)v52, (__int64)a9, 0LL, (__int64)&v48);
      if ( v38 )
      {
        WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
      }
    }
    return v17;
  }
  return 0;
}
