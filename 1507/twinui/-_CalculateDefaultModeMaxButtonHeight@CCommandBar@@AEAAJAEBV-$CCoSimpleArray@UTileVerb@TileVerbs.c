/*
 * XREFs of ?_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CC54
 * Callers:
 *     ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754 (-_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_SetVerbsToTarget@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAVElement@DirectUI@@W4COMMANDBAR_MODE@@_N@Z @ 0x18010CDF4 (-_SetVerbsToTarget@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CCommandBar::_CalculateDefaultModeMaxButtonHeight(LONG *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  int v4; // ebp
  LONG v5; // r15d
  __int64 v6; // r12
  unsigned int *Children; // r14
  __int64 v8; // rcx
  unsigned int *v9; // rcx
  LONG cy; // edx
  struct DirectUI::Value *v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v2 = StrToID(L"WorkspaceContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  v4 = CCommandBar::_SetVerbsToTarget((struct DirectUI::Element *)this, 0);
  if ( v4 >= 0 )
  {
    v5 = this[74];
    this[74] = 0;
    v13 = 0LL;
    v6 = 0LL;
    Children = (unsigned int *)DirectUI::Element::GetChildren(Descendent, &v13);
    v8 = *Children;
    if ( (v8 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v12 = 0LL;
        if ( (v8 & 0x10000000) != 0 )
          v9 = (unsigned int *)*((_QWORD *)Children + 1);
        else
          v9 = Children + 2;
        cy = DirectUI::Element::GetExtent(*(DirectUI::Element **)&v9[2 * v6], &v12)->cy;
        if ( this[74] > cy )
          cy = this[74];
        this[74] = cy;
        CValuePtr::Release((CValuePtr *)&v12);
        v8 = *Children;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*Children & 0xFFFFFFF) );
    }
    if ( this[74] )
      this[75] = CLauncherSettings::GetScaleFactorForPart(v8, 0);
    else
      this[74] = v5;
    CValuePtr::Release((CValuePtr *)&v13);
  }
  DirectUI::Element::DestroyAll(Descendent, 0);
  return (unsigned int)v4;
}
