/*
 * XREFs of IPSecFindDuplicateInboundLarvalSA @ 0x1C01FE194
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C01FE468 (IPSecGetFilterFromSadbSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0202418 (IPSecCheckExistingLarvalInboundSa.c)
 */

__int64 __fastcall IPSecFindDuplicateInboundLarvalSA(__int64 a1, int a2, __int64 a3)
{
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  _OWORD v12[16]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v12, 0, sizeof(v12));
  IPSecGetFilterFromSadbSa(a1, v12);
  v6 = *(_OWORD *)(a1 + 224);
  v7 = *(_QWORD *)(a1 + 296);
  v8 = *(_OWORD *)(a1 + 240);
  LODWORD(v12[9]) |= 1u;
  *(_QWORD *)&v12[4] = v7;
  LODWORD(v7) = *(_DWORD *)(a1 + 464);
  *(_OWORD *)((char *)&v12[5] + 8) = v6;
  v9 = *(_OWORD *)(a1 + 256);
  HIDWORD(v12[4]) = v7 & 0x8000;
  LODWORD(v7) = *(_DWORD *)(a1 + 216);
  *(_OWORD *)((char *)&v12[7] + 8) = v9;
  *(_QWORD *)((char *)&v12[11] + 4) = (unsigned int)v7 | 0x100000000LL;
  v10 = *(_OWORD *)(a1 + 336);
  HIDWORD(v12[11]) = a2;
  *(_OWORD *)((char *)&v12[6] + 8) = v8;
  *(_QWORD *)&v8 = *(_QWORD *)(a1 + 272);
  v12[10] = v10;
  *((_QWORD *)&v12[8] + 1) = v8;
  return IPSecCheckExistingLarvalInboundSa(v12, a3);
}
