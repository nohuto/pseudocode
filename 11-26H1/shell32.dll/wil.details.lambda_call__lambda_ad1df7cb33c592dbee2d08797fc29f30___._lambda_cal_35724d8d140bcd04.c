/*
 * XREFs of wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___
 * Callers:
 *     _CNewMenu::_GetNewInfoOnInvoke_::_1_::dtor$1
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$3
 * Callees:
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 */

void __fastcall wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    FreeNewMenuEntries(*(_QWORD **)a1);
  }
}
