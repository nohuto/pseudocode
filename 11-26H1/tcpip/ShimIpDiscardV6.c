/*
 * XREFs of ShimIpDiscardV6 @ 0x140075334
 * Callers:
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x140076A90 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x14010C5E0 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpDiscardV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+6Ch] [rbp-94h]
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[86]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[20]; // [rsp+330h] [rbp+230h] BYREF

  v23 = 0LL;
  LODWORD(v24) = 0;
  WORD2(v24) = 0;
  memset(v28, 0, 0x2A8uLL);
  v22 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(3LL) )
    return 0LL;
  v15 = 0;
  HIDWORD(v23) = 10;
  v21 = 0;
  LOWORD(v23) = 2;
  v24 = v29;
  memset(v29, 0, sizeof(v29));
  v16 = **(_QWORD **)(a3 + 16);
  LODWORD(v29[0]) = 11;
  LODWORD(v29[2]) = 11;
  LOBYTE(v29[5]) = *(_BYTE *)(a3 + 24);
  v17 = *(_QWORD *)(a3 + 8);
  v18 = *(_DWORD *)(a2 + 8);
  v29[7] = v17 + 16;
  LODWORD(v29[11]) = a5;
  v29[1] = v16;
  v19 = *(_QWORD *)(a2 + 48);
  v29[3] = a1;
  LODWORD(v29[4]) = 1;
  LODWORD(v29[6]) = 4;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[9]) = v18;
  LODWORD(v29[10]) = 3;
  LODWORD(v29[15]) = *(_DWORD *)(v19 + 12);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[17]) = *(_DWORD *)(v19 + 16);
  v20 = *(_DWORD **)a2;
  LODWORD(v29[16]) = 3;
  LODWORD(v29[19]) = *v20;
  LODWORD(v29[13]) = a6 != 0;
  LODWORD(v29[18]) = 3;
  LODWORD(v29[12]) = 3;
  memset(v28, 0, 0x2A8uLL);
  v28[9] = __PAIR64__(a4, v18);
  v28[79] = &v28[78];
  v28[78] = &v28[78];
  LODWORD(v28[5]) = a7;
  LODWORD(v28[35]) = *(_DWORD *)(a8 + 20);
  v26 = a10;
  LODWORD(v28[0]) = 772;
  v25 = 0;
  v27 = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(
                       2,
                       3,
                       (unsigned int)&v23,
                       (unsigned int)v28,
                       a9,
                       (__int64)&v25,
                       0,
                       (__int64)&v21,
                       (__int64)&v27,
                       (__int64)&v22) == 4097 )
  {
    if ( (v21 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v15 = 1;
      ShimIndicateDiscardNoClassify(3, (unsigned int)&v23, (unsigned int)v28, a9, v22, v27, v26);
    }
  }
  return v15;
}
