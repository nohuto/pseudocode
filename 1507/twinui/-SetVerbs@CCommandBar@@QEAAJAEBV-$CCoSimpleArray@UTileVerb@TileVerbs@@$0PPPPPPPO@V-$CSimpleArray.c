/*
 * XREFs of ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618
 * Callers:
 *     ?_UpdateCommandBarVerbs@CTileView@@AEAAJXZ @ 0x18011C414 (-_UpdateCommandBarVerbs@CTileView@@AEAAJXZ.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 *     ?_SetQueuedVerbsIfPresentHelper@CCommandBar@@AEAAJ_N@Z @ 0x1802E3F90 (-_SetQueuedVerbsIfPresentHelper@CCommandBar@@AEAAJ_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 *     ?_AreVerbsChanging@CCommandBar@@AEAA_NAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CAE0 (-_AreVerbsChanging@CCommandBar@@AEAA_NAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CS.c)
 *     ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8 (-_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ.c)
 *     ?_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ @ 0x18010CC20 (-_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CC54 (-_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260 (-_EnsureCustomizeButton@CCommandBar@@AEAAJXZ.c)
 *     ?_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ @ 0x1801BCB10 (-_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ.c)
 *     ??$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@?$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_SUBSCRIPTION_REQUEST@@@@@@QEAAJAEBUTILE_SUBSCRIPTION_REQUEST@@PEA_K@Z @ 0x1802B38E0 (--$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@-$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V.c)
 *     ?_QueueVerbs@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E3E80 (-_QueueVerbs@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleAr.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 */

__int64 __fastcall CCommandBar::SetVerbs(struct DirectUI::Element *this, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  void **v6; // r14
  char v7; // bp
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  int v16; // eax
  CCommandBar *v17; // rcx
  __int64 v18; // r8
  struct DirectUI::Element *v19; // rcx
  int v20; // eax
  void *v21; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  if ( CCommandBar::_AreVerbsChanging((__int64)this, a2)
    || !*((_DWORD *)this + 74)
    || *((_DWORD *)this + 75) != (unsigned int)CLauncherSettings::GetScaleFactorForPart(v5, 0) )
  {
    v6 = (void **)((char *)this + 568);
    v7 = 1;
    if ( a2 == (_QWORD *)((char *)this + 568) )
      goto LABEL_43;
    CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 568);
    v8 = a2[1];
    v9 = 4294967294LL;
    v4 = -2147024774;
    if ( v8 <= 0xFFFFFFFE )
    {
      v10 = *((_QWORD *)this + 74);
      v4 = 0;
      if ( v8 > v10 )
      {
        v14 = 2 * v10;
        if ( !is_mul_ok(v10, 2uLL) )
          goto LABEL_30;
        if ( v10 > 0x1000 )
          v14 = v10 + 4096;
        v15 = v14;
        if ( v8 > v14 )
          v15 = a2[1];
        if ( v15 <= 0xFFFFFFFE )
        {
          v9 = v14;
          if ( v8 > v14 )
            v9 = a2[1];
        }
        v21 = 0LL;
        if ( is_mul_ok(v9, 0x20uLL) )
        {
          v4 = CTCoAllocPolicy::Realloc((IMalloc *)&v21, (v9 * (unsigned __int128)0x20uLL) >> 64, *v6, 32 * v9, &v21);
          if ( v4 >= 0 )
          {
            *v6 = v21;
            *((_QWORD *)this + 74) = v9;
          }
        }
        else
        {
LABEL_30:
          v4 = -2147024362;
        }
      }
    }
    v11 = 0LL;
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      do
      {
        if ( v11 >= a2[1] )
          break;
        v16 = CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
                (char *)this + 568,
                v12 + *a2);
        ++v11;
        v12 += 32LL;
        v4 = v16;
      }
      while ( v16 >= 0 );
      if ( v4 >= 0 )
      {
LABEL_43:
        v4 = CCommandBar::_EnsureCustomizeButton((struct DirectUI::Element **)this);
        if ( v4 >= 0 )
        {
          CCommandBar::_RequestStopButtonAnimations(this);
          CCommandBar::_UpdateWidthAndDisplayMode(this, 0);
          v4 = CCommandBar::_CalculateDefaultModeMaxButtonHeight((LONG *)this);
          if ( v4 >= 0 )
          {
            CCommandBar::_AdjustButtonHeights((struct DirectUI::Element **)this);
            if ( DirectUI::Element::GetVisible(this) && `anonymous namespace'::s_buttonAnimationMode <= 1u )
            {
              if ( CCommandBar::_AreButtonAnimationsRunning(this) || CCommandBar::_IsVerticalAnimationRunning(v17) )
              {
                LOBYTE(v18) = 1;
                v20 = CCommandBar::_QueueVerbs(this, a2, v18);
                goto LABEL_40;
              }
              if ( a2 != (_QWORD *)((char *)this + 600) || *((_BYTE *)this + 633) )
              {
                v20 = CCommandBar::_SetVerbsWithAnimation(v19);
LABEL_40:
                v7 = 0;
                v4 = v20;
              }
            }
            if ( v4 >= 0 && v7 )
              return (unsigned int)CCommandBar::_SetVerbsNoAnimation(this, a2);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
