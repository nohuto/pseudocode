/*
 * XREFs of wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___ @ 0x1802311FC
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$3 @ 0x1805CC1B8 (_CNewMenu--_InitMenuPopup_--_1_--dtor$3.c)
 *     _CNewMenu::_GetNewInfoOnInvoke_::_1_::dtor$1 @ 0x1805CC200 (_CNewMenu--_GetNewInfoOnInvoke_--_1_--dtor$1.c)
 * Callees:
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18002EFA4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___(
        __int64 a1,
        unsigned int a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return FreeNewMenuEntries(*(_QWORD **)a1, a2);
  }
  return result;
}
