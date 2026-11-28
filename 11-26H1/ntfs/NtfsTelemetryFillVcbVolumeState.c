/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x140291060
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // r8
  __int64 v5; // rcx
  char v6; // al
  char v7; // cl
  char v8; // dl
  unsigned int v9; // ecx
  char result; // al

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = *(_BYTE *)(a1 + 8960) & 0xFE | ((*(_WORD *)(v2 + 460) & 0x4000) != 0);
    *(_BYTE *)(a1 + 8960) = v3;
    v4 = v3 & 0xFD | (*(_BYTE *)(v2 + 460) != 0 ? 2 : 0);
    *(_BYTE *)(a1 + 8960) = v4;
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 8960);
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL);
  if ( v5 )
    v4 = v4 & 0xFB | (*(_DWORD *)(v5 + 48) >> 6) & 4;
  v6 = v4 ^ (v4 ^ (8 * *(_BYTE *)(a1 + 6784))) & 8;
  v7 = v6 ^ (v6 ^ (16 * *(_BYTE *)(a1 + 6785))) & 0x10;
  v8 = v7 ^ (v7 ^ (32 * *(_BYTE *)(a1 + 6788))) & 0x20;
  v9 = *(_DWORD *)(a1 + 380);
  *(_BYTE *)(a1 + 8960) = v8;
  *(_BYTE *)(a1 + 8960) = v8 & 0xBF | BYTE1(dword_1400998B8) & 0x40;
  result = *(_BYTE *)(a1 + 8962) & 0xFD;
  *(_BYTE *)(a1 + 8962) = result | (v9 >> 3) & 2;
  return result;
}
