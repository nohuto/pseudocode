/*
 * XREFs of ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094
 * Callers:
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?_StoreVerbsForETW@CCommandBar@@AEAAXAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CBF4 (-_StoreVerbsForETW@CCommandBar@@AEAAXAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?_SetVerbsToTarget@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAVElement@DirectUI@@W4COMMANDBAR_MODE@@_N@Z @ 0x18010CDF4 (-_SetVerbsToTarget@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     Template_x @ 0x180138304 (Template_x.c)
 *     ??$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@?$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_SUBSCRIPTION_REQUEST@@@@@@QEAAJAEBUTILE_SUBSCRIPTION_REQUEST@@PEA_K@Z @ 0x1802B38E0 (--$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@-$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V.c)
 */

__int64 __fastcall CCommandBar::_SetVerbsNoAnimation(struct DirectUI::Element *this, _QWORD *a2)
{
  char *v2; // rbp
  unsigned __int64 v5; // rdi
  DirectUI::Element *ButtonContainer; // rbp
  DirectUI::Value *Value; // rbx
  unsigned int Int; // edi
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v13; // rbx
  unsigned int v14[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = (char *)this + 640;
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 640);
  v5 = 0LL;
  if ( a2[1] )
  {
    v13 = 0LL;
    do
    {
      CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
        v2,
        v13 + *a2);
      ++v5;
      v13 += 32LL;
    }
    while ( v5 < a2[1] );
  }
  v14[0] = 0;
  ButtonContainer = CCommandBar::_GetButtonContainer(this);
  DirectUI::Element::StartDefer(this, v14);
  DirectUI::Element::DestroyAll(ButtonContainer, 1);
  Value = DirectUI::Element::GetValue(this, CCommandBar::ModeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  v9 = CCommandBar::_SetVerbsToTarget(this, a2, ButtonContainer, Int, 1);
  if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    CCommandBar::_StoreVerbsForETW((__int64)this, (__int64)a2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_x(v10, &AppBar_Update_Buttons, *((_QWORD *)this + 40));
  }
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 600);
  v11 = v14[0];
  *((_WORD *)this + 316) = 0;
  if ( v11 )
    DirectUI::Element::EndDefer(this, v11);
  if ( v9 < 0 )
    DirectUI::Element::DestroyAll(ButtonContainer, 1);
  else
    CCommandBar::_AdjustButtonHeights((struct DirectUI::Element **)this);
  return (unsigned int)v9;
}
