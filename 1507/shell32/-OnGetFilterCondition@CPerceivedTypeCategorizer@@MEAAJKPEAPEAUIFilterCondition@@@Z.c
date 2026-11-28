/*
 * XREFs of ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802220B0
 * Callers:
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180221DC0 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateFilterConditionValueEx @ 0x180518210 (CreateFilterConditionValueEx.c)
 */

HRESULT __fastcall CPerceivedTypeCategorizer::OnGetFilterCondition(
        CPerceivedTypeCategorizer *this,
        int a2,
        struct IFilterCondition **a3)
{
  LONG v3; // edi
  HRESULT result; // eax
  int v5; // edx
  PROPVARIANT propvar; // [rsp+40h] [rbp-838h] BYREF
  WCHAR pwszText[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  v3 = a2 - 10;
  propvar.lVal = a2 - 10;
  propvar.vt = 3;
  result = PSFormatForDisplay(&PKEY_PerceivedType, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
  if ( result >= 0 )
  {
    propvar.vt = 3;
    propvar.lVal = v3;
    return CreateFilterConditionValueEx(
             (unsigned int)pwszText,
             v5,
             (unsigned int)&PKEY_PerceivedType,
             1,
             (__int64)&propvar);
  }
  return result;
}
