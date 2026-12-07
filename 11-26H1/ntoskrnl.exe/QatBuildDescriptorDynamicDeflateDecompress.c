/*
 * XREFs of QatBuildDescriptorDynamicDeflateDecompress
 * Callers:
 *     AccelpQatCompressionDecompression
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall QatBuildDescriptorDynamicDeflateDecompress(
        int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned __int8 a7,
        int a8)
{
  unsigned __int64 v9; // r10
  __int16 v10; // ax
  int v11; // eax
  unsigned __int64 v12; // rdx
  int v13; // eax
  int v14; // ecx
  unsigned __int64 result; // rax

  v9 = ((unsigned __int64)a1 + 191) & 0xFFFFFFFFFFFFFF80uLL;
  v10 = *(_WORD *)(v9 + 6);
  *(_BYTE *)(v9 + 3) |= 0x80u;
  *(_WORD *)(v9 + 4) |= 0x18u;
  *(_WORD *)(v9 + 6) = v10 & 0xFFE4 | 0x1A;
  *(_QWORD *)(v9 + 32) = a5;
  v11 = *(_DWORD *)(v9 + 0x48);
  *(_DWORD *)(v9 + 48) = a6;
  *(_DWORD *)(v9 + 56) = a6;
  *(_DWORD *)(v9 + 72) = v11 & 0xFCF6FFBF | 0x10040;
  *(_DWORD *)(v9 + 88) = a6;
  *(_WORD *)(v9 + 1) = 2306;
  *(_QWORD *)(v9 + 8) = 0x20000000LL;
  *(_QWORD *)(v9 + 24) = 0LL;
  *(_QWORD *)(v9 + 40) = a3;
  *(_DWORD *)(v9 + 52) = a4;
  *(_DWORD *)(v9 + 60) = a4;
  *(_QWORD *)(v9 + 64) = 0LL;
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 1) = 2;
  *(_DWORD *)(a2 + 3) = 16843136;
  v12 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  v13 = *a1;
  v14 = a8 ^ *a1;
  a1[6] &= 0xFFFFFFC0;
  *((_QWORD *)a1 + 2) = v9;
  a1[4] |= 1u;
  *((_QWORD *)a1 + 1) = v12;
  *a1 = (v13 ^ v14 & 0xFFFFF) & 0x7FFFFFFF | (a7 << 31);
  a1[1] = 0;
  result = v12 & 0xFFFFFFFC | 1;
  a1[2] = result;
  return result;
}
