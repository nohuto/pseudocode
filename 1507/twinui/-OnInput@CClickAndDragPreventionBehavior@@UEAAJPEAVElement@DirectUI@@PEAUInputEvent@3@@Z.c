/*
 * XREFs of ?OnInput@CClickAndDragPreventionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180303980
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CClickAndDragPreventionBehavior::OnInput(
        CClickAndDragPreventionBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  struct tagPOINT v5; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_QWORD *)((char *)a3 + 12) && *((_BYTE *)a3 + 40) == 1 )
  {
    switch ( *((_DWORD *)a3 + 5) )
    {
      case 1:
        DUI_GetMouseEventAbsolutePos(
          *(struct DirectUI::Element **)a3,
          (const struct tagPOINT *)a3 + 4,
          (struct tagPOINT *)((char *)this + 28));
        return 0LL;
      case 2:
        if ( *((_BYTE *)this + 36) )
        {
          *((_BYTE *)a3 + 8) = 1;
LABEL_12:
          *((_BYTE *)this + 36) = 0;
        }
        break;
      case 3:
        v5 = 0LL;
        DUI_GetMouseEventAbsolutePos(*(struct DirectUI::Element **)a3, (const struct tagPOINT *)a3 + 4, &v5);
        if ( (v5.y - *((_DWORD *)this + 8)) * (v5.y - *((_DWORD *)this + 8))
           + (v5.x - *((_DWORD *)this + 7)) * (v5.x - *((_DWORD *)this + 7)) > *((_DWORD *)this + 6)
                                                                             * *((_DWORD *)this + 6) )
          *((_BYTE *)this + 36) = 1;
        break;
      case 7:
        goto LABEL_12;
    }
  }
  return 0LL;
}
