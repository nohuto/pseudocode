/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1C008A21C
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C008A4D0 (IpFlcUpdateInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C0156724 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2)
{
  int *v4; // r8
  char v5; // di
  char v6; // r9
  char v7; // dl
  char v8; // cl
  char v9; // dl
  char v10; // cl
  char v11; // al
  char v12; // di
  char v13; // di
  char v14; // r8
  char v15; // dl
  char v16; // cl
  char v17; // cl
  char v18; // dl
  char v19; // r8
  char v20; // r8
  char v21; // dl

  v4 = *(int **)(*(_QWORD *)a1 + 120LL);
  *(_BYTE *)(a1 + 120) &= ~0x20u;
  *(_BYTE *)(a1 + 395) &= ~4u;
  v5 = *(_BYTE *)(a1 + 120);
  v6 = *(_BYTE *)(a1 + 395);
  if ( v4 == &Ipv4Global )
  {
    v7 = v5 ^ (v5 ^ (4 * ((*(_BYTE *)(a2 + 8) & 0xC0) == 64))) & 4;
    *(_BYTE *)(a1 + 120) = v7;
    v8 = v7 ^ (v7 ^ (8 * ((*(_BYTE *)(a2 + 8) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 120) = v8;
    v9 = v8 ^ (v8 ^ (16 * ((*(_BYTE *)(a2 + 8) & 0xC) == 4))) & 0x10;
    *(_BYTE *)(a1 + 120) = v9;
    v10 = v9 ^ (((*(_DWORD *)(a2 + 8) & 0x300) == 256) ^ v9) & 1;
    *(_BYTE *)(a1 + 120) = v10;
    v11 = v10 ^ (v10 ^ (2 * ((*(_BYTE *)(a2 + 8) & 3) == 1))) & 2;
    *(_BYTE *)(a1 + 120) = v11;
    v12 = v11 ^ (v11 ^ ((*(_DWORD *)(a2 + 40) != 0) << 6)) & 0x40;
    *(_BYTE *)(a1 + 120) = v12;
    v13 = ((*(_DWORD *)(a2 + 84) != 0) << 7) | v12 & 0x7F;
    *(_BYTE *)(a1 + 120) = v13;
    *(_BYTE *)(a1 + 121) ^= (*(_BYTE *)(a1 + 121) ^ (4 * ((*(_BYTE *)(a2 + 16) & 0xC0) == 64))) & 4;
    v14 = *(_BYTE *)(a1 + 121) ^ (*(_BYTE *)(a1 + 121) ^ (8 * ((*(_BYTE *)(a2 + 16) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 121) = v14;
    v15 = v14 ^ (v14 ^ (16 * ((*(_BYTE *)(a2 + 16) & 0xC) == 4))) & 0x10;
    *(_BYTE *)(a1 + 121) = v15;
    v16 = v15 ^ (((*(_DWORD *)(a2 + 16) & 0x300) == 256) ^ v15) & 1;
    *(_BYTE *)(a1 + 121) = v16;
    *(_BYTE *)(a1 + 121) = v16 ^ (v16 ^ (2 * ((*(_BYTE *)(a2 + 16) & 3) == 1))) & 2;
    *(_OWORD *)(a1 + 816) = *(_OWORD *)(a2 + 36);
    *(_QWORD *)(a1 + 832) = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a1 + 840) = *(_DWORD *)(a2 + 88);
    if ( (v13 & 1) == 0 )
      return IppNotifyInterfaceChange((volatile signed __int32 *)a1, 0, 0, 0LL);
    if ( (v13 & 8) != 0 )
      *(_BYTE *)(a1 + 120) = v13 | 0x20;
  }
  else
  {
    v17 = v5 ^ (v5 ^ (4 * ((*(_BYTE *)(a2 + 24) & 0xC0) == 64))) & 4;
    *(_BYTE *)(a1 + 120) = v17;
    v18 = v17 ^ (v17 ^ (8 * ((*(_BYTE *)(a2 + 24) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 120) = v18;
    v19 = v18 & 0xEC | (16 * ((*(_BYTE *)(a2 + 24) & 0xC) == 4));
    *(_BYTE *)(a1 + 120) = v19;
    v20 = ((*(_DWORD *)(a2 + 96) != 0) << 7) | v19 & 0x7F;
    *(_BYTE *)(a1 + 120) = v20;
    *(_BYTE *)(a1 + 121) ^= (*(_BYTE *)(a1 + 121) ^ (4 * ((*(_BYTE *)(a2 + 32) & 0xC0) == 64))) & 4;
    v21 = *(_BYTE *)(a1 + 121) ^ (*(_BYTE *)(a1 + 121) ^ (8 * ((*(_BYTE *)(a2 + 32) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 121) = v21;
    *(_BYTE *)(a1 + 121) = v21 & 0xEC | (16 * ((*(_BYTE *)(a2 + 32) & 0xC) == 4));
    *(_OWORD *)(a1 + 844) = *(_OWORD *)(a2 + 92);
    if ( (v20 & 8) != 0 )
      *(_BYTE *)(a1 + 120) = v20 | 0x20;
  }
  if ( (*(_BYTE *)(a1 + 120) & 4) != 0 )
    *(_BYTE *)(a1 + 395) = v6 | 4;
  return IppNotifyInterfaceChange((volatile signed __int32 *)a1, 0, 0, 0LL);
}
