/*
 * XREFs of PciWheaCreateErrorRecord @ 0x140021AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciWheaCreateErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  size_t v6; // rsi
  int v9; // r9d
  unsigned int v10; // r8d
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rsi
  int v16; // eax
  unsigned int v17; // ebp
  _OWORD *v18; // rcx
  unsigned int v19; // ebp
  _OWORD *v20; // rdx
  __int64 v21; // rax
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int64 v24; // rsi
  __int64 v25; // rbp

  v6 = a4;
  if ( *(_DWORD *)(a1 + 12) == 4 || !a5 )
    return 3221225473LL;
  v9 = *(unsigned __int8 *)(a2 + 363);
  v10 = *(_DWORD *)(a1 + 24);
  if ( v10 < v9 + (*(_BYTE *)(a2 + 356) != 0) + 4 + (unsigned int)(*(_BYTE *)(a2 + 988) != 0) )
    return 3221225485LL;
  v12 = 208 * v9 + 8 * (v10 + 8 * v10 + 66) + 71;
  if ( !*(_BYTE *)(a2 + 356) )
    v12 = 208 * v9 + 8 * (v10 + 8 * v10 + 66);
  if ( (unsigned int)v6 < *(_DWORD *)(a2 + 8) + v12 )
    return 3221225507LL;
  memset((void *)a3, 0, v6);
  WheaInitializeRecordHeader(a3);
  *(_WORD *)(a3 + 10) = 0;
  v14 = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 20) = v6;
  *(GUID *)(a3 + 80) = PCIe_NOTIFY_TYPE_GUID;
  *(_DWORD *)(a3 + 12) = v14;
  v15 = a3 + 128;
  *(_WORD *)(a3 + 10) = 1;
  v16 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a3 + 132) = 208;
  *(_WORD *)(a3 + 136) = 768;
  v17 = 72 * v16 + 128;
  *(_DWORD *)(a3 + 128) = v17;
  if ( !*(_BYTE *)(a2 + 362) )
    *(_DWORD *)(a3 + 140) |= 1u;
  v18 = (_OWORD *)(a3 + v17);
  v19 = 72 * v16 + 336;
  *(GUID *)(a3 + 144) = PCIEXPRESS_ERROR_SECTION_GUID;
  LOBYTE(v13) = 0;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  *v18 = *(_OWORD *)(a2 + 80);
  v18[1] = *(_OWORD *)(a2 + 96);
  v18[2] = *(_OWORD *)(a2 + 112);
  v18[3] = *(_OWORD *)(a2 + 128);
  v18[4] = *(_OWORD *)(a2 + 144);
  v18[5] = *(_OWORD *)(a2 + 160);
  v18[6] = *(_OWORD *)(a2 + 176);
  v18 += 8;
  *(v18 - 1) = *(_OWORD *)(a2 + 192);
  *v18 = *(_OWORD *)(a2 + 208);
  v18[1] = *(_OWORD *)(a2 + 224);
  v18[2] = *(_OWORD *)(a2 + 240);
  v18[3] = *(_OWORD *)(a2 + 256);
  v18[4] = *(_OWORD *)(a2 + 272);
  if ( *(_BYTE *)(a2 + 363) )
  {
    do
    {
      ++*(_WORD *)(a3 + 10);
      v15 += 72LL;
      v20 = (_OWORD *)(a3 + v19);
      *(_DWORD *)v15 = v19;
      v19 += 208;
      *(_DWORD *)(v15 + 4) = 208;
      *(_WORD *)(v15 + 8) = 768;
      *(GUID *)(v15 + 16) = PCIEXPRESS_ERROR_SECTION_GUID;
      *(_DWORD *)(v15 + 48) = *(_DWORD *)(a2 + 20);
      v21 = (unsigned __int8)v13;
      LOBYTE(v13) = v13 + 1;
      v22 = (_OWORD *)(208 * v21 + a2 + 364);
      *v20 = *v22;
      v20[1] = v22[1];
      v20[2] = v22[2];
      v20[3] = v22[3];
      v20[4] = v22[4];
      v20[5] = v22[5];
      v20[6] = v22[6];
      v20 += 8;
      v23 = v22[7];
      v22 += 8;
      *(v20 - 1) = v23;
      *v20 = *v22;
      v20[1] = v22[1];
      v20[2] = v22[2];
      v20[3] = v22[3];
      v20[4] = v22[4];
    }
    while ( (unsigned __int8)v13 < *(_BYTE *)(a2 + 363) );
  }
  v24 = v15 + 72;
  ++*(_WORD *)(a3 + 10);
  HalPrivateDispatchTable[37](v24, a3 + v19, v13);
  *(_DWORD *)v24 = v19;
  v25 = v19 + 192;
  if ( *(_BYTE *)(a2 + 356) )
  {
    ++*(_WORD *)(a3 + 10);
    *(_DWORD *)(v24 + 72) = v25;
    v24 += 72LL;
    *(_DWORD *)(v24 + 4) = 68;
    *(_OWORD *)(v24 + 16) = WHEA_DPC_CAPABILITY_SECTION_GUID;
    *(_WORD *)(v24 + 8) = 768;
    *(_DWORD *)(v24 + 48) = 3;
    *(_OWORD *)(v25 + a3) = *(_OWORD *)(a2 + 288);
    *(_OWORD *)(v25 + a3 + 16) = *(_OWORD *)(a2 + 304);
    *(_OWORD *)(v25 + a3 + 32) = *(_OWORD *)(a2 + 320);
    *(_OWORD *)(v25 + a3 + 48) = *(_OWORD *)(a2 + 336);
    *(_DWORD *)(v25 + a3 + 64) = *(_DWORD *)(a2 + 352);
    v25 = (unsigned int)(v25 + 68);
  }
  if ( *(_BYTE *)(a2 + 360) || *(_BYTE *)(a2 + 361) || *(_BYTE *)(a2 + 356) )
  {
    ++*(_WORD *)(a3 + 10);
    v24 += 72LL;
    *(_DWORD *)v24 = v25;
    *(_DWORD *)(v24 + 4) = 3;
    *(_WORD *)(v24 + 8) = 768;
    *(_DWORD *)(v24 + 48) = 3;
    *(_OWORD *)(v24 + 16) = PCI_RECOVERY_SECTION_GUID;
    *(_WORD *)(v25 + a3) = *(_WORD *)(a2 + 357);
    *(_BYTE *)(v25 + a3 + 2) = *(_BYTE *)(a2 + 359);
    v25 = (unsigned int)(v25 + 3);
  }
  if ( *(_BYTE *)(a2 + 988) )
  {
    ++*(_WORD *)(a3 + 10);
    v24 += 72LL;
    *(_DWORD *)v24 = v25;
    *(_DWORD *)(v24 + 4) = 117;
    *(_WORD *)(v24 + 8) = 768;
    *(_OWORD *)(v24 + 16) = CXL_PROTOCOL_ERROR_SECTION_GUID;
    *(_DWORD *)(v24 + 48) = *(_DWORD *)(a2 + 20);
    *(_OWORD *)(v25 + a3) = *(_OWORD *)(a2 + 989);
    *(_OWORD *)(v25 + a3 + 16) = *(_OWORD *)(a2 + 1005);
    *(_OWORD *)(v25 + a3 + 32) = *(_OWORD *)(a2 + 1021);
    *(_OWORD *)(v25 + a3 + 48) = *(_OWORD *)(a2 + 1037);
    *(_OWORD *)(v25 + a3 + 64) = *(_OWORD *)(a2 + 1053);
    *(_OWORD *)(v25 + a3 + 80) = *(_OWORD *)(a2 + 1069);
    *(_OWORD *)(v25 + a3 + 96) = *(_OWORD *)(a2 + 1085);
    *(_DWORD *)(v25 + a3 + 112) = *(_DWORD *)(a2 + 1101);
    *(_BYTE *)(v25 + a3 + 116) = *(_BYTE *)(a2 + 1105);
    LODWORD(v25) = v25 + 117;
  }
  ++*(_WORD *)(a3 + 10);
  *(_DWORD *)(v24 + 72) = v25;
  *(_DWORD *)(v24 + 76) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(v24 + 80) = 768;
  *(GUID *)(v24 + 88) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(v24 + 120) = *(_DWORD *)(a2 + 20);
  memmove((void *)(a3 + (unsigned int)v25), (const void *)a2, *(unsigned int *)(a2 + 8));
  return 0LL;
}
