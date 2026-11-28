/*
 * XREFs of PciInitWheaErrorPacket @ 0x1400215D0
 * Callers:
 *     PciRpRcecReportAerEventsToWhea @ 0x1400218E8 (PciRpRcecReportAerEventsToWhea.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1400858B0 (ExpressPcInitWheaErrorPacket.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciAddCxlProtocolErrorSection @ 0x14003CE94 (PciAddCxlProtocolErrorSection.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciInitWheaErrorPacket(
        __int64 a1,
        GUID *a2,
        __int64 a3,
        int a4,
        int a5,
        __int16 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r12
  unsigned __int8 v14; // r14
  int v16; // r15d
  unsigned __int8 v17; // al
  GUID *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // rcx
  int v23; // ecx
  unsigned int v24; // r9d
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int16 v28; // [rsp+68h] [rbp+20h] BYREF

  v10 = a9;
  v28 = 0;
  v14 = 0;
  a6 = 0;
  memset(a2, 0, 0x452uLL);
  v16 = a8;
  *(_DWORD *)a2[1].Data4 = a5;
  v17 = a7;
  *(_DWORD *)&a2[1].Data2 = a4;
  v18 = a2 + 5;
  *(_DWORD *)a2->Data4 = 1106;
  a2[2] = PCIe_NOTIFY_TYPE_GUID;
  a2[22].Data4[2] = v17;
  a2->Data1 = 1095059543;
  *(_DWORD *)&a2->Data2 = 3;
  a2[1].Data1 = 2;
  *(_DWORD *)&a2[1].Data4[4] = 4;
  *(_DWORD *)a2[3].Data4 = 3;
  a2[4].Data1 = 80;
  *(_DWORD *)&a2[4].Data2 = 208;
  *(_QWORD *)&a2[3].Data1 = a2 + 5;
  a2[22].Data4[3] = v16;
  do
  {
    v19 = *(_QWORD *)&v18->Data1;
    v20 = 1LL;
    v21 = 2LL;
    do
    {
      v19 |= v20++;
      --v21;
    }
    while ( v21 );
    *(_QWORD *)&v18->Data1 = v19 | 0xDC;
    *(_DWORD *)v18->Data4 = **(_DWORD **)(a1 + 216);
    *(_DWORD *)&v18->Data4[4] = 257;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v28, 4u, 2u);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&a6, 6u, 2u);
    HIWORD(v18[1].Data1) = a6;
    LOWORD(v18[1].Data1) = v28;
    *(_WORD *)v18[1].Data4 = *(_WORD *)(a1 + 40);
    *(_WORD *)&v18[1].Data4[2] = *(_WORD *)(a1 + 42);
    HIBYTE(v18[2].Data1) = *(_BYTE *)(a1 + 32);
    *(_DWORD *)&v18[1].Data4[4] = *(_DWORD *)&v18[1].Data4[4] & 0xFF000000 | *(unsigned __int8 *)(a1 + 47) | ((*(unsigned __int8 *)(a1 + 46) | (*(unsigned __int8 *)(a1 + 45) << 7)) << 8);
    v18[1].Data4[7] = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    LOBYTE(v18[2].Data1) = *(_BYTE *)(a1 + 36) & 0x1F;
    v18[2].Data1 = v18[2].Data1 & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL) << 8);
    v22 = *(_DWORD **)(a1 + 224);
    if ( v22 )
      *(_DWORD *)&v18[2].Data2 ^= (*(_DWORD *)&v18[2].Data2 ^ (*v22 << 11)) & 0xFFF800;
    if ( **(_DWORD **)(a1 + 216) == 4 )
      LOBYTE(v18[2].Data2) = *(_BYTE *)(a1 + 32);
    *(_QWORD *)v18[2].Data4 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 104LL);
    v23 = **(_DWORD **)(a1 + 216);
    if ( v23 )
    {
      if ( v23 == 4 )
        v24 = 52;
      else
        v24 = 12;
    }
    else
    {
      v24 = 20;
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v18[3].Data2, *(unsigned __int8 *)(a1 + 64), v24);
    v18[7] = *(GUID *)a3;
    v18[8] = *(GUID *)(a3 + 16);
    v18[9] = *(GUID *)(a3 + 32);
    v18[10] = *(GUID *)(a3 + 48);
    *(_QWORD *)&v18[11].Data1 = *(_QWORD *)(a3 + 64);
    *(_DWORD *)v18[11].Data4 = *(_DWORD *)(a3 + 72);
    if ( v10 && v14 < (unsigned __int8)v16 )
    {
      v18 = (GUID *)&a2[13 * v14 + 22].Data4[4];
      a1 = *(_QWORD *)(v10 + 16LL * v14 + 8);
      v25 = *(_DWORD **)(a1 + 216);
      v25[40] = *(_DWORD *)(a3 + 44);
      v25[41] = *(_DWORD *)(a3 + 48);
      v25[42] = *(_DWORD *)(a3 + 52);
      a3 = *(_QWORD *)(a1 + 216) + 116LL;
      ++v14;
    }
    else
    {
      ++v14;
      if ( !v10 )
        break;
    }
  }
  while ( v14 < (unsigned int)(v16 + 1) );
  v26 = a10;
  LOBYTE(a2[22].Data2) = 0;
  *(_WORD *)a2[22].Data4 = 0;
  return PciAddCxlProtocolErrorSection(v26, a2);
}
