/*
 * XREFs of ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805813FC
 * Callers:
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180580DB0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180581880 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805819A0 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x180581C88 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1805820C4 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x180582424 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEB_KPEA_K@Z @ 0x180589074 (-_AddUpdateItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaul.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_HandlePointerInput(
        CCrossSlideGestureProvider *this,
        struct tagPOINT *a2)
{
  unsigned int *v2; // rsi
  char *v4; // rbp
  char v6; // r14
  __int64 v7; // rdx
  struct DirectUI::Element *v8; // rcx
  __int64 v9; // rdx
  char v10; // r15
  __int64 v11; // rdx
  _DWORD *v12; // r8
  _QWORD *v13; // r11
  _QWORD *v14; // r11
  __int64 v15; // rcx
  struct tagPOINT v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned int *)&a2[5];
  v4 = (char *)this + 200;
  v6 = 0;
  if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (char *)this + 200,
              &a2[5]) >= 0 )
  {
    v8 = (struct DirectUI::Element *)*a2;
    v17.x = 0;
    v17.y = 0;
    v6 = 1;
    DUI_GetMouseEventAbsolutePos(v8, a2 + 4, &v17);
    CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      v4,
      v9,
      v2,
      &v17);
  }
  v10 = *((_BYTE *)this + 356);
  if ( *((_BYTE *)this + 328) )
  {
    v7 = (unsigned int)(a2[2].y - 1);
    if ( a2[2].y == 1 )
    {
      CCrossSlideGestureProvider::_OnPointerDown(this, (struct DirectUI::PointerEvent *)a2);
    }
    else if ( a2[2].y == 3
           && (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                     v4,
                     v2) >= 0 )
    {
      CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v2);
    }
  }
  if ( a2[2].y == 2 )
  {
    CCrossSlideGestureProvider::_OnPointerUp(this, (struct DirectUI::PointerEvent *)a2);
  }
  else if ( a2[2].y == 5 )
  {
    if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                (_QWORD *)this + 31,
                v7,
                v2,
                &v17) < 0 )
    {
      if ( v6 )
        CCrossSlideGestureProvider::_TrackPointer(this, *v2, 1);
      RemovePointerInteractionContext(*((_QWORD *)this + 5), *v2);
      v15 = *((_QWORD *)this + 13);
      if ( v15 )
        RemovePointerInteractionContext(v15, *v2);
      CCrossSlideGestureProvider::_ResetGestureDetection(this);
    }
    else if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                     v13,
                     v11,
                     v12,
                     &v17) >= 0 )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
        v14,
        *(_QWORD *)&v17);
    }
  }
  if ( (v10 || *((_BYTE *)this + 356)) && a2[2].y != 5 )
    LOBYTE(a2[1].x) = 1;
  return 0LL;
}
