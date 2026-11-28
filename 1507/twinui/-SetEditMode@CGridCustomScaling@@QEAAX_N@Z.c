/*
 * XREFs of ?SetEditMode@CGridCustomScaling@@QEAAX_N@Z @ 0x1802DEE2C
 * Callers:
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_a9a3acc40fd833c5efd0581854e5bd4f_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a9a3acc40fd833c5efd0581854e5bd4f_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DE6E8 (--$s_EnumAdaptor@V_lambda_a9a3acc40fd833c5efd0581854e5bd4f_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ @ 0x1802DF26C (-_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ.c)
 */

void __fastcall CGridCustomScaling::SetEditMode(CGridCustomScaling *this, char a2)
{
  void *v2; // rbp
  bool v3; // zf
  CGridCustomScaling *v4; // r14
  void *v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 ScalingState; // rbx
  unsigned __int64 i; // rbx
  _QWORD *v10; // rdi
  DirectUI::Element *v11; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  char *v18; // [rsp+60h] [rbp+8h] BYREF
  char v19; // [rsp+68h] [rbp+10h] BYREF
  char **v20; // [rsp+70h] [rbp+18h] BYREF
  char ***v21; // [rsp+78h] [rbp+20h] BYREF

  v19 = a2;
  v2 = &unk_18068E518;
  v3 = a2 == 0;
  v4 = this;
  v5 = &unk_18068E518;
  if ( v3 )
    v5 = &unk_18068E528;
  LOBYTE(this) = 1;
  ChangeCurrentAnimationScenario(this, v5);
  v6 = *((_QWORD *)v4 + 8);
  *(_BYTE *)v4 = v19;
  ScalingState = (unsigned int)CGridCustomScaling::GetScalingState((__int64)v4);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(v7 + 24))(v6, ScalingState, 0LL);
  CGridCustomScaling::_UpdateScalingAndClipping(v4);
  if ( !v19 )
  {
    for ( i = 0LL; i < *((_QWORD *)v4 + 4); ++i )
    {
      v10 = *(_QWORD **)(*((_QWORD *)v4 + 3) + 8 * i);
      if ( v10 )
      {
        v11 = (DirectUI::Element *)v10[1];
        if ( v11 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v11);
          ReleaseLayeredRef(DisplayNode);
        }
        CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v10, 1);
      }
    }
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v4 + 24);
  }
  v13 = *((_QWORD *)v4 + 8);
  v18 = &v19;
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
  v20 = &v18;
  v21 = &v20;
  v15 = 1;
  if ( *(_QWORD *)(v14 + 232) )
  {
    v16 = 0;
    do
    {
      if ( v16 >= *(_DWORD *)(v14 + 220) )
        break;
      v17 = *(_QWORD *)(v14 + 232) + 16LL * v16;
      if ( *(_DWORD *)v17 == 1 )
        v15 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a9a3acc40fd833c5efd0581854e5bd4f_>(
                &v21,
                v17 + 4,
                (DirectUI::Element **)(v17 + 8));
      ++v16;
    }
    while ( v15 );
  }
  if ( !v19 )
    v2 = &unk_18068E528;
  ChangeCurrentAnimationScenario(0LL, v2);
}
