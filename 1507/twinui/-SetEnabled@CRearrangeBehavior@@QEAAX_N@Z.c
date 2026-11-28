/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74
 * Callers:
 *     ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500 (-EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180343120 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?DisableActions@CGridTileElement@@UEAAJI@Z @ 0x180345EF0 (-DisableActions@CGridTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CGridTileElement@@UEAAJI@Z @ 0x180346040 (-EnableActions@CGridTileElement@@UEAAJI@Z.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??$ForEach@V_lambda_63d9400c23b2e7c4bfbe263711aa6b99_@@@?$CTSimpleFixedArray@PEAUIGestureProvider@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureProvider@@@@@@QEBAXV_lambda_63d9400c23b2e7c4bfbe263711aa6b99_@@@Z @ 0x18027DBB0 (--$ForEach@V_lambda_63d9400c23b2e7c4bfbe263711aa6b99_@@@-$CTSimpleFixedArray@PEAUIGestureProvide.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18027E1B4 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, char a2)
{
  _QWORD *v3; // rcx

  if ( *((_BYTE *)this + 110) != a2 )
  {
    *((_BYTE *)this + 110) = a2;
    v3 = (_QWORD *)((char *)this + 72);
    if ( a2 )
    {
      CTSimpleFixedArray<IGestureProvider *,CSimpleArrayStandardCompareHelper<IGestureProvider *>>::ForEach<_lambda_29ade5377b8661ac73eda2ef66a148e8_>(
        v3,
        (__int64)this);
    }
    else
    {
      CTSimpleFixedArray<IGestureProvider *,CSimpleArrayStandardCompareHelper<IGestureProvider *>>::ForEach<_lambda_63d9400c23b2e7c4bfbe263711aa6b99_>(
        v3,
        (__int64)this);
      CRearrangeBehavior::CancelActiveRearrange(this);
    }
  }
}
