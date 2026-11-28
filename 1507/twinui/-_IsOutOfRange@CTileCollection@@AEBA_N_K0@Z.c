/*
 * XREFs of ?_IsOutOfRange@CTileCollection@@AEBA_N_K0@Z @ 0x1802B84F0
 * Callers:
 *     ?GetTileIDByIndex@CTileCollection@@UEBAJ_K0PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802B82A0 (-GetTileIDByIndex@CTileCollection@@UEBAJ_K0PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStand.c)
 *     ?RemoveTiles@CTileCollection@@UEAAJ_K0@Z @ 0x1802B8490 (-RemoveTiles@CTileCollection@@UEAAJ_K0@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileCollection::_IsOutOfRange(CTileCollection *this, unsigned __int64 a2, __int64 a3)
{
  return a2 >= *((_QWORD *)this + 6) || a2 + a3 > *((_QWORD *)this + 6);
}
