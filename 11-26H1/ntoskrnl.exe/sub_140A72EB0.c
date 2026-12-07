/*
 * XREFs of sub_140A72EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140A72EB0(
        char a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v7; // eax

  v7 = a7 - *(unsigned __int16 *)(a6 + 2LL * (((a1 & 3) - 3 * (unsigned __int8)(a2 / 3) + (_BYTE)a2 + 1) & 3));
  return (a7 >> (a4 % 0xF + 1)) ^ (*(unsigned __int16 *)(a6 + 2LL * (a1 & 3))
                                 * ((v7 >> (7 * (a3 / 7) - a3 + 31)) | (v7 << (a3 % 7 + 1))));
}
