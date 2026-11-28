/*
 * XREFs of ??$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010D918
 * Callers:
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 *     ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8 (-s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@Til.c)
 *     ?OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E2530 (-OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 *     ?_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@HAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N@Z @ 0x1802E4120 (-_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV-$DynamicArray@PEAVElement@Direct.c)
 * Callees:
 *     ?QueryInterface@CCommandButton@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010E970 (-QueryInterface@CCommandButton@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void *__fastcall element_interface_cast<ICommandButton>(CCommandButton *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(CCommandButton *__hidden, const struct _GUID *, void **); // rsi
  int v3; // eax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v2 = *(__int64 (__fastcall **)(CCommandButton *__hidden, const struct _GUID *, void **))(*(_QWORD *)a1 + 200LL);
    if ( v2 == CCommandButton::QueryInterface )
      v3 = CCommandButton::QueryInterface(a1, &GUID_c1f16542_38bf_4ab2_bd1b_a63f47bec80b, &v5);
    else
      v3 = v2(a1, &GUID_c1f16542_38bf_4ab2_bd1b_a63f47bec80b, &v5);
    if ( v3 >= 0 )
      return v5;
  }
  return (void *)v1;
}
