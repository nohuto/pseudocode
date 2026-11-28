/*
 * XREFs of ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x18021B400
 * Callers:
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x18021CFB0 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019860 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Copy@CComBSTR@ATL@@QEBAPEAGXZ @ 0x18021B5AC (-Copy@CComBSTR@ATL@@QEBAPEAGXZ.c)
 */

OLECHAR **__fastcall ATL::CComBSTR::operator=(OLECHAR **a1, ATL::CComBSTR *a2)
{
  OLECHAR *v4; // rcx
  unsigned __int16 *v5; // rax

  v4 = *a1;
  if ( v4 != *(OLECHAR **)a2 )
  {
    SysFreeString(v4);
    v5 = ATL::CComBSTR::Copy(a2);
    *a1 = (OLECHAR *)v5;
    if ( *(_QWORD *)a2 )
    {
      if ( !v5 )
        ATL::AtlThrowImpl(-2147024882);
    }
  }
  return a1;
}
