/*
 * XREFs of ?Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z @ 0x180594660
 * Callers:
 *     ?Clone@CTileLayout@@W7EAAJPEAPEAUIGridLayout@@@Z @ 0x180161720 (-Clone@CTileLayout@@W7EAAJPEAPEAUIGridLayout@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ?CanCastTo@?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012033C (-CanCastTo@-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456.c)
 *     ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8 (--$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enum@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHV_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@Z @ 0x180592CF4 (--$Enum@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@-$CSimpleHashTable@IPEAVCTileLayoutItem@@V-.c)
 *     _lambda_699141b221b25c65dc49b2f0deb3a1b7_::_lambda_699141b221b25c65dc49b2f0deb3a1b7_ @ 0x1805931E0 (_lambda_699141b221b25c65dc49b2f0deb3a1b7_--_lambda_699141b221b25c65dc49b2f0deb3a1b7_.c)
 *     ??4?$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180593248 (--4-$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?CanCastTo@?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180594610 (-CanCastTo@-$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V34.c)
 */

__int64 __fastcall CTileLayout::Clone(CTileLayout *this, struct IGridLayout **a2)
{
  __int64 *v2; // r15
  _OWORD *v3; // r14
  _OWORD *v4; // rbp
  CTileLayout *v7; // rbx
  int CanCastTo; // ebp
  int v9; // eax
  __int128 v10; // xmm0
  _OWORD *v11; // rbp
  __int128 v12; // xmm1
  _OWORD *v13; // r14
  volatile int *v14; // rax
  volatile int *v15; // rdx
  _QWORD v17[9]; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+80h] [rbp+8h] BYREF
  CTileLayout *v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 520);
  v3 = (_OWORD *)((char *)this + 300);
  v4 = (_OWORD *)((char *)this + 108);
  v20 = *((_QWORD *)this + 65);
  Microsoft::WRL::Details::Make<CTileLayout,enum GRID_LAYOUT_DIRECTION &,CTileLayoutMetrics &,CTileLayoutMetrics &,IAppIDMap *>(
    &v19,
    (int *)this + 6,
    (__int64)this + 108,
    (CTileLayout *)((char *)this + 300),
    &v20);
  v7 = v19;
  if ( v19 )
  {
    v9 = *((_DWORD *)this + 6);
    v18 = 0;
    *((_DWORD *)v19 + 6) = v9;
    *((_BYTE *)v7 + 28) = 1;
    *((_DWORD *)v7 + 8) = *((_DWORD *)this + 8);
    *((_QWORD *)v7 + 12) = *((_QWORD *)this + 12);
    *((_DWORD *)v7 + 26) = *((_DWORD *)this + 26);
    *(_OWORD *)((char *)v7 + 108) = *v4;
    *(_OWORD *)((char *)v7 + 124) = v4[1];
    *(_OWORD *)((char *)v7 + 140) = v4[2];
    *(_OWORD *)((char *)v7 + 156) = v4[3];
    *(_OWORD *)((char *)v7 + 172) = v4[4];
    *(_OWORD *)((char *)v7 + 188) = v4[5];
    *(_OWORD *)((char *)v7 + 204) = v4[6];
    v10 = v4[7];
    v11 = v4 + 8;
    *(_OWORD *)((char *)v7 + 220) = v10;
    *(_OWORD *)((char *)v7 + 236) = *v11;
    *(_OWORD *)((char *)v7 + 252) = v11[1];
    *(_OWORD *)((char *)v7 + 268) = v11[2];
    *(_OWORD *)((char *)v7 + 284) = v11[3];
    *(_OWORD *)((char *)v7 + 300) = *v3;
    *(_OWORD *)((char *)v7 + 316) = v3[1];
    *(_OWORD *)((char *)v7 + 332) = v3[2];
    *(_OWORD *)((char *)v7 + 348) = v3[3];
    *(_OWORD *)((char *)v7 + 364) = v3[4];
    *(_OWORD *)((char *)v7 + 380) = v3[5];
    *(_OWORD *)((char *)v7 + 396) = v3[6];
    v12 = v3[7];
    v13 = v3 + 8;
    *(_OWORD *)((char *)v7 + 412) = v12;
    *(_OWORD *)((char *)v7 + 428) = *v13;
    *(_OWORD *)((char *)v7 + 444) = v13[1];
    *(_OWORD *)((char *)v7 + 460) = v13[2];
    *(_OWORD *)((char *)v7 + 476) = v13[3];
    *(_QWORD *)((char *)v7 + 492) = *(_QWORD *)((char *)this + 492);
    *(_QWORD *)((char *)v7 + 500) = *(_QWORD *)((char *)this + 500);
    *(_QWORD *)((char *)v7 + 508) = *(_QWORD *)((char *)this + 508);
    Microsoft::WRL::ComPtr<IAppIDMap>::operator=((__int64 *)v7 + 65, v2);
    *((_DWORD *)v7 + 132) = *((_DWORD *)this + 132);
    *((_DWORD *)v7 + 133) = *((_DWORD *)this + 133);
    *((_BYTE *)v7 + 536) = *((_BYTE *)this + 536);
    *((_BYTE *)v7 + 537) = *((_BYTE *)this + 537);
    *((_DWORD *)v7 + 135) = *((_DWORD *)this + 135);
    *((_DWORD *)v7 + 136) = *((_DWORD *)this + 136);
    *((_BYTE *)v7 + 548) = *((_BYTE *)this + 548);
    *((_QWORD *)v7 + 69) = *((_QWORD *)this + 69);
    *((_DWORD *)v7 + 140) = *((_DWORD *)this + 140);
    *((_DWORD *)v7 + 141) = *((_DWORD *)this + 141);
    v14 = (volatile int *)lambda_699141b221b25c65dc49b2f0deb3a1b7_::_lambda_699141b221b25c65dc49b2f0deb3a1b7_(
                            v17,
                            (volatile int *)&v19,
                            (__int64)&v18);
    CSimpleHashTable<unsigned int,CTileLayoutItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_699141b221b25c65dc49b2f0deb3a1b7_>(
      (__int64)this + 40,
      v14);
    CanCastTo = v18;
    if ( v18 >= 0 )
    {
      CTileLayout::UpdateLayout(v7);
      *a2 = 0LL;
      if ( InlineIsEqualGUID(&GUID_a7d21f75_b31a_40ff_b322_268856761107, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a2 = v7;
        (*(void (__fastcall **)(CTileLayout *))(*(_QWORD *)v7 + 8LL))(v7);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                      (__int64)v7,
                      &GUID_a7d21f75_b31a_40ff_b322_268856761107);
        if ( CanCastTo >= 0
          || (CanCastTo = Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                            (__int64)v7 + 8,
                            &GUID_a7d21f75_b31a_40ff_b322_268856761107),
              CanCastTo >= 0) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
        }
      }
      v18 = CanCastTo;
    }
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v7,
      v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
