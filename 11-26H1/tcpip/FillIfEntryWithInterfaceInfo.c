/*
 * XREFs of FillIfEntryWithInterfaceInfo @ 0x1401B906C
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall FillIfEntryWithInterfaceInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  size_t v8; // rdi
  size_t v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // cl
  char v13; // cl
  char v14; // dl
  char v15; // al
  char v16; // dl
  char v17; // cl
  char v18; // dl
  char v19; // cl
  char result; // al

  *(_DWORD *)(a1 + 8) = *(_DWORD *)a4;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a4 + 536);
  memset((void *)(a1 + 28), 0, 0x202uLL);
  v8 = 512LL;
  v9 = 512LL;
  if ( *(_WORD *)(a2 + 20) < 0x200u )
    v9 = *(unsigned __int16 *)(a2 + 20);
  memmove((void *)(a1 + 28), (const void *)(a2 + 22), v9);
  memset((void *)(a1 + 542), 0, 0x202uLL);
  if ( *(_WORD *)(a4 + 4) < 0x200u )
    v8 = *(unsigned __int16 *)(a4 + 4);
  memmove((void *)(a1 + 542), (const void *)(a4 + 6), v8);
  *(_DWORD *)(a1 + 1056) = *(unsigned __int16 *)(a2 + 536);
  memmove((void *)(a1 + 1060), (const void *)(a2 + 538), *(unsigned __int16 *)(a2 + 536));
  memmove((void *)(a1 + 1092), (const void *)(a4 + 556), *(unsigned __int16 *)(a2 + 536));
  v10 = 0LL;
  if ( *(_QWORD *)(a3 + 24) != -1LL )
    v10 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a1 + 1192) = v10;
  v11 = 0LL;
  if ( *(_QWORD *)(a3 + 32) != -1LL )
    v11 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a1 + 1200) = v11;
  *(_OWORD *)(a1 + 1168) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 1184) = *(_DWORD *)(a4 + 532);
  *(_DWORD *)(a1 + 1156) = *(_DWORD *)a3;
  *(_DWORD *)(a1 + 1128) = *(unsigned __int16 *)(a4 + 520);
  *(_DWORD *)(a1 + 1124) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 1164) = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(a1 + 1136) = *(_DWORD *)(a4 + 592);
  *(_DWORD *)(a1 + 1140) = *(_DWORD *)(a4 + 596);
  *(_DWORD *)(a1 + 1144) = *(_DWORD *)(a4 + 524);
  *(_DWORD *)(a1 + 1148) = *(_DWORD *)(a4 + 528);
  *(_QWORD *)(a1 + 1208) = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(a1 + 1216) = *(_QWORD *)(a3 + 88);
  *(_QWORD *)(a1 + 1224) = *(_QWORD *)(a3 + 96) + *(_QWORD *)(a3 + 104);
  *(_QWORD *)(a1 + 1232) = *(_QWORD *)(a3 + 64);
  *(_QWORD *)(a1 + 1240) = *(_QWORD *)(a3 + 72);
  *(_QWORD *)(a1 + 1248) = *(_QWORD *)(a3 + 56);
  *(_QWORD *)(a1 + 1280) = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a1 + 1288) = *(_QWORD *)(a3 + 120);
  *(_QWORD *)(a1 + 1296) = *(_QWORD *)(a3 + 128) + *(_QWORD *)(a3 + 136);
  *(_QWORD *)(a1 + 1304) = *(_QWORD *)(a3 + 152);
  *(_QWORD *)(a1 + 1312) = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1256) = *(_QWORD *)(a3 + 160);
  *(_QWORD *)(a1 + 1272) = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a1 + 1264) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(a1 + 1320) = *(_QWORD *)(a3 + 184);
  *(_QWORD *)(a1 + 1336) = *(_QWORD *)(a3 + 200);
  v12 = *(_BYTE *)(a1 + 1152);
  *(_QWORD *)(a1 + 1328) = *(_QWORD *)(a3 + 192);
  v13 = *(_DWORD *)(a4 + 588) & 1 | v12 & 0xFE;
  *(_BYTE *)(a1 + 1152) = v13;
  v14 = v13 & 0xFD | ((*(_DWORD *)(a4 + 588) & 2) != 0 ? 2 : 0);
  *(_BYTE *)(a1 + 1152) = v14;
  v15 = v14 ^ (v14 ^ (4 * *(_BYTE *)(a4 + 552))) & 4;
  *(_BYTE *)(a1 + 1152) = v15;
  v16 = v15 & 0xF7 | (8 * (*(_BYTE *)(a3 + 4) & 1));
  *(_BYTE *)(a1 + 1152) = v16;
  v17 = v16 & 0xEF | ((*(_DWORD *)(a3 + 4) & 2) != 0 ? 0x10 : 0);
  *(_BYTE *)(a1 + 1152) = v17;
  v18 = v17 & 0xDF | ((*(_DWORD *)(a3 + 4) & 4) != 0 ? 0x20 : 0);
  *(_BYTE *)(a1 + 1152) = v18;
  v19 = v18 & 0xBF | ((*(_DWORD *)(a3 + 4) & 8) != 0 ? 0x40 : 0);
  *(_BYTE *)(a1 + 1152) = v19;
  result = (*(_DWORD *)(a4 + 588) & 0x40) != 0 ? 0x80 : 0;
  *(_BYTE *)(a1 + 1152) = result | v19 & 0x7F;
  return result;
}
