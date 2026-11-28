/*
 * XREFs of ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0
 * Callers:
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44 (-_ClearButtonAnimationData@CCommandBar@@AEAAXXZ.c)
 *     ?_StoreVerbsForETW@CCommandBar@@AEAAXAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CBF4 (-_StoreVerbsForETW@CCommandBar@@AEAAXAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ @ 0x18010CC20 (-_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@?$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_SUBSCRIPTION_REQUEST@@@@@@QEAAJAEBUTILE_SUBSCRIPTION_REQUEST@@PEA_K@Z @ 0x1802B38E0 (--$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@-$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V.c)
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 *     ?_QueueVerbs@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E3E80 (-_QueueVerbs@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleAr.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandBar::_SetVerbsWithAnimation(struct DirectUI::Element *this, _QWORD *a2)
{
  char *v2; // rbp
  void *v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  bool KeyWithin; // al
  struct DirectUI::Element *ButtonContainer; // rax
  _DWORD *Children; // rax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rbx
  unsigned int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  DirectUI::Value *v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 640;
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 640);
  v6 = 0LL;
  if ( a2[1] )
  {
    v7 = 0LL;
    do
    {
      CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
        (__int64)v2,
        (_OWORD *)(v7 + *a2),
        v5);
      ++v6;
      v7 += 32LL;
    }
    while ( v6 < a2[1] );
  }
  KeyWithin = DirectUI::Element::GetKeyWithin(this);
  *((_BYTE *)this + 330) = KeyWithin;
  if ( KeyWithin )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 168LL))(*((_QWORD *)this + 29));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    CCommandBar::_StoreVerbsForETW((__int64)this, (__int64)a2);
  v18 = 0LL;
  ButtonContainer = CCommandBar::_GetButtonContainer(this);
  Children = (_DWORD *)DirectUI::Element::GetChildren(ButtonContainer, &v18);
  if ( Children )
    v11 = *Children & 0xFFFFFFF;
  else
    v11 = 0;
  v12 = a2[1];
  if ( v12 <= v11 )
  {
    if ( Children )
      v13 = *Children & 0xFFFFFFF;
    else
      v13 = 0;
    v12 = v13;
  }
  if ( v12 > 0x7FFFFFFF )
    goto LABEL_21;
  CCommandBar::_ClearButtonAnimationData(this);
  *((_DWORD *)this + 83) = v12;
  if ( (int)CCommandBar::_PrepareForAnimations(this, a2) < 0 )
    goto LABEL_21;
  v14 = CCommandBar::_TriggerStage1Animations(this);
  if ( v14 < 0 )
  {
    if ( CCommandBar::_AreButtonAnimationsRunning(this) )
    {
      v16 = CCommandBar::_QueueVerbs(v15, a2, 0);
LABEL_22:
      v14 = v16;
      goto LABEL_23;
    }
LABEL_21:
    v16 = CCommandBar::_SetVerbsNoAnimation(this, a2);
    goto LABEL_22;
  }
LABEL_23:
  CValuePtr::Release(&v18);
  return (unsigned int)v14;
}
