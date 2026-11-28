/*
 * XREFs of ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805D3A40
 * Callers:
 *     ??$_EnumerateAllCells@V_lambda_77c619a1d1478e0bd888e917095f94e4_@@@CCellArray@@AEBAXV_lambda_77c619a1d1478e0bd888e917095f94e4_@@@Z @ 0x1805D3120 (--$_EnumerateAllCells@V_lambda_77c619a1d1478e0bd888e917095f94e4_@@@CCellArray@@AEBAXV_lambda_77c.c)
 *     ??$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@Z @ 0x1805D31AC (--$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79.c)
 *     ??$_EnumerateAllCells@V_lambda_d6c831dab7aff752e83179eb20cc0581_@@@CCellArray@@AEBAXV_lambda_d6c831dab7aff752e83179eb20cc0581_@@@Z @ 0x1805D32A4 (--$_EnumerateAllCells@V_lambda_d6c831dab7aff752e83179eb20cc0581_@@@CCellArray@@AEBAXV_lambda_d6c.c)
 *     ?CloneArray@CCellArray@@UEAAJPEAPEAUICellArray@@@Z @ 0x1805D34D0 (-CloneArray@CCellArray@@UEAAJPEAPEAUICellArray@@@Z.c)
 *     ?GetCellValue@CCellArray@@UEAA?BU_GUID@@HH@Z @ 0x1805D3660 (-GetCellValue@CCellArray@@UEAA-BU_GUID@@HH@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C99B8 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

struct _GUID *__fastcall CCellArray::_GetCellValueNoIgnore(
        CCellArray *this,
        struct _GUID *__return_ptr retstr,
        LONG a3,
        LONG a4)
{
  int *v4; // rcx
  int v5; // r8d
  int v6; // r9d
  _OWORD *v7; // r10
  __int64 v8; // r11
  struct tagPOINT v10; // [rsp+30h] [rbp+8h] BYREF

  v10.x = a3;
  v10.y = a4;
  *retstr = (struct _GUID)xmmword_1806BAE60;
  if ( Geometry::CRect::Contains((CCellArray *)((char *)this + 16), &v10) )
    *v7 = *(_OWORD *)(*(_QWORD *)(v8 + 32)
                    + 16 * (v5 + *(int *)(v8 + 48) + (v6 + (__int64)*(int *)(v8 + 52)) * (v4[2] - (__int64)*v4)));
  return (struct _GUID *)v7;
}
