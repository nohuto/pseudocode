/*
 * XREFs of ?EnumerateItems@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801BF7F8
 * Callers:
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 * Callees:
 *     ??$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_1bba568d947fd4a2591a254269d27784_@@@Z @ 0x1801BF704 (--$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@-$CTileLayoutContainer@VCTileL.c)
 */

__int64 CTileLayoutContainer<CTileLayoutGroup>::EnumerateItems(_QWORD *a1, __int64 a2, ...)
{
  __int128 v3; // [rsp+20h] [rbp-40h]
  __int128 v4; // [rsp+40h] [rbp-20h] BYREF
  __int64 v5; // [rsp+50h] [rbp-10h]
  __int64 v6; // [rsp+80h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+20h]
  va_list va1; // [rsp+88h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _QWORD);
  va_copy((va_list)v3, va1);
  va_copy(*((va_list *)&v3 + 1), va);
  v5 = a2;
  v4 = v3;
  return CTileLayoutContainer<CTileLayoutGroup>::EnumerateElements<_lambda_1bba568d947fd4a2591a254269d27784_>(
           a1,
           a2,
           (__int64)&v4);
}
