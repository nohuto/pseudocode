/*
 * XREFs of ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800B7DC8
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_a942937153a5c8f4429aea6a46b401a0_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_a942937153a5c8f4429aea6a46b401a0_@@@Z @ 0x180031438 (--$_QueryKeyValAny@V_lambda_a942937153a5c8f4429aea6a46b401a0_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x180031654 (--$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __fastcall QueryValueMuiString(__int64 a1, int a2, __int64 a3, __int64 a4, LPWSTR *ppwsz)
{
  int result; // eax
  WCHAR pszOutBuf[1024]; // [rsp+20h] [rbp-838h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPWSTR *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4, ppwsz);
  if ( result >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      result = SHLoadIndirectString(*ppwsz, pszOutBuf, 0x400u, 0LL);
      if ( result >= 0 )
      {
        CoTaskMemFree(*ppwsz);
        return SHStrDupW(pszOutBuf, ppwsz);
      }
    }
  }
  else
  {
    *ppwsz = 0LL;
  }
  return result;
}
