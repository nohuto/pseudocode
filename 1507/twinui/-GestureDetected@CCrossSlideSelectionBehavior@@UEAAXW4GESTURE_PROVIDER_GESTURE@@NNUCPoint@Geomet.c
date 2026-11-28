/*
 * XREFs of ?GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180349070
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginCrossSlideMotion@CCrossSlideSelectionBehavior@@AEAAXNN@Z @ 0x180349764 (-_BeginCrossSlideMotion@CCrossSlideSelectionBehavior@@AEAAXNN@Z.c)
 *     ?_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180349870 (-_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC (-_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z.c)
 *     ?_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349AB8 (-_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::GestureDetected(
        __int64 a1,
        int a2,
        double a3,
        double a4,
        __int64 a5,
        _BYTE *a6)
{
  int v7; // ecx
  bool v8; // zf
  CCrossSlideSelectionBehavior *v9; // rcx
  bool v10; // dl
  __int64 v11; // rdx
  bool v12; // dl

  *a6 = 1;
  v7 = *(_DWORD *)(a1 + 128);
  if ( (v7 & 1) != 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v12 = 0;
      }
      else
      {
        if ( a2 <= 1 )
        {
LABEL_18:
          *a6 = 0;
          return;
        }
        if ( a2 <= 3 )
        {
LABEL_15:
          v9 = (CCrossSlideSelectionBehavior *)(a1 - 16);
          goto LABEL_16;
        }
        if ( a2 != 4 )
        {
          if ( a2 != 5 )
          {
            if ( a2 == 6 )
            {
              CCrossSlideSelectionBehavior::_EndSlide((CCrossSlideSelectionBehavior *)(a1 - 16), 1, 1);
              LOBYTE(v11) = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 16));
              CCrossSlideSelectionBehavior::_ChangeSelection(a1 - 16, v11, 0LL);
              return;
            }
            if ( a2 == 7 )
            {
              v8 = (v7 & 4) == 0;
              v9 = (CCrossSlideSelectionBehavior *)(a1 - 16);
              if ( v8 )
              {
                v10 = 0;
LABEL_17:
                CCrossSlideSelectionBehavior::_EndSlide(v9, v10, 0);
                return;
              }
LABEL_16:
              v10 = 1;
              goto LABEL_17;
            }
            goto LABEL_18;
          }
          goto LABEL_15;
        }
        v12 = 1;
      }
      CCrossSlideSelectionBehavior::_IndicateSelectionChange((CCrossSlideSelectionBehavior *)(a1 - 16), v12);
      return;
    }
    CCrossSlideSelectionBehavior::_BeginCrossSlideMotion((CCrossSlideSelectionBehavior *)(a1 - 16), a3, a4);
  }
}
