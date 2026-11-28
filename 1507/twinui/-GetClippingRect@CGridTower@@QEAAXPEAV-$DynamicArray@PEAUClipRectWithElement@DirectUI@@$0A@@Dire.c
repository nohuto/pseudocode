/*
 * XREFs of ?GetClippingRect@CGridTower@@QEAAXPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180149108
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5448 (--$s_EnumAdaptor@V_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$HDelete@UClipRectWithElement@DirectUI@@@DirectUI@@YAXPEAUClipRectWithElement@0@@Z @ 0x1802DE69C (--$HDelete@UClipRectWithElement@DirectUI@@@DirectUI@@YAXPEAUClipRectWithElement@0@@Z.c)
 *     ?_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z @ 0x1802EB72C (-_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 */

int __fastcall CGridTower::GetClippingRect(CGridTower *this, _DWORD *a2)
{
  void **v4; // rax
  void **v5; // rbx
  __int128 v6; // xmm0
  char v8[20]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+34h] [rbp-24h]
  void ***v10; // [rsp+70h] [rbp+18h] BYREF

  v4 = (void **)DirectUI::AccHAllocAndZero((DirectUI *)0x38);
  v5 = v4;
  if ( v4 )
  {
    v4[6] = 0LL;
    v4 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
    v5[5] = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  }
  if ( v5 )
  {
    LODWORD(v4) = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(v5 + 5), this);
    if ( (int)v4 >= 0 )
    {
      CGridTower::_CalculateClippingRect(this, (struct DirectUI::PVLAnimationClip *)v8);
      v6 = v9;
      *(_BYTE *)v5 = 0;
      *(_OWORD *)((char *)v5 + 20) = v6;
      LODWORD(v4) = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                      a2,
                      *a2 & 0xFFFFFFF,
                      &v10);
      if ( (int)v4 >= 0 )
      {
        LODWORD(v4) = (_DWORD)v10;
        *v10 = v5;
        v5 = 0LL;
      }
    }
    if ( v5 )
      LODWORD(v4) = DirectUI::HDelete<DirectUI::ClipRectWithElement>((DirectUI *)v5);
  }
  return (int)v4;
}
