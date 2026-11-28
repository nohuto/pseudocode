/*
 * XREFs of WFPDatagramDataShimV6 @ 0x1C01384C8
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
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
  unsigned int v21; // r14d
  int v22; // edi
  __int64 v23; // r8
  int v24; // r10d
  int v25; // edx
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rcx
  char v29; // cl
  int v30; // eax
  int v31; // edx
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // ecx
  int v37; // edi
  int v38; // eax
  __int64 v39; // rcx
  int v43; // [rsp+44h] [rbp-C4h]
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  _WORD v47[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v48; // [rsp+6Ch] [rbp-9Ch]
  _QWORD *v49; // [rsp+70h] [rbp-98h]
  __int64 v50; // [rsp+78h] [rbp-90h]
  _QWORD v51[74]; // [rsp+88h] [rbp-80h] BYREF
  int v52; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v53; // [rsp+2E0h] [rbp+1D8h]
  __int64 v54; // [rsp+2E8h] [rbp+1E0h]
  char v55; // [rsp+2F4h] [rbp+1ECh]
  int v56; // [rsp+2F8h] [rbp+1F0h]
  _QWORD v57[26]; // [rsp+308h] [rbp+200h] BYREF

  v46 = a14;
  v50 = a18;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  v52 = 4097;
  v53 = 0LL;
  v54 = 0LL;
  v21 = 0;
  v56 = 0;
  v43 = 0;
  v45 = 0LL;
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
  v47[0] = 26;
  v49 = v57;
  memset(v57, 0, sizeof(v57));
  v23 = a7;
  v24 = a1;
  v25 = v51[0];
  LOWORD(v57[9]) = __ROR2__(a2, 8);
  LOWORD(v57[11]) = __ROR2__(a3, 8);
  LOBYTE(v57[7]) = *(_BYTE *)(a7 + 24);
  v26 = *(_QWORD *)(a7 + 8) + 16LL;
  LODWORD(v57[0]) = 1;
  v57[13] = v26;
  v27 = *(__int64 **)(a7 + 16);
  LOBYTE(v57[1]) = a1;
  LODWORD(v57[8]) = 2;
  LODWORD(v57[10]) = 2;
  LODWORD(v57[6]) = 1;
  LODWORD(v57[12]) = 4;
  v28 = *v27;
  LODWORD(v57[2]) = 11;
  LODWORD(v57[4]) = 11;
  v57[5] = a8;
  v57[3] = v28;
  if ( *(_DWORD *)(a7 + 24) == 1 )
  {
    v25 = LODWORD(v51[0]) | 0x40;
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
      v25 = v51[0];
      v23 = a7;
      v24 = a1;
      v43 = 1;
      goto LABEL_20;
    }
LABEL_41:
    v37 = v46;
    goto LABEL_42;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v45) )
    goto LABEL_41;
  v29 = *(_BYTE *)(a17 + 453);
  v30 = HIDWORD(v51[0]);
  v43 = 1;
  if ( v29 == 1 )
  {
    v30 = HIDWORD(v51[0]) | 0x40;
    HIDWORD(v51[0]) |= 0x40u;
  }
  v25 = v51[0];
  v23 = a7;
  v24 = a1;
  if ( v29 == 2 )
    HIDWORD(v51[0]) = v30 | 0x80;
LABEL_20:
  v31 = v25 | 0xC02;
  LODWORD(v51[0]) = v31;
  v51[4] = v45;
  if ( a15 == 1 )
  {
    v31 |= 4u;
    LODWORD(v51[0]) = v31;
    LODWORD(v51[5]) = a9;
  }
  v32 = *(_QWORD *)(v23 + 8);
  HIDWORD(v51[5]) = a10;
  LODWORD(v51[10]) = **(_DWORD **)v32;
  if ( a19 )
  {
    v31 |= 0x8000u;
    v51[14] = *(_QWORD *)a19;
    v33 = *(_QWORD *)(a19 + 48);
    LODWORD(v51[0]) = v31;
    if ( v33 )
    {
      v31 |= 0x4000000u;
      v51[24] = v33;
      LODWORD(v51[0]) = v31;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v31 |= 0x20000u;
      LODWORD(v51[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v51[0]) = v31;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v31 |= 0x10000u;
      v51[16] = *(_QWORD *)(a19 + 16);
      v34 = *(_DWORD *)(a19 + 24);
      LODWORD(v51[0]) = v31;
      LODWORD(v51[17]) = v34;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v31 |= 0x800000u;
      v51[18] = *(_QWORD *)(a19 + 32);
      v35 = *(_DWORD *)(a19 + 40);
      LODWORD(v51[0]) = v31;
      LODWORD(v51[19]) = v35;
    }
  }
  v36 = a13 != 0;
  if ( (*(_DWORD *)(a16 + 32) & 0x10) != 0 )
    v36 |= 0x10u;
  LODWORD(v57[21]) = v36;
  LODWORD(v57[20]) = 3;
  if ( v24 == 58 )
  {
    LOWORD(v57[9]) = a4;
    LODWORD(v57[8]) = 2;
    LODWORD(v57[10]) = 2;
    LOWORD(v57[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v51[0]) = v31 | 0x8000000;
      LODWORD(v51[25]) = a6;
    }
  }
  v37 = v46;
  LODWORD(v57[15]) = a11;
  LODWORD(v57[17]) = a12;
  LODWORD(v57[19]) = a15;
  LODWORD(v57[18]) = 3;
  LODWORD(v57[14]) = 3;
  LODWORD(v57[16]) = 3;
  LODWORD(v57[23]) = *(_DWORD *)(*(_QWORD *)(v32 + 40) + 20LL);
  LODWORD(v57[22]) = 3;
  LODWORD(v57[25]) = *(_DWORD *)(*(_QWORD *)(v32 + 40) + 24LL);
  LODWORD(v57[24]) = 3;
  v38 = KfdClassify(26LL, v47, v51, v46, 0LL, &v52);
  if ( v38 )
  {
    WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
LABEL_42:
    WfpShimIndicateDiscardGeneral(26, (unsigned int)v47, (unsigned int)v51, v37, 0, (__int64)&v52);
    goto LABEL_44;
  }
  if ( v52 != 4097 )
  {
    v21 = 1;
    goto LABEL_44;
  }
  if ( (v55 & 1) == 0 )
    goto LABEL_42;
  v21 = 2;
LABEL_44:
  if ( v43 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
