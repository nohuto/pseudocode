/*
 * XREFs of PciBuildCurrentResourceList @ 0x1400AB004
 * Callers:
 *     PciDevice_QueryResources @ 0x140078CA0 (PciDevice_QueryResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciSubtractiveDecodeBridge @ 0x14001F0DC (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciAllocateCmResourceList @ 0x14009F9FC (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  bool v2; // si
  __int64 v4; // rdx
  __int64 v6; // rcx
  char v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r9
  _OWORD *v10; // rcx
  __int64 v11; // r10
  _OWORD *v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  bool v15; // cc
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int64 v18; // rdx
  __int128 v19; // xmm1
  int v20; // eax
  __int64 v21; // rax
  __int128 v22; // xmm1
  _OWORD *v23; // rdi
  __int64 result; // rax
  __int64 v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rdi
  __int64 v34; // r14
  unsigned int v35; // r8d
  __int64 v36; // r9
  char v37; // r15
  _BYTE *v38; // rdx
  bool v39; // zf
  unsigned int v40; // ecx
  char v41; // al
  char v42; // r9
  __int16 v43; // ax
  char v44; // si
  unsigned int v45; // eax
  _DWORD *CmResourceList; // rax
  _DWORD *v47; // rdx
  _DWORD *v48; // rcx
  unsigned __int8 v49; // al
  int v50; // eax
  unsigned __int8 v51[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v52; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v53; // [rsp+28h] [rbp-28h] BYREF
  __int64 v54; // [rsp+30h] [rbp-20h] BYREF
  int v55; // [rsp+38h] [rbp-18h]
  __int16 v56; // [rsp+3Ch] [rbp-14h]

  v2 = 0;
  *a2 = 0LL;
  v52 = 0;
  v4 = *(unsigned int *)(a1 + 36);
  v6 = *(_QWORD *)(a1 + 144);
  *(_WORD *)v51 = 0;
  v7 = 0;
  v54 = 0LL;
  v55 = 0;
  v56 = 0;
  v53 = 0LL;
  if ( (int)PciReadSlotIdData(v6, v4, 0, (__int64)&v54) < 0 || !PciIsSameDevice(a1, (__int64)&v54) )
    return 3221225486LL;
  if ( PciKsrGetValidData(v8, &v53, &v52) && v52 > 1 )
  {
    v9 = v53;
    v10 = (_OWORD *)(a1 + 240);
    v11 = 2LL;
    v12 = (_OWORD *)(v53 + 448);
    v13 = (_OWORD *)(v53 + 448);
    do
    {
      *v10 = *v13;
      v10[1] = v13[1];
      v10[2] = v13[2];
      v10[3] = v13[3];
      v10[4] = v13[4];
      v10[5] = v13[5];
      v10[6] = v13[6];
      v10 += 8;
      v14 = v13[7];
      v13 += 8;
      *(v10 - 1) = v14;
      --v11;
    }
    while ( v11 );
    v15 = v52 <= 3;
    *(_DWORD *)v10 = *(_DWORD *)v13;
    v16 = (_OWORD *)(a1 + 500);
    if ( v15 )
    {
      v21 = 2LL;
      do
      {
        *v16 = *v12;
        v16[1] = v12[1];
        v16[2] = v12[2];
        v16[3] = v12[3];
        v16[4] = v12[4];
        v16[5] = v12[5];
        v16[6] = v12[6];
        v16 += 8;
        v22 = v12[7];
        v12 += 8;
        *(v16 - 1) = v22;
        --v21;
      }
      while ( v21 );
      v20 = *(_DWORD *)v12;
    }
    else
    {
      v17 = (_OWORD *)(v9 + 736);
      v18 = 2LL;
      do
      {
        *v16 = *v17;
        v16[1] = v17[1];
        v16[2] = v17[2];
        v16[3] = v17[3];
        v16[4] = v17[4];
        v16[5] = v17[5];
        v16[6] = v17[6];
        v16 += 8;
        v19 = v17[7];
        v17 += 8;
        *(v16 - 1) = v19;
        --v18;
      }
      while ( v18 );
      v20 = *(_DWORD *)v17;
    }
  }
  else
  {
    if ( (*(_QWORD *)(a1 + 1712) & 0x20004000000000LL) == 0x20004000000000LL )
      goto LABEL_20;
    v23 = (_OWORD *)(a1 + 240);
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1752) + 8LL))(a1, a1 + 240);
    if ( (int)result < 0 )
      return result;
    v16 = (_OWORD *)(a1 + 500);
    v25 = 2LL;
    do
    {
      v26 = v23[1];
      *v16 = *v23;
      v27 = v23[2];
      v16[1] = v26;
      v28 = v23[3];
      v16[2] = v27;
      v29 = v23[4];
      v16[3] = v28;
      v30 = v23[5];
      v16[4] = v29;
      v31 = v23[6];
      v16[5] = v30;
      v32 = v23[7];
      v23 += 8;
      v16[6] = v31;
      v16 += 8;
      *(v16 - 1) = v32;
      --v25;
    }
    while ( v25 );
    v20 = *(_DWORD *)v23;
  }
  *(_DWORD *)v16 = v20;
LABEL_20:
  v33 = a1 + 240;
  PciReadDeviceConfig(a1, v51, 4u, 2u);
  v34 = 13LL;
  v35 = 0;
  v36 = 13LL;
  v37 = 0;
  v38 = (_BYTE *)(a1 + 240);
  do
  {
    v39 = *v38 == 0;
    v40 = v35 + 1;
    v38 += 20;
    if ( v39 )
      v40 = v35;
    v35 = v40;
    --v36;
  }
  while ( v36 );
  if ( *(_DWORD *)(a1 + 1176) == 1 && (*(_WORD *)v51 & 0x400) == 0 && ((v51[0] & 2) != 0 || (v51[0] & 1) != 0) )
  {
    v7 = 1;
    v35 = v40 + 1;
  }
  v41 = *(_BYTE *)(a1 + 52);
  if ( (v41 == 1 || v41 == 2) && !PciSubtractiveDecodeBridge(a1) )
  {
    v43 = *(_WORD *)(a1 + 1358);
    if ( (v43 & 8) != 0 )
    {
      v37 = 1;
      v44 = (unsigned __int8)v43 >> 4;
      v45 = v35 + 1;
      v2 = (v44 & 1) == 0;
      if ( (v42 & 2) == 0 )
        v45 = v35;
      v35 = v45;
      if ( (v42 & 1) != 0 )
        v35 = v45 + 2;
    }
  }
  if ( !v35 )
    return 0LL;
  CmResourceList = PciAllocateCmResourceList(a1, v35);
  v47 = CmResourceList;
  if ( CmResourceList )
  {
    v48 = CmResourceList + 5;
    do
    {
      if ( *(_BYTE *)v33 )
      {
        *(_OWORD *)v48 = *(_OWORD *)v33;
        v48[4] = *(_DWORD *)(v33 + 16);
        v48 += 5;
      }
      v33 += 20LL;
      --v34;
    }
    while ( v34 );
    if ( v37 )
    {
      v49 = v51[0];
      if ( (v51[0] & 2) != 0 )
      {
        *(_BYTE *)v48 = 3;
        *((_WORD *)v48 + 1) = 0;
        *(_QWORD *)(v48 + 1) = 655360LL;
        v48[3] = 0x20000;
        v48 += 5;
        v49 = v51[0];
      }
      if ( (v49 & 1) != 0 )
      {
        *(_BYTE *)v48 = 1;
        *((_WORD *)v48 + 1) = 32;
        if ( v2 )
          *((_WORD *)v48 + 1) = 36;
        *(_QWORD *)(v48 + 1) = 944LL;
        v48[3] = 12;
        *((_WORD *)v48 + 11) = 32;
        *((_BYTE *)v48 + 20) = 1;
        if ( v2 )
          *((_WORD *)v48 + 11) = 36;
        *((_QWORD *)v48 + 3) = 960LL;
        v48[8] = 32;
        v48 += 10;
      }
    }
    if ( v7 )
    {
      *v48 = 770;
      v50 = *(unsigned __int8 *)(a1 + 1180);
      v48[2] = v50;
      *((_WORD *)v48 + 2) = v50;
      *(_QWORD *)(v48 + 3) = 0xFFFFFFFFLL;
    }
    *a2 = v47;
    return 0LL;
  }
  return 3221225626LL;
}
