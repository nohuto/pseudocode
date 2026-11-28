/*
 * XREFs of IppMoveParsedDataToControl @ 0x140114774
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMoveParsedDataToControl(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  __int64 result; // rax
  char v9; // cl
  char v10; // al
  char v11; // dl
  __int16 v12; // ax
  char v13; // cl

  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)(a2 + 72) = *(_QWORD *)a1;
    *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 40);
    v10 = *(_BYTE *)(a2 + 185);
    v11 = v10 ^ (8 * *(_BYTE *)(a1 + 44));
    *(_QWORD *)a1 = 0LL;
    *(_WORD *)(a1 + 40) = 0;
    *(_BYTE *)(a2 + 185) = v10 ^ v11 & 0x10;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a2 + 248) = v4;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 )
  {
    *(_QWORD *)(a2 + 80) = v5;
    v12 = *(_WORD *)(a1 + 42);
    v13 = 8 * *(_BYTE *)(a1 + 44);
    *(_WORD *)(a2 + 50) = v12;
    LOBYTE(v12) = *(_BYTE *)(a2 + 185);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_WORD *)(a1 + 42) = 0;
    *(_BYTE *)(a2 + 185) = v12 ^ (v12 ^ v13) & 0x10;
  }
  v6 = *(_DWORD *)(a1 + 24);
  if ( v6 != -1 )
  {
    v9 = 4 * *(_BYTE *)(a1 + 44);
    *(_DWORD *)(a2 + 36) = v6;
    *(_BYTE *)(a2 + 186) ^= (*(_BYTE *)(a2 + 186) ^ v9) & 0x10;
  }
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 != 255 )
    *(_DWORD *)(a2 + 40) = v7;
  *(_DWORD *)(a2 + 88) = *(_DWORD *)(a1 + 36);
  result = *(unsigned int *)(a1 + 32);
  *(_DWORD *)(a2 + 108) = result;
  return result;
}
