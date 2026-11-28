/*
 * XREFs of ?_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@AEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2F10
 * Callers:
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBBB8 (--$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@D.c)
 *     ?_CalculateScreenClipRectForTile@CInTileAnimationScheduler@@AEAA?AUCRect@Geometry@@IAEBUCSegment1D@3@@Z @ 0x1802F2BC8 (-_CalculateScreenClipRectForTile@CInTileAnimationScheduler@@AEAA-AUCRect@Geometry@@IAEBUCSegment.c)
 *     ?_OnAnimationStarted@CInTileAnimationScheduler@@AEAAXI_N@Z @ 0x1802F2DF8 (-_OnAnimationStarted@CInTileAnimationScheduler@@AEAAXI_N@Z.c)
 */

__int64 __fastcall CInTileAnimationScheduler::_ScheduleAnimation(
        CInTileAnimationScheduler *a1,
        __int64 *a2,
        __int32 *a3,
        __int64 a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  int Item; // esi
  unsigned __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbp
  void *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rbx
  _DWORD *v16; // rdx
  __int64 v17; // rdi
  char v18; // al
  int v19; // edx
  __int64 v24; // [rsp+38h] [rbp-60h] BYREF
  __m128i v25; // [rsp+40h] [rbp-58h] BYREF

  v4 = (_QWORD *)((char *)a1 + 40);
  v5 = a4;
  v6 = (__int64)a1;
  Item = 0;
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1 + 40);
  v9 = 0LL;
  if ( a2[1] )
  {
    v10 = 0LL;
    do
    {
      if ( Item < 0 )
        break;
      Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               v5,
               v10 + *a2,
               &v24);
      if ( Item >= 0 )
      {
        if ( v24 )
        {
          v11 = element_interface_cast<IAnimatableTileElement>(v24);
          v12 = v11;
          if ( v11 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11) )
            {
              v14 = v4[1];
              Item = 0;
              v15 = *a2;
              if ( v14 != v4[3]
                || (Item = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                             (__int64)v4,
                             v14 + 1,
                             v13),
                    Item >= 0) )
              {
                v16 = (_DWORD *)(*v4 + 4 * v4[1]++);
                if ( v16 )
                  *v16 = *(_DWORD *)(v10 + v15);
              }
            }
            else
            {
              CInTileAnimationScheduler::_CalculateScreenClipRectForTile(v6, &v25, *(_DWORD *)(v10 + *a2), a3);
              Item = (**(__int64 (__fastcall ***)(__int64, __m128i *, _QWORD))v12)(v12, &v25, 0LL);
              if ( Item >= 0 )
              {
                v17 = *a2;
                v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
                v19 = *(_DWORD *)(v10 + v17);
                v6 = (__int64)a1;
                CInTileAnimationScheduler::_OnAnimationStarted(a1, v19, v18);
              }
            }
            v5 = a4;
          }
        }
      }
      ++v9;
      v10 += 64LL;
    }
    while ( v9 < a2[1] );
  }
  return (unsigned int)Item;
}
