/*
 * XREFs of ?RemoveTiles@CTileController@@UEAAJ_KPEAI@Z @ 0x18058FB40
 * Callers:
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MigrateFencepostForwardIfAppropriate@CTileController@@AEAAXI@Z @ 0x180591254 (-_MigrateFencepostForwardIfAppropriate@CTileController@@AEAAXI@Z.c)
 */

__int64 __fastcall CTileController::RemoveTiles(CTileController *this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a2; ++i )
    CTileController::_MigrateFencepostForwardIfAppropriate((CTileController *)((char *)this - 24), a3[i]);
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, unsigned int *))(**((_QWORD **)this + 6) + 232LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
