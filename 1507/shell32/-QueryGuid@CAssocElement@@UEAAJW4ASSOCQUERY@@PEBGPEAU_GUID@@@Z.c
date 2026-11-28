/*
 * XREFs of ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004F40
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004640 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004CF0 (-QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_604d7c292e5690e4c037a03c83f25412_@@@Z @ 0x180004E68 (--$_QuerySourceAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryGuid(__int64 a1, unsigned int a2, const WCHAR *a3, GUID *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v5[1] = a4;
  *a4 = GUID_NULL;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_604d7c292e5690e4c037a03c83f25412_>(
           (CAssocShellVerbElement *)(a1 - 8),
           4456448,
           a2,
           a3,
           v5);
}
