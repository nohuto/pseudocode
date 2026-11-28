/*
 * XREFs of ?_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2AB0
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802F2930 (-DoInvoke@-$InvokeHelper@V_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ??$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBBB8 (--$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@D.c)
 *     ?_CalculateScreenClipRectForTile@CInTileAnimationScheduler@@AEAA?AUCRect@Geometry@@IAEBUCSegment1D@3@@Z @ 0x1802F2BC8 (-_CalculateScreenClipRectForTile@CInTileAnimationScheduler@@AEAA-AUCRect@Geometry@@IAEBUCSegment.c)
 *     ?_OnAnimationStarted@CInTileAnimationScheduler@@AEAAXI_N@Z @ 0x1802F2DF8 (-_OnAnimationStarted@CInTileAnimationScheduler@@AEAAXI_N@Z.c)
 */

void __fastcall CInTileAnimationScheduler::_AnimationTimerCallback(
        CInTileAnimationScheduler *this,
        _DWORD *a2,
        __int64 a3)
{
  int Item; // esi
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r8
  char v11; // al
  unsigned int v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  Item = -2147467259;
  while ( *((_QWORD *)this + 6) )
  {
    v7 = **((_DWORD **)this + 5);
    v12 = v7;
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
      (_QWORD *)this + 5,
      0LL);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             a3,
             (__int64)&v12,
             &v13);
    if ( Item >= 0 )
    {
      v8 = v13;
      if ( !v13 )
        break;
      CInTileAnimationScheduler::_CalculateScreenClipRectForTile(this, v14, v7, a2);
      v9 = element_interface_cast<IAnimatableTileElement>(v8);
      LOBYTE(v10) = 1;
      Item = (**(__int64 (__fastcall ***)(__int64, _BYTE *, __int64))v9)(v9, v14, v10);
      if ( Item >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        CInTileAnimationScheduler::_OnAnimationStarted(this, v7, v11);
        break;
      }
    }
  }
  if ( Item < 0 )
  {
    DirectUI::SimpleTimer::Stop((CInTileAnimationScheduler *)((char *)this + 72));
    *((_BYTE *)this + 120) = 1;
    CInTileAnimationScheduler::StartInTileAnimation(this, a2, a3);
    *((_BYTE *)this + 120) = 0;
  }
}
