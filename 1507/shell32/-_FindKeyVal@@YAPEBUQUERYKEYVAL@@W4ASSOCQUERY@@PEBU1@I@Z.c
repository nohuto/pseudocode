/*
 * XREFs of ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800B5E3C
 * Callers:
 *     ??$_QueryKeyValAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_604d7c292e5690e4c037a03c83f25412_@@@Z @ 0x180004D94 (--$_QueryKeyValAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x180031358 (--$_QueryKeyValAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_a942937153a5c8f4429aea6a46b401a0_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_a942937153a5c8f4429aea6a46b401a0_@@@Z @ 0x180031438 (--$_QueryKeyValAny@V_lambda_a942937153a5c8f4429aea6a46b401a0_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_36b03319071bcbd317d83cae2a7e7620_@@@Z @ 0x1802156FC (--$_QueryKeyValAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_702983a0b1e9ad784f771bc43eecf3da_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_702983a0b1e9ad784f771bc43eecf3da_@@@Z @ 0x1802157F4 (--$_QueryKeyValAny@V_lambda_702983a0b1e9ad784f771bc43eecf3da_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryKeyValAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_938167ae174f687194aec93a852afd86_@@@Z @ 0x180215908 (--$_QueryKeyValAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall _FindKeyVal(int a1, _DWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _DWORD *i; // r9

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  for ( i = a2; *i != a1; i += 6 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
      return 0LL;
  }
  return &a2[6 * v3];
}
