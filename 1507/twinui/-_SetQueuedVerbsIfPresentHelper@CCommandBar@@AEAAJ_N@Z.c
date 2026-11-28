/*
 * XREFs of ?_SetQueuedVerbsIfPresentHelper@CCommandBar@@AEAAJ_N@Z @ 0x1802E3F90
 * Callers:
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 */

__int64 __fastcall CCommandBar::_SetQueuedVerbsIfPresentHelper(CCommandBar *this, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 632) )
  {
    if ( a2 )
      *((_BYTE *)this + 633) = 0;
    return CCommandBar::SetVerbs(this, (_QWORD *)this + 75);
  }
  return result;
}
