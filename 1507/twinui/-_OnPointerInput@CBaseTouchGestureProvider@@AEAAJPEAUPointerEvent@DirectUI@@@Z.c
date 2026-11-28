/*
 * XREFs of ?_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583864
 * Callers:
 *     ?OnInput@CBaseTouchGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1805831B0 (-OnInput@CBaseTouchGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEB_KPEA_K@Z @ 0x180589074 (-_AddUpdateItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaul.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_OnPointerInput(
        CBaseTouchGestureProvider *this,
        const struct tagPOINT *a2)
{
  struct tagPOINT *v2; // rbp
  char *v4; // r14
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _DWORD *v10; // r8
  _QWORD *v11; // r11
  _QWORD *v12; // r11
  struct tagPOINT v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = (struct tagPOINT *)&a2[5];
  v4 = (char *)this + 40;
  if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (char *)this + 40,
              &a2[5]) >= 0 )
  {
    v7 = (struct DirectUI::Element *)*a2;
    v14.x = 0;
    v14.y = 0;
    DUI_GetMouseEventAbsolutePos(v7, a2 + 4, &v14);
    CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      v4,
      v8,
      v2,
      &v14);
  }
  if ( *((_BYTE *)this + 210) )
  {
    if ( a2[2].y == 1 )
    {
      if ( !CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch
        || CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch == this )
      {
        (*(void (__fastcall **)(CBaseTouchGestureProvider *, const struct tagPOINT *))(*(_QWORD *)this + 104LL))(
          this,
          a2);
      }
    }
    else if ( a2[2].y == 3 )
    {
      if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                  v4,
                  v2) >= 0 )
        (*(void (__fastcall **)(CBaseTouchGestureProvider *, const struct tagPOINT *))(*(_QWORD *)this + 112LL))(
          this,
          a2);
    }
    else if ( a2[2].y == 4
           && (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                     v4,
                     v2) >= 0 )
    {
      (*(void (__fastcall **)(CBaseTouchGestureProvider *, const struct tagPOINT *))(*(_QWORD *)this + 120LL))(this, a2);
    }
  }
  if ( a2[2].y == 2 )
  {
    if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                v4,
                v2) >= 0 )
      (*(void (__fastcall **)(CBaseTouchGestureProvider *, const struct tagPOINT *))(*(_QWORD *)this + 128LL))(this, a2);
  }
  else if ( a2[2].y == 5 )
  {
    if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                (_QWORD *)this + 17,
                v6,
                v2,
                &v14) < 0 )
    {
      (*(void (__fastcall **)(CBaseTouchGestureProvider *, const struct tagPOINT *))(*(_QWORD *)this + 136LL))(this, a2);
    }
    else if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                     v11,
                     v9,
                     v10,
                     &v14) >= 0 )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
        v12,
        *(_QWORD *)&v14);
    }
  }
  return 0LL;
}
