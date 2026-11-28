/*
 * XREFs of IppInitializeOnStackControlForLocalSend @ 0x1400DE940
 * Callers:
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeOnStackControlForLocalSend(__int64 a1, char a2, __int64 a3)
{
  char v3; // r9
  char v4; // dl
  char v5; // r10
  __int64 result; // rax

  v3 = *(_BYTE *)(a1 + 88);
  v4 = 2 * a2;
  v5 = *(_BYTE *)(a1 + 185);
  *(_BYTE *)(a1 + 184) |= 0x10u;
  *(_DWORD *)(a1 + 36) = -1;
  *(_DWORD *)(a1 + 40) = 255;
  *(_BYTE *)(a1 + 88) = v3 ^ (v3 ^ v4) & 4;
  *(_DWORD *)(a1 + 108) = -1;
  *(_QWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 185) = (v5 | 0x40) ^ ((v5 | 0x40) ^ v4) & 8;
  result = *(unsigned __int8 *)(a1 + 186);
  *(_BYTE *)(a1 + 186) = result ^ (result ^ v4) & 0x40;
  return result;
}
