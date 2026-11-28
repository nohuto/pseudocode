/*
 * XREFs of ShimIpForwardDiscard @ 0x1400755B8
 * Callers:
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x140076A90 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x14010C5E0 (ShimIndicateDiscardNoClassify.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1401709B0 (ShimGetFwdLayerArrivalIFInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpForwardDiscard(
        int a1,
        __int64 a2,
        int a3,
        int **a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        int a11)
{
  unsigned __int16 v12; // di
  __int64 v13; // r15
  unsigned __int16 v14; // r13
  _QWORD *v15; // rax
  unsigned int **v17; // rax
  unsigned int v18; // esi
  int v19; // ecx
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  const char *v27; // [rsp+80h] [rbp-80h]
  int **v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v30[86]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v31[30]; // [rsp+350h] [rbp+250h] BYREF

  v26 = a3;
  v22 = a2;
  v24 = 0LL;
  LODWORD(v25) = 0;
  WORD2(v25) = 0;
  v28 = a4;
  memset(v30, 0, 0x2A8uLL);
  v20 = 0;
  v21 = 0;
  v29 = 0LL;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v31, 0, sizeof(v31));
      v13 = a7;
      v27 = "\b";
      v14 = 8;
      LODWORD(v31[0]) = 3;
      v17 = *(unsigned int ***)(a7 + 16);
      LODWORD(v31[1]) = _byteswap_ulong(*a6);
      LODWORD(v17) = _byteswap_ulong(**v17);
      LODWORD(v31[2]) = 3;
      v12 = 9;
      LODWORD(v31[3]) = (_DWORD)v17;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  v12 = 11;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v31, 0, sizeof(v31));
  v13 = a7;
  v27 = (const char *)&unk_1401EDBD8;
  v14 = 10;
  v31[1] = a6;
  v15 = *(_QWORD **)(a7 + 16);
  LODWORD(v31[0]) = 11;
  v31[3] = *v15;
  LODWORD(v31[2]) = 11;
LABEL_9:
  v18 = 0;
  memset(v30, 0, 0x2A8uLL);
  LODWORD(v30[0]) = 2048;
  v30[79] = &v30[78];
  v30[78] = &v30[78];
  v19 = **v28;
  LODWORD(v30[5]) = a8;
  v25 = v31;
  LOBYTE(v31[5]) = *(_BYTE *)(v13 + 24);
  LODWORD(v30[10]) = v19;
  LODWORD(v31[6]) = 4;
  LODWORD(v31[8]) = 4;
  LODWORD(v30[0]) = 2052;
  LOWORD(v24) = v14;
  v31[7] = v22 + 16;
  v31[9] = v28 + 2;
  LODWORD(v31[11]) = *(_DWORD *)(v22 + 8);
  LODWORD(v31[13]) = v26;
  LODWORD(v31[15]) = *((_DWORD *)v28 + 2);
  LODWORD(v31[17]) = a5;
  HIDWORD(v24) = 15;
  LODWORD(v31[4]) = 1;
  LODWORD(v31[10]) = 3;
  LODWORD(v31[12]) = 3;
  LODWORD(v31[14]) = 3;
  LODWORD(v31[16]) = 3;
  if ( a10 )
  {
    LODWORD(v31[18]) = 3;
    LODWORD(v31[19]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, v22, (_DWORD)v27, (__int64)v31, (__int64)&v29);
  HIDWORD(v22) = a11;
  LODWORD(v31[24]) = 0;
  LODWORD(v31[26]) = 0;
  LODWORD(v22) = 0;
  v23 = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(
                       v14,
                       v12,
                       (unsigned int)&v24,
                       (unsigned int)v30,
                       a9,
                       (__int64)&v22,
                       0,
                       (__int64)&v20,
                       (__int64)&v23,
                       (__int64)&v21) == 4097 )
  {
    if ( (v20 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v18 = 1;
      ShimIndicateDiscardNoClassify(v12, (unsigned int)&v24, (unsigned int)v30, a9, v21, v23, HIDWORD(v22));
    }
  }
  return v18;
}
