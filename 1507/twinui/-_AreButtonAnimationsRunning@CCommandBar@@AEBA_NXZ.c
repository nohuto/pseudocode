/*
 * XREFs of ?_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ @ 0x18010CC20
 * Callers:
 *     ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8 (-_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 * Callees:
 *     <none>
 */

bool __fastcall CCommandBar::_AreButtonAnimationsRunning(CCommandBar *this)
{
  _DWORD *v1; // rdx
  bool result; // al
  __int64 v3; // r8

  v1 = (_DWORD *)((char *)this + 536);
  result = *((_DWORD *)this + 77) != 0;
  if ( this != (CCommandBar *)-536LL && !*((_DWORD *)this + 77) )
  {
    v3 = 0LL;
    do
    {
      if ( v3 >= *((int *)this + 83) )
        break;
      result = *v1 != 0;
      ++v3;
      ++v1;
    }
    while ( !result );
  }
  return result;
}
