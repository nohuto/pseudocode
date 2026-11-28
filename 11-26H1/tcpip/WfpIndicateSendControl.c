/*
 * XREFs of WfpIndicateSendControl @ 0x1400C8CF0
 * Callers:
 *     ProcessAleForNonTcpOut @ 0x1400C8250 (ProcessAleForNonTcpOut.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
        void *a12,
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
  int v32; // edx
  __int64 v33; // rcx
  int v34; // r8d
  _QWORD *v35; // rax
  int v36; // eax
  int v37; // eax
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-C0h]
  _DWORD **v40; // [rsp+48h] [rbp-B8h]
  _QWORD v41[86]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+310h] [rbp+210h] BYREF
  __int128 v43; // [rsp+320h] [rbp+220h]
  int v44; // [rsp+330h] [rbp+230h]
  _QWORD v45[28]; // [rsp+340h] [rbp+240h] BYREF

  v38 = 0LL;
  LODWORD(v39) = 0;
  WORD2(v39) = 0;
  v44 = 0;
  v42 = 0LL;
  v43 = 0LL;
  memset(v41, 0, 0x2A8uLL);
  if ( !a2 )
    return 1LL;
  v18 = 32;
  if ( a1 != 2 )
    v18 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
    return 1LL;
  LODWORD(v42) = 4097;
  *((_QWORD *)&v42 + 1) = 0LL;
  *(_QWORD *)&v43 = 0LL;
  memset(v41, 0, 0x2A8uLL);
  v20 = *(int ***)(a3 + 8);
  v41[79] = &v41[78];
  v41[78] = &v41[78];
  HIDWORD(v41[5]) = a9;
  LODWORD(v41[0]) = 3072;
  v21 = **v20;
  v41[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v41[10]) = v21;
  v23 = 35840;
  LODWORD(v41[0]) = 35840;
  if ( v22 )
  {
    v23 = 67144704;
    v41[24] = v22;
    LODWORD(v41[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v23 |= 0x20000u;
    LODWORD(v41[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v41[0]) = v23;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v23 |= 0x10000u;
    v41[16] = *(_QWORD *)(a14 + 16);
    v37 = *(_DWORD *)(a14 + 24);
    LODWORD(v41[0]) = v23;
    LODWORD(v41[17]) = v37;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v41[18] = *(_QWORD *)(a14 + 32);
    v36 = *(_DWORD *)(a14 + 40);
    LODWORD(v41[0]) = v23 | 0x800000;
    LODWORD(v41[19]) = v36;
  }
  v24 = *(_BYTE *)(a3 + 24);
  HIDWORD(v38) = 14;
  v40 = v20 + 2;
  if ( a1 == 2 )
  {
    LOWORD(v38) = 32;
    v39 = v45;
    memset(v45, 0, sizeof(v45));
    v45[7] = v40;
    v25 = *(unsigned int ***)(a3 + 16);
    LODWORD(v45[4]) = 1;
    LOBYTE(v45[5]) = v24;
    LODWORD(v45[6]) = 4;
    LODWORD(v45[1]) = _byteswap_ulong(**v25);
    LODWORD(v45[0]) = 3;
    LODWORD(v45[3]) = _byteswap_ulong(*a5);
    LODWORD(v45[2]) = 3;
  }
  else
  {
    LOWORD(v38) = 34;
    v39 = v45;
    memset(v45, 0, sizeof(v45));
    v45[7] = v40;
    v35 = *(_QWORD **)(a3 + 16);
    LODWORD(v45[4]) = 1;
    LOBYTE(v45[5]) = v24;
    LODWORD(v45[6]) = 4;
    v45[1] = *v35;
    v45[3] = a5;
    LODWORD(v45[0]) = 11;
    LODWORD(v45[2]) = 11;
  }
  v26 = 2;
  v27 = *(_QWORD *)(a3 + 8);
  LOWORD(v45[9]) = a7;
  LOWORD(v45[11]) = a8;
  LODWORD(v45[13]) = a10;
  LODWORD(v45[15]) = a11;
  LODWORD(v45[14]) = 3;
  LODWORD(v45[12]) = 3;
  LODWORD(v45[10]) = 2;
  LODWORD(v45[8]) = 2;
  LODWORD(v45[17]) = *(_DWORD *)(*(_QWORD *)(v27 + 48) + 12LL);
  LODWORD(v45[16]) = 3;
  LODWORD(v45[19]) = *(_DWORD *)(*(_QWORD *)(v27 + 48) + 16LL);
  LODWORD(v45[18]) = 3;
  LODWORD(v45[20]) = 3;
  LODWORD(v45[21]) = a6 != 0;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v27, a3, a12, 0LL);
  v29 = *(_DWORD *)(a3 + 24) == 1;
  LODWORD(v45[23]) = ProfileIdFromInterface;
  v45[25] = a4 + 10;
  v30 = *(_DWORD ***)(a3 + 8);
  LODWORD(v45[22]) = 3;
  LODWORD(v45[24]) = 4;
  LODWORD(v45[27]) = **v30;
  LODWORD(v45[26]) = 3;
  if ( v29 )
    v41[0] |= 0x100000040uLL;
  v31 = KfdClassify(v18, &v38, v41, a13, 0LL, &v42);
  if ( v31 )
  {
    WfpReportSysErrorAsNtStatus(v33, (int)"KfdClassify", v31);
    goto LABEL_25;
  }
  if ( (_DWORD)v42 != 4097 )
    return 1;
  if ( shimDebug )
    __debugbreak();
  if ( (BYTE12(v43) & 1) == 0 )
  {
    WfpReportInetAction(0LL, "WfpIndicateSendControl", 4603LL);
LABEL_25:
    WfpShimIndicateDiscardGeneral(v18, (unsigned __int16 *)&v38, (__int64)v41, a13, 0, (__int64)&v42);
    v26 = 0;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
  {
    return v26;
  }
  WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v32, v34, (unsigned int)"WfpIndicateSendControl", 17, v26);
  return v26;
}
