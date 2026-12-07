/*
 * XREFs of LZ4HC_countPattern
 * Callers:
 *     LZ4HC_compress_generic
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4HC_countPattern(_QWORD *a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // r8
  int v6; // r11d

  v3 = 0x100000001LL * a3;
  v5 = a2 - 7;
  v6 = (int)a1;
  while ( (unsigned __int64)a1 < v5 )
  {
    _RDX = v3 ^ *a1;
    if ( *a1 != v3 )
    {
      __asm { tzcnt   rax, rdx }
      return (unsigned int)a1 + ((unsigned int)_RAX >> 3) - v6;
    }
    ++a1;
  }
  while ( (unsigned __int64)a1 < a2 && *(_BYTE *)a1 == (_BYTE)v3 )
  {
    a1 = (_QWORD *)((char *)a1 + 1);
    v3 >>= 8;
  }
  return (unsigned int)((_DWORD)a1 - v6);
}
