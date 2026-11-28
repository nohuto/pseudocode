/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec50e32e1d33c8048fc2955554e986f6_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F64B4
 * Callers:
 *     ??$Enumerate@PEAVCGridGroup@@_NV_lambda_8f3d2f5c3d82b5d5c1acdea86bc99f54_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_8f3d2f5c3d82b5d5c1acdea86bc99f54_@@@Z @ 0x1802F6360 (--$Enumerate@PEAVCGridGroup@@_NV_lambda_8f3d2f5c3d82b5d5c1acdea86bc99f54_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?SetGroupName@CGridGroup@@QEAAJPEBG@Z @ 0x1802E8184 (-SetGroupName@CGridGroup@@QEAAJPEBG@Z.c)
 *     ?_AreAllGroupTilesSelected@CTileRearrangeEngine@@AEAA_N_KIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x1802F7D04 (-_AreAllGroupTilesSelected@CTileRearrangeEngine@@AEAA_N_KIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CS.c)
 */

__int64 __fastcall CSimpleHashTable<CGridGroup *,bool,CDefaultHashPolicy<CGridGroup *>,CDefaultKeyCompare<CGridGroup *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec50e32e1d33c8048fc2955554e986f6_>(
        __int64 a1,
        CGridGroup **a2)
{
  CGridGroup *v2; // rbx
  DirectUI::Element *GroupHeaderContainer; // rax

  v2 = *a2;
  if ( (unsigned __int8)CTileRearrangeEngine::_AreAllGroupTilesSelected(
                          ***(_QWORD ***)a1,
                          *((_QWORD *)*a2 + 30),
                          *(_DWORD *)(***(_QWORD ***)a1 + 256LL),
                          (unsigned int)***(_QWORD ***)a1 + 496,
                          0) )
  {
    GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(v2);
    DirectUI::Element::SetVisible(GroupHeaderContainer, 0);
    CGridGroup::SetGroupName(v2, &pszStr1);
  }
  return 1LL;
}
