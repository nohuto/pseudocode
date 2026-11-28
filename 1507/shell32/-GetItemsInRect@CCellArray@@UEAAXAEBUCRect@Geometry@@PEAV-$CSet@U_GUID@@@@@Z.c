/*
 * XREFs of ?GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805D36E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@Z @ 0x1805D31AC (--$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79.c)
 */

void __fastcall CCellArray::GetItemsInRect(CCellArray *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int128 v3; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v4; // [rsp+50h] [rbp-10h]
  __int64 v5; // [rsp+80h] [rbp+20h] BYREF

  v5 = a3;
  v3 = __PAIR128__((unsigned __int64)a1, a2);
  v4 = &v5;
  CCellArray::_EnumerateAllCells<_lambda_b79e850bcd67092c26d296a9e4e24fad_>(a1, (__int64)&v3);
}
