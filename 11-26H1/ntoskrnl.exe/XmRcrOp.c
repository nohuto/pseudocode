/*
 * XREFs of XmRcrOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmRcrOp(_DWORD *a1)
{
  unsigned int v2; // r11d
  int v3; // ecx
  int v4; // edx
  int v5; // r10d
  char v6; // cl
  int v7; // r8d
  __int64 v8; // r9
  unsigned __int8 v9; // r10
  __int64 result; // rax

  v2 = a1[26];
  v3 = 8 * a1[30];
  v4 = (a1[27] & 0x1FuLL) % (unsigned int)(v3 + 9);
  v5 = a1[4] & 1;
  if ( v4 )
  {
    v6 = v3 | 7;
    if ( v4 == 1 )
    {
      a1[4] ^= ((unsigned __int16)a1[4] ^ (unsigned __int16)(((unsigned __int16)v5 ^ (unsigned __int16)(v2 >> v6)) << 11)) & 0x800;
    }
    do
    {
      v7 = v2 & 1;
      v2 = (v2 >> 1) | (v5 << v6);
      v5 = v7;
      --v4;
    }
    while ( v4 );
  }
  XmStoreResult((__int64)a1, v2);
  result = *(_DWORD *)(v8 + 16) ^ (v9 ^ (unsigned __int8)*(_DWORD *)(v8 + 16)) & 1u;
  *(_DWORD *)(v8 + 16) = result;
  return result;
}
