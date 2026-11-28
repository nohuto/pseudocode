/*
 * XREFs of ?OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180365FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180349430 (-OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034E0A0 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180580DB0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CFileSystemElement::OnInput(CFileSystemElement *this, struct DirectUI::InputEvent *a2)
{
  bool v4; // cl
  bool v5; // al
  CCrossSlideSelectionBehavior *v6; // rcx
  bool v7; // zf
  __int64 v8; // r9
  CCrossSlideGestureProvider *v9; // rcx
  CCrossSlideSelectionBehavior *v10; // rcx
  CTileTapBehavior *v11; // rcx
  CTileActivateBehavior *v12; // rcx

  v4 = (unsigned int)(*((_DWORD *)this + 220) - 7) <= 1;
  v5 = *((_DWORD *)a2 + 3) <= 1u
    && (*((_DWORD *)a2 + 4) == 1 && !*((_DWORD *)a2 + 5) || !*((_DWORD *)a2 + 4) && *((_DWORD *)a2 + 5) == 2);
  if ( !v4 || !v5 )
    goto LABEL_23;
  v6 = (CCrossSlideSelectionBehavior *)*((_QWORD *)this + 89);
  if ( *((_DWORD *)a2 + 4) != 1 )
  {
    if ( !v6 )
      goto LABEL_23;
    v7 = *((_BYTE *)a2 + 40) == 1;
    goto LABEL_18;
  }
  if ( *((_WORD *)a2 + 16) == 32 )
  {
    if ( !v6 )
    {
LABEL_22:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_23;
    }
LABEL_21:
    CCrossSlideSelectionBehavior::OnInput(v6, this, a2);
    goto LABEL_22;
  }
  if ( v6 )
  {
    v7 = *((_WORD *)a2 + 16) == 13;
LABEL_18:
    if ( v7 && (*((_BYTE *)a2 + 24) & 3) != 0 && (*((_BYTE *)a2 + 24) & 0xC) == 0 )
      goto LABEL_21;
  }
LABEL_23:
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::TouchButton::OnInput(this, a2);
    if ( *((_BYTE *)a2 + 8) )
    {
      v9 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 90);
      if ( v9 )
        CCrossSlideGestureProvider::OnInput(v9, this, a2);
      v10 = (CCrossSlideSelectionBehavior *)*((_QWORD *)this + 89);
      if ( v10 )
        CCrossSlideSelectionBehavior::OnInput(v10, this, a2);
      v11 = (CTileTapBehavior *)*((_QWORD *)this + 87);
      if ( v11 )
        CTileTapBehavior::OnInput(v11, this, a2);
      v12 = (CTileActivateBehavior *)*((_QWORD *)this + 86);
      if ( v12 )
        CTileActivateBehavior::OnInput(v12, this, a2, v8);
    }
  }
}
