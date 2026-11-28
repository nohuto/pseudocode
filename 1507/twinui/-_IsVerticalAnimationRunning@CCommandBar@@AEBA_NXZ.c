/*
 * XREFs of ?_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ @ 0x1801BCB10
 * Callers:
 *     ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754 (-_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC (-Hide@CCommandBar@@QEAAJ_N@Z.c)
 *     ?Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802E2780 (-Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandBar::_IsVerticalAnimationRunning(CCommandBar *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 50) || *((_DWORD *)this + 51) )
    return 1LL;
  return result;
}
