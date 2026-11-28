/*
 * XREFs of ?OnDesktopStartPin@CFindTileInStartBehavior@CTileController@@QEAAXI@Z @ 0x18058D814
 * Callers:
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

void __fastcall CTileController::CFindTileInStartBehavior::OnDesktopStartPin(
        CTileController::CFindTileInStartBehavior *this,
        int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  if ( (int)CSet<unsigned int>::Add((__int64 *)this + 4, (__int64)&v3) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 856LL))(*(_QWORD *)this);
    *((_BYTE *)this + 40) = 1;
  }
}
