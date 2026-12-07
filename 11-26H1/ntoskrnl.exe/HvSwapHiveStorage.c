/*
 * XREFs of HvSwapHiveStorage
 * Callers:
 *     CmpSwapHiveStorage
 * Callees:
 *     HvpSwapDual
 */

_QWORD *__fastcall HvSwapHiveStorage(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdi
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // dl
  char v14; // al
  int v15; // edx
  __int64 v16; // rbx
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm4
  __int64 v20; // xmm5_8
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 40);
  v9 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = v2;
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 16) = v9;
  *(_QWORD *)(a2 + 24) = v6;
  *(_QWORD *)(a2 + 32) = v7;
  *(_QWORD *)(a2 + 40) = v8;
  v10 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = v10;
  LODWORD(v10) = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(a2 + 108);
  *(_DWORD *)(a2 + 108) = v10;
  v11 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 96) = v11;
  LODWORD(v11) = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a2 + 88) = v11;
  LODWORD(v11) = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  *(_DWORD *)(a2 + 104) = v11;
  v12 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 112);
  *(_DWORD *)(a2 + 112) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  *(_DWORD *)(a2 + 128) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  *(_DWORD *)(a2 + 132) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_DWORD *)(a2 + 136) = v12;
  LOBYTE(v12) = *(_BYTE *)(a1 + 140);
  *(_BYTE *)(a1 + 140) = v12 ^ (*(_BYTE *)(a2 + 140) ^ v12) & 1;
  LOBYTE(v2) = *(_BYTE *)(a2 + 140) ^ (v12 ^ *(_BYTE *)(a2 + 140)) & 1;
  *(_BYTE *)(a2 + 140) = v2;
  v13 = *(_BYTE *)(a1 + 140);
  *(_BYTE *)(a1 + 140) = v13 ^ (v13 ^ v2) & 2;
  v14 = *(_BYTE *)(a2 + 141);
  *(_BYTE *)(a2 + 140) ^= (v13 ^ *(_BYTE *)(a2 + 140)) & 2;
  LOBYTE(v12) = *(_BYTE *)(a1 + 141);
  *(_BYTE *)(a1 + 141) = v14;
  *(_BYTE *)(a2 + 141) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a2 + 144);
  *(_DWORD *)(a2 + 144) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a1 + 148) = *(_DWORD *)(a2 + 148);
  *(_DWORD *)(a2 + 148) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 152) = *(_DWORD *)(a2 + 152);
  *(_DWORD *)(a2 + 152) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 156);
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(a2 + 156);
  *(_DWORD *)(a2 + 156) = v12;
  LODWORD(v12) = *(_DWORD *)(a1 + 160);
  *(_DWORD *)(a1 + 160) = v12 & 0xFFE17FEC;
  v15 = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a2 + 160) = v15 ^ (v12 ^ v15) & 0x1E8013;
  *(_DWORD *)(a1 + 160) |= v15 & 0x1E8013;
  v16 = 0LL;
  v17 = *(_OWORD *)(a1 + 224);
  v18 = *(_OWORD *)(a1 + 240);
  v19 = *(_OWORD *)(a1 + 256);
  v20 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)(a1 + 224) = *(_OWORD *)(a2 + 224);
  *(_OWORD *)(a1 + 240) = *(_OWORD *)(a2 + 240);
  *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 256);
  *(_QWORD *)(a1 + 272) = *(_QWORD *)(a2 + 272);
  *(_OWORD *)(a2 + 224) = v17;
  *(_OWORD *)(a2 + 240) = v18;
  *(_OWORD *)(a2 + 256) = v19;
  *(_QWORD *)(a2 + 272) = v20;
  do
  {
    result = HvpSwapDual((_QWORD *)(632 * v16 + a1 + 280), (_QWORD *)(632 * v16 + a2 + 280));
    ++v16;
  }
  while ( v16 != 2 );
  return result;
}
