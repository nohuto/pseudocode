/*
 * XREFs of XmRclOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmRclOp(_DWORD *a1)
{
  int v1; // esi
  unsigned int v2; // r8d
  char v3; // bl
  unsigned int v4; // edx
  int v5; // edi
  int v6; // r10d
  unsigned int v7; // r11d
  unsigned int v8; // eax
  __int64 v9; // r9
  unsigned __int8 v10; // r10
  __int64 result; // rax

  v1 = 8 * a1[30];
  v2 = a1[26];
  v3 = v1 | 7;
  v4 = (a1[27] & 0x1Fu) % (v1 + 9);
  v5 = ((1 << ((8 * *((_BYTE *)a1 + 120)) | 7)) - 1) | (1 << ((8 * *((_BYTE *)a1 + 120)) | 7));
  v6 = a1[4] & 1;
  v7 = v4;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      a1[4] ^= ((unsigned __int16)a1[4] ^ (unsigned __int16)(((unsigned __int16)(v2 >> v3) ^ (unsigned __int16)(v2 >> (v1 | 6))) << 11)) & 0x800;
    }
    do
    {
      v8 = v2 >> v3;
      v2 = v6 | v5 & (2 * v2);
      v6 = v8;
      --v7;
    }
    while ( v7 );
  }
  XmStoreResult((__int64)a1, v2);
  result = *(_DWORD *)(v9 + 16) ^ (v10 ^ (unsigned __int8)*(_DWORD *)(v9 + 16)) & 1u;
  *(_DWORD *)(v9 + 16) = result;
  return result;
}
