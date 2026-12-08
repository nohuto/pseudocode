/*
 * XREFs of IopAddPageRangeToPageMaps
 * Callers:
 *     IopSearchAndAddPageRangeToPageMaps
 * Callees:
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

void __fastcall IopAddPageRangeToPageMaps(
        __int64 a1,
        __int128 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int128 v9; // xmm0
  unsigned int v10; // edi
  unsigned int v11; // ebx
  int v12; // esi
  unsigned int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF

  RtlSetBitsEx((_RTL_BITMAP_EX *)a2, a3, a4);
  if ( a1 && (a5 & 0xFF0) != 0 )
  {
    v9 = *a2;
    v10 = 56;
    v11 = (unsigned __int8)(a5 >> 4);
    v12 = (((unsigned __int64)(*(_QWORD *)(a1 + 48) + 7LL) >> 3) + 7) & 0xFFFFFFF8;
    v14 = v9;
    do
    {
      if ( v10 + 2 * v12 > (unsigned __int64)(*(_QWORD *)(a1 + 32) - 0x2000LL) )
      {
        break;
      }
      v10 += v12;
      *((_QWORD *)&v14 + 1) = a1 + v10;
      if ( (v11 & 1) != 0 )
      {
        RtlSetBitsEx((_RTL_BITMAP_EX *)&v14, a3, a4);
      }
      else if ( (v11 & 0x10) != 0 )
      {
        RtlClearBitsEx((_RTL_BITMAP_EX *)&v14, a3, a4);
        v11 &= ~0x10u;
      }
      v13 = v11;
      v11 >>= 1;
    }
    while ( v13 >= 2 );
  }
}
