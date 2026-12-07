/*
 * XREFs of IaaBuildDescriptorCommon
 * Callers:
 *     AccelpSiovDsaOperationHandler
 *     AccelpSiovIaaCompressionDecompression
 *     AccelpSiovIaaOperationHandler
 *     IaaBuildDescriptorFixedCompress
 *     IaaBuildDescriptorHuffmanCompress
 *     IaaBuildDescriptorHuffmanDecompress
 * Callees:
 *     <none>
 */

__int64 __fastcall IaaBuildDescriptorCommon(
        char a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        char a6,
        char a7)
{
  char v7; // r8
  int v8; // ecx
  __int64 result; // rax

  *(_BYTE *)(a2 + 7) = a1;
  *(_QWORD *)(a2 + 8) = a3;
  v7 = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a2 + 4) = v7 | 0xC;
  v8 = *(_DWORD *)a2 ^ (a5 ^ *(_DWORD *)a2) & 0xFFFFF;
  if ( a6 )
  {
    *(_BYTE *)(a2 + 4) = v7 | 0xE;
  }
  if ( a7 )
  {
    *(_BYTE *)(a2 + 5) |= 1u;
  }
  result = v8 & 0x7FFFFFFF | (a4 << 31);
  *(_DWORD *)a2 = result;
  return result;
}
