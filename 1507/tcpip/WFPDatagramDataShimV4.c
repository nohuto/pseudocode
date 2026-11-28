/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C0137FC8
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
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
  unsigned int v21; // r15d
  int v22; // edi
  int v23; // r10d
  __int64 v24; // rax
  bool v25; // zf
  unsigned int **v26; // rax
  int v27; // edx
  char v28; // cl
  int v29; // eax
  int v30; // edx
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  int v36; // eax
  int v37; // edi
  int v38; // eax
  __int64 v39; // rcx
  int v44; // [rsp+44h] [rbp-C4h]
  __int64 v45; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h]
  _WORD v47[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v48; // [rsp+64h] [rbp-A4h]
  _QWORD *v49; // [rsp+68h] [rbp-A0h]
  __int64 v50; // [rsp+70h] [rbp-98h]
  _QWORD v51[74]; // [rsp+78h] [rbp-90h] BYREF
  int v52; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v53; // [rsp+2D0h] [rbp+1C8h]
  __int64 v54; // [rsp+2D8h] [rbp+1D0h]
  char v55; // [rsp+2E4h] [rbp+1DCh]
  int v56; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v57[26]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v46 = a7;
  v50 = a18;
  v44 = 0;
  v45 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v52 = 4097;
  v53 = 0LL;
  v54 = 0LL;
  v21 = 0;
  v56 = 0;
  memset(v51, 0, sizeof(v51));
  if ( a16 && *(_DWORD *)(a16 + 640) == 1 )
  {
    v22 = HIDWORD(v51[0]) | 0x80000;
    HIDWORD(v51[0]) |= 0x80000u;
  }
  else
  {
    v22 = HIDWORD(v51[0]);
  }
  v48 = 13;
  v47[0] = 24;
  v49 = v57;
  memset(v57, 0, sizeof(v57));
  v23 = a1;
  LOWORD(v57[9]) = __ROR2__(a2, 8);
  LOWORD(v57[11]) = __ROR2__(a3, 8);
  LOBYTE(v57[7]) = *(_BYTE *)(v46 + 24);
  v24 = *(_QWORD *)(v46 + 8) + 16LL;
  LODWORD(v57[8]) = 2;
  v25 = *(_DWORD *)(v46 + 24) == 1;
  v57[13] = v24;
  v26 = *(unsigned int ***)(v46 + 16);
  v27 = v51[0];
  LODWORD(v57[10]) = 2;
  LODWORD(v57[0]) = 1;
  LOBYTE(v57[1]) = a1;
  LODWORD(v57[6]) = 1;
  LODWORD(v57[12]) = 4;
  LODWORD(v57[3]) = _byteswap_ulong(**v26);
  LODWORD(v57[2]) = 3;
  LODWORD(v57[4]) = 3;
  LODWORD(v57[5]) = _byteswap_ulong(*a8);
  if ( v25 )
  {
    v27 = LODWORD(v51[0]) | 0x40;
    LODWORD(v51[0]) |= 0x40u;
    HIDWORD(v51[0]) = v22 | 1;
  }
  if ( a20 )
    v51[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v50 )
      goto LABEL_20;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v50, &v45) )
    {
      v27 = v51[0];
      v23 = a1;
      v44 = 1;
      goto LABEL_20;
    }
LABEL_44:
    v37 = a14;
    goto LABEL_45;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v45) )
    goto LABEL_44;
  v28 = *(_BYTE *)(a17 + 453);
  v29 = HIDWORD(v51[0]);
  v44 = 1;
  if ( v28 == 1 )
  {
    v29 = HIDWORD(v51[0]) | 0x40;
    HIDWORD(v51[0]) |= 0x40u;
  }
  v27 = v51[0];
  v23 = a1;
  if ( v28 == 2 )
    HIDWORD(v51[0]) = v29 | 0x80;
LABEL_20:
  v30 = v27 | 0xC02;
  v51[4] = v45;
  v31 = *(_QWORD *)(v46 + 8);
  LODWORD(v51[0]) = v30;
  HIDWORD(v51[5]) = a10;
  LODWORD(v51[10]) = **(_DWORD **)v31;
  if ( a15 == 1 )
  {
    v30 |= 4u;
    LODWORD(v51[0]) = v30;
    LODWORD(v51[5]) = a9;
  }
  if ( a19 )
  {
    v30 |= 0x8000u;
    v51[14] = *(_QWORD *)a19;
    v32 = *(_QWORD *)(a19 + 48);
    LODWORD(v51[0]) = v30;
    if ( v32 )
    {
      v30 |= 0x4000000u;
      v51[24] = v32;
      LODWORD(v51[0]) = v30;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v30 |= 0x20000u;
      LODWORD(v51[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v51[0]) = v30;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v30 |= 0x10000u;
      v51[16] = *(_QWORD *)(a19 + 16);
      v33 = *(_DWORD *)(a19 + 24);
      LODWORD(v51[0]) = v30;
      LODWORD(v51[17]) = v33;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v30 |= 0x800000u;
      v51[18] = *(_QWORD *)(a19 + 32);
      v34 = *(_DWORD *)(a19 + 40);
      LODWORD(v51[0]) = v30;
      LODWORD(v51[19]) = v34;
    }
  }
  v35 = a13 != 0;
  if ( (*(_DWORD *)(a16 + 32) & 0x10) != 0 )
    v35 |= 0x10u;
  LODWORD(v57[20]) = 3;
  LODWORD(v57[21]) = v35;
  if ( v23 == 1 )
  {
    LODWORD(v57[8]) = 2;
    LOWORD(v57[9]) = a4;
    LODWORD(v57[10]) = 2;
    LOWORD(v57[11]) = a5;
    if ( a4 <= 0x11u )
    {
      v36 = 155905;
      if ( _bittest(&v36, a4) )
      {
        LODWORD(v51[0]) = v30 | 0x8000000;
        LODWORD(v51[25]) = a6;
      }
    }
  }
  v37 = a14;
  LODWORD(v57[15]) = a11;
  LODWORD(v57[17]) = a12;
  LODWORD(v57[19]) = a15;
  LODWORD(v57[18]) = 3;
  LODWORD(v57[14]) = 3;
  LODWORD(v57[16]) = 3;
  LODWORD(v57[23]) = *(_DWORD *)(*(_QWORD *)(v31 + 40) + 20LL);
  LODWORD(v57[22]) = 3;
  LODWORD(v57[25]) = *(_DWORD *)(*(_QWORD *)(v31 + 40) + 24LL);
  LODWORD(v57[24]) = 3;
  v38 = KfdClassify(24LL, v47, v51, a14, 0LL, &v52);
  if ( v38 )
  {
    WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
LABEL_45:
    WfpShimIndicateDiscardGeneral(24, (unsigned int)v47, (unsigned int)v51, v37, 0, (__int64)&v52);
    goto LABEL_47;
  }
  if ( v52 != 4097 )
  {
    v21 = 1;
    goto LABEL_47;
  }
  if ( shimDebug )
    __debugbreak();
  if ( (v55 & 1) == 0 )
    goto LABEL_45;
  v21 = 2;
LABEL_47:
  if ( v44 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
