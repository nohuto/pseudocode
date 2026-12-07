/*
 * XREFs of RtlLengthCurrentClearRunBackward
 * Callers:
 *     MiCoalescePageFileBitmapsCache
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLengthCurrentClearRunBackward(__int64 a1, unsigned int a2, unsigned int a3)
{
  _DWORD *v3; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // r11d
  _DWORD *v7; // rcx
  unsigned int v8; // r9d
  unsigned int v9; // edx
  unsigned __int64 v10; // rcx
  unsigned int v11; // edx

  v3 = *(_DWORD **)(a1 + 8);
  v4 = a2;
  v5 = a2 & 0x1F;
  v6 = 31 - v5;
  v7 = &v3[v4 >> 5];
  v8 = *v7 & *((_DWORD *)qword_14001AB90 + v5);
  v9 = 0;
  while ( !v8 )
  {
    v9 += 32;
    if ( v9 >= a3 && v9 - v6 >= a3 || v7 == v3 )
    {
      goto LABEL_7;
    }
    v8 = *--v7;
  }
  _BitScanReverse64(&v10, v8);
  v9 += 31 - (char)v10;
LABEL_7:
  v11 = v9 - v6;
  if ( v11 > a3 )
  {
    return a3;
  }
  return v11;
}
