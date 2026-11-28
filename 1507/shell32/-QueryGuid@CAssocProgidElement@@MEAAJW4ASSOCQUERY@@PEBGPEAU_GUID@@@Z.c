/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004640
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C2F10 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004F40 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_702983a0b1e9ad784f771bc43eecf3da_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_702983a0b1e9ad784f771bc43eecf3da_@@@Z @ 0x1802157F4 (--$_QueryKeyValAny@V_lambda_702983a0b1e9ad784f771bc43eecf3da_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryVerb@V_lambda_5498921ce97bff8cf35e6fab656f03db_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_5498921ce97bff8cf35e6fab656f03db_@@@Z @ 0x180215D1C (--$_QueryVerb@V_lambda_5498921ce97bff8cf35e6fab656f03db_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 result; // rax
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v13[0] = a4;
    result = CAssocShellElement::_QueryVerb<_lambda_5498921ce97bff8cf35e6fab656f03db_>(a1 - 8, a2, a3, v13);
  }
  else
  {
    result = CAssocElement::QueryGuid();
  }
  if ( (int)result < 0 && v6 < 0 )
  {
    if ( *(_QWORD *)(a1 + 184) )
    {
      v13[1] = a4;
      v13[0] = a1 - 8;
      return CAssocElement::_QueryKeyValAny<_lambda_702983a0b1e9ad784f771bc43eecf3da_>(
               v10,
               v9,
               v11,
               v12,
               v6,
               a3,
               (__int64)v13);
    }
  }
  return result;
}
