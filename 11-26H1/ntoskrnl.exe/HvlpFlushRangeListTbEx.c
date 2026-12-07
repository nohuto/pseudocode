/*
 * XREFs of HvlpFlushRangeListTbEx
 * Callers:
 *     HvlFlushRangeListTb
 * Callees:
 *     HvlpCountFlushVaList
 *     HvlpFastFlushListTbEx
 *     HvlpSlowFlushListTbEx
 */

__int64 __fastcall HvlpFlushRangeListTbEx(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        char *a7)
{
  unsigned __int64 v9; // r9
  unsigned int v10; // edx
  unsigned int v11; // r11d
  __int64 v13[5]; // [rsp+40h] [rbp-28h] BYREF

  memset(v13, 0, 32);
  if ( a5 )
  {
    v9 = a3 == 0 ? 4 : 0;
    if ( !a1 )
    {
      v9 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 6;
    }
    v13[0] = a1;
    v13[1] = v9;
  }
  v10 = HvlpCountFlushVaList(a6, (__int64)a7);
  if ( v10 + ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 || a4 && v11 + 1 > 0xC )
  {
    return HvlpSlowFlushListTbEx(v13, a2, a4, a5, v11, a7, v10);
  }
  else
  {
    return HvlpFastFlushListTbEx(v13, a2, a4, a5, v11, a7, v10);
  }
}
