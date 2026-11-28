/*
 * XREFs of ?GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z @ 0x1804748C0
 * Callers:
 *     sub_180474258 @ 0x180474258 (sub_180474258.c)
 *     sub_1804743E4 @ 0x1804743E4 (sub_1804743E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_EnforceNoInPageException@V_lambda_230f90c5c7ef426f56bd0cfba6a4e203_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_230f90c5c7ef426f56bd0cfba6a4e203_@@@Z @ 0x180473C70 (--$_EnforceNoInPageException@V_lambda_230f90c5c7ef426f56bd0cfba6a4e203_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 */

__int64 __fastcall CFileChunkMapView::GetAllSetBitsForChunkMapByte(
        CFileChunkMapView *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 *v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a4;
  v5[0] = &v7;
  v5[1] = &v8;
  v5[2] = this;
  v5[3] = &v6;
  *a4 = 0;
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_230f90c5c7ef426f56bd0cfba6a4e203_>((__int64)v5);
}
