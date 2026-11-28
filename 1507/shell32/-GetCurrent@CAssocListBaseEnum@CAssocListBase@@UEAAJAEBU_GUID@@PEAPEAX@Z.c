/*
 * XREFs of ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x1800776E0 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     <none>
 */

int __fastcall CAssocListBase::CAssocListBaseEnum::GetCurrent(CAssocListBase **this, const struct _GUID *a2, void **a3)
{
  unsigned __int64 v3; // rax

  *a3 = 0LL;
  v3 = *((unsigned int *)this + 6);
  if ( v3 >= *((_QWORD *)this[2] + 5) )
    return -2147316575;
  else
    return CAssocListBase::_GetOrCreate(this[2], v3, a2, a3);
}
