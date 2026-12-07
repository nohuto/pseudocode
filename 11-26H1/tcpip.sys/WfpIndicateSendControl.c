/*
 * XREFs of WfpIndicateSendControl
 * Callers:
 *     ProcessAleForNonTcpOut
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpGetProfileIdFromInterface
 *     WfpReportInetAction
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimIndicateDiscardGeneral
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpIndicateSendControl(
        __int16 a1,
        int a2,
        __int64 a3,
        int **a4,
        unsigned int *a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        int a11,
        char *a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int16 v18; // di
  int **v20; // rdx
  int v21; // ecx
  __int64 v22; // rax
  int v23; // ecx
  char v24; // bl
  unsigned int **v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  int ProfileIdFromInterface; // eax
  bool v29; // zf
  _DWORD **v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  _QWORD *v35; // rax
  int v36; // eax
  int v37; // eax
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v41; // [rsp+40h] [rbp-C0h]
  _DWORD **v42; // [rsp+48h] [rbp-B8h]
  _QWORD v43[86]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v44; // [rsp+310h] [rbp+210h] BYREF
  __int128 v45; // [rsp+320h] [rbp+220h]
  int v46; // [rsp+330h] [rbp+230h]
  _QWORD v47[28]; // [rsp+340h] [rbp+240h] BYREF

  v40 = 0LL;
  LODWORD(v41) = 0;
  WORD2(v41) = 0;
  v46 = 0;
  v44 = 0LL;
  v45 = 0LL;
  memset(v43, 0, 0x2A8uLL);
  if ( !a2 )
  {
    return 1LL;
  }
  v18 = 32;
  if ( a1 != 2 )
  {
    v18 = 34;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
  {
    return 1LL;
  }
  LODWORD(v44) = 4097;
  *((_QWORD *)&v44 + 1) = 0LL;
  *(_QWORD *)&v45 = 0LL;
  memset(v43, 0, 0x2A8uLL);
  v20 = *(int ***)(a3 + 8);
  v43[79] = &v43[78];
  v43[78] = &v43[78];
  HIDWORD(v43[5]) = a9;
  LODWORD(v43[0]) = 3072;
  v21 = **v20;
  v43[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v43[10]) = v21;
  v23 = 35840;
  LODWORD(v43[0]) = 35840;
  if ( v22 )
  {
    v23 = 67144704;
    v43[24] = v22;
    LODWORD(v43[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v23 |= 0x20000u;
    LODWORD(v43[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v43[0]) = v23;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v23 |= 0x10000u;
    v43[16] = *(_QWORD *)(a14 + 16);
    v37 = *(_DWORD *)(a14 + 24);
    LODWORD(v43[0]) = v23;
    LODWORD(v43[17]) = v37;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v43[18] = *(_QWORD *)(a14 + 32);
    v36 = *(_DWORD *)(a14 + 40);
    LODWORD(v43[0]) = v23 | 0x800000;
    LODWORD(v43[19]) = v36;
  }
  v24 = *(_BYTE *)(a3 + 24);
  HIDWORD(v40) = 14;
  v42 = v20 + 2;
  if ( a1 == 2 )
  {
    LOWORD(v40) = 32;
    v41 = v47;
    memset(v47, 0, sizeof(v47));
    v47[7] = v42;
    v25 = *(unsigned int ***)(a3 + 16);
    LODWORD(v47[4]) = 1;
    LOBYTE(v47[5]) = v24;
    LODWORD(v47[6]) = 4;
    LODWORD(v47[1]) = _byteswap_ulong(**v25);
    LODWORD(v47[0]) = 3;
    LODWORD(v47[3]) = _byteswap_ulong(*a5);
    LODWORD(v47[2]) = 3;
  }
  else
  {
    LOWORD(v40) = 34;
    v41 = v47;
    memset(v47, 0, sizeof(v47));
    v47[7] = v42;
    v35 = *(_QWORD **)(a3 + 16);
    LODWORD(v47[4]) = 1;
    LOBYTE(v47[5]) = v24;
    LODWORD(v47[6]) = 4;
    v47[1] = *v35;
    v47[3] = a5;
    LODWORD(v47[0]) = 11;
    LODWORD(v47[2]) = 11;
  }
  v26 = 2;
  v27 = *(_QWORD *)(a3 + 8);
  LOWORD(v47[9]) = a7;
  LOWORD(v47[11]) = a8;
  LODWORD(v47[13]) = a10;
  LODWORD(v47[15]) = a11;
  LODWORD(v47[14]) = 3;
  LODWORD(v47[12]) = 3;
  LODWORD(v47[10]) = 2;
  LODWORD(v47[8]) = 2;
  LODWORD(v47[17]) = *(_DWORD *)(*(_QWORD *)(v27 + 48) + 12LL);
  LODWORD(v47[16]) = 3;
  LODWORD(v47[19]) = *(_DWORD *)(*(_QWORD *)(v27 + 48) + 16LL);
  LODWORD(v47[18]) = 3;
  LODWORD(v47[20]) = 3;
  LODWORD(v47[21]) = a6 != 0;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v27, a3, a12, 0LL);
  v29 = *(_DWORD *)(a3 + 24) == 1;
  LODWORD(v47[23]) = ProfileIdFromInterface;
  v47[25] = a4 + 10;
  v30 = *(_DWORD ***)(a3 + 8);
  LODWORD(v47[22]) = 3;
  LODWORD(v47[24]) = 4;
  LODWORD(v47[27]) = **v30;
  LODWORD(v47[26]) = 3;
  if ( v29 )
  {
    v43[0] |= 0x100000040uLL;
  }
  v31 = KfdClassify(v18, (__int64)&v40, (__int64)v43, a13, 0LL, (__int64)&v44);
  if ( v31 )
  {
    WfpReportSysErrorAsNtStatus(v33, "KfdClassify", v31);
    goto LABEL_25;
  }
  if ( (_DWORD)v44 != 4097 )
  {
    return 1;
  }
  if ( shimDebug )
  {
    __debugbreak();
  }
  if ( (BYTE12(v45) & 1) == 0 )
  {
    WfpReportInetAction(0, "WfpIndicateSendControl", 4603LL);
LABEL_25:
    WfpShimIndicateDiscardGeneral(v18, (unsigned __int16 *)&v40, (__int64)v43, a13, 0, (__int64)&v44);
    v26 = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || WPP_GLOBAL_Control->Level < 2u
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0 )
  {
    return v26;
  }
  LODWORD(v39) = v26;
  LODWORD(v38) = 4625;
  WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v32, v34, "WfpIndicateSendControl", v38, v39);
  return v26;
}
