/*
 * XREFs of ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18027EAF0
 * Callers:
 *     ?OnInput@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803445C0 (-OnInput@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034D950 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ForEach@V_lambda_9347b54f3f4fbaebc42687ec40c13c3e_@@@?$CTSimpleFixedArray@PEAUIGestureProvider@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureProvider@@@@@@QEBAXV_lambda_9347b54f3f4fbaebc42687ec40c13c3e_@@@Z @ 0x18027DC28 (--$ForEach@V_lambda_9347b54f3f4fbaebc42687ec40c13c3e_@@@-$CTSimpleFixedArray@PEAUIGestureProvide.c)
 */

__int64 __fastcall CRearrangeBehavior::OnInput(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_BYTE *)this + 110)
    && *((_DWORD *)a3 + 3) <= 1u
    && *((_DWORD *)a3 + 4) == 1
    && !*((_DWORD *)a3 + 5)
    && *((_WORD *)a3 + 16) == 27
    && *((_BYTE *)this + 49) )
  {
    CTSimpleFixedArray<IGestureProvider *,CSimpleArrayStandardCompareHelper<IGestureProvider *>>::ForEach<_lambda_9347b54f3f4fbaebc42687ec40c13c3e_>((_QWORD *)this + 9);
    (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
    *((_BYTE *)a3 + 8) = 1;
  }
  return 0LL;
}
