/*
 * XREFs of IPSecFindDuplicateInboundLarvalSA @ 0x14026A24C
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x140275E5C (IPSecCheckExistingLarvalInboundSa.c)
 */

__int64 __fastcall IPSecFindDuplicateInboundLarvalSA(__int64 a1, int a2, __int64 a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  int v9; // eax
  __int128 v10; // xmm1
  unsigned int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  _OWORD v18[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v18, 0, 0x148uLL);
  v6 = *(_OWORD *)(a1 + 1064);
  v7 = *(_OWORD *)(a1 + 1080);
  *(_QWORD *)&v18[4] = *(_QWORD *)(a1 + 296);
  v18[0] = v6;
  v8 = *(_OWORD *)(a1 + 1096);
  v9 = *(_DWORD *)(a1 + 504);
  v18[1] = v7;
  v10 = *(_OWORD *)(a1 + 1112);
  HIDWORD(v18[4]) = v9 & 0x8000;
  v11 = *(_DWORD *)(a1 + 216);
  v18[2] = v8;
  v12 = *(_OWORD *)(a1 + 224);
  v18[3] = v10;
  v13 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)((char *)&v18[11] + 4) = v11 | 0x100000000LL;
  v14 = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v18[5] + 8) = v12;
  LODWORD(v18[9]) = 1;
  v15 = *(_OWORD *)(a1 + 256);
  HIDWORD(v18[11]) = a2;
  *(_OWORD *)((char *)&v18[6] + 8) = v13;
  LODWORD(v18[16]) = v14;
  *(_QWORD *)&v13 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v18[7] + 8) = v15;
  v16 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v18[8] + 1) = v13;
  v18[10] = v16;
  return IPSecCheckExistingLarvalInboundSa(v18, a3);
}
