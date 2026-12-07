/*
 * XREFs of sub_140A6A750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140A6A750(
        char a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v7; // edx

  v7 = a7 ^ *(unsigned __int16 *)(a6 + 2LL * (((a1 & 3) - 3 * (unsigned __int8)(a2 / 3) + (_BYTE)a2 + 1) & 3));
  return ((a7 << (31 * (a4 / 0x1F) - a4 + 31)) | (a7 >> (a4 % 0x1F + 1))) ^ (((v7 >> (7 * (a3 / 7) - a3 + 31)) | (v7 << (a3 % 7 + 1)))
                                                                           * *(unsigned __int16 *)(a6 + 2LL * (a1 & 3)));
}
