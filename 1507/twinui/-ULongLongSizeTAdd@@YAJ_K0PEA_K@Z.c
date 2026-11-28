/*
 * XREFs of ?ULongLongSizeTAdd@@YAJ_K0PEA_K@Z @ 0x1803154A8
 * Callers:
 *     ?GetSizeMax@CAppSpace@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180314AD0 (-GetSizeMax@CAppSpace@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CTileText@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180315840 (-GetSizeMax@CTileText@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CTileImage@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180315ED0 (-GetSizeMax@CTileImage@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CSubtile@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180316A20 (-GetSizeMax@CSubtile@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongSizeTAdd(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  if ( a2 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( a1 + a2 >= a1 )
    {
      *a3 = a1 + a2;
      return 0LL;
    }
    *a3 = -1LL;
  }
  *a3 = 0LL;
  return 2147942934LL;
}
