/*
 * XREFs of ?OnListenedInput@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180454DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_HandleSwatchFocusChangeEvent@CLauncherPersonalizeUI@@AEAAXPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEAUKeyboardEvent@3@III@Z @ 0x1804560D0 (-_HandleSwatchFocusChangeEvent@CLauncherPersonalizeUI@@AEAAXPEAV-$DynamicArray@PEAV-$CSafeElemen.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 */

void __fastcall CLauncherPersonalizeUI::OnListenedInput(
        CLauncherPersonalizeUI *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  DirectUI::TouchSlider *v5; // rcx
  DirectUI::TouchSlider *v6; // rcx
  DirectUI::TouchSlider *v7; // rcx
  char v8; // bp
  struct DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // rbx
  struct DirectUI::Element *v11; // rbx
  struct DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rcx
  int v14; // ecx
  LONG Width; // eax
  LONG Height; // eax
  int v17; // r9d
  DirectUI::Element *v18; // rcx
  int v19; // ecx
  LONG v20; // eax
  LONG v21; // eax
  int v22; // r9d
  char v23; // [rsp+28h] [rbp-30h]
  char v24; // [rsp+28h] [rbp-30h]
  char v25; // [rsp+30h] [rbp-28h]
  char v26; // [rsp+30h] [rbp-28h]
  struct tagPOINT v27; // [rsp+60h] [rbp+8h] BYREF

  v5 = (DirectUI::TouchSlider *)*((_QWORD *)this + 52);
  if ( v5 && (*a3 == v5 || *a3 == DirectUI::TouchSlider::GetThumbElement(v5)) )
  {
    v6 = (DirectUI::TouchSlider *)*((_QWORD *)this + 52);
LABEL_9:
    v8 = 1;
    DirectUI::TouchSlider::SetIsContinuous(v6, 1);
    goto LABEL_22;
  }
  v7 = (DirectUI::TouchSlider *)*((_QWORD *)this + 54);
  if ( v7 && (*a3 == v7 || *a3 == DirectUI::TouchSlider::GetThumbElement(v7)) )
  {
    v6 = (DirectUI::TouchSlider *)*((_QWORD *)this + 54);
    goto LABEL_9;
  }
  v8 = 1;
  if ( *((_DWORD *)a3 + 4) == 1
    && DirectUI::Element::GetParent(*a3)
    && !*((_DWORD *)a3 + 5)
    && (unsigned __int16)(*((_WORD *)a3 + 16) - 37) <= 3u )
  {
    v9 = (struct DirectUI::Element *)*((_QWORD *)this + 56);
    if ( DirectUI::Element::GetParent(*a3) == v9 )
    {
      CLauncherPersonalizeUI::_HandleSwatchFocusChangeEvent((_DWORD)this, *((_QWORD *)this + 23), (_DWORD)a3, 3, 6, 18);
    }
    else
    {
      v10 = (struct DirectUI::Element *)*((_QWORD *)this + 58);
      if ( DirectUI::Element::GetParent(*a3) == v10 )
      {
        CLauncherPersonalizeUI::_HandleSwatchFocusChangeEvent(
          (_DWORD)this,
          *((_QWORD *)this + 24),
          (_DWORD)a3,
          2,
          6,
          12);
      }
      else
      {
        v11 = (struct DirectUI::Element *)*((_QWORD *)this + 60);
        if ( DirectUI::Element::GetParent(*a3) == v11 )
        {
          CLauncherPersonalizeUI::_HandleSwatchFocusChangeEvent(
            (_DWORD)this,
            *((_QWORD *)this + 27),
            (_DWORD)a3,
            4,
            5,
            20);
        }
        else
        {
          v12 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
          if ( DirectUI::Element::GetParent(*a3) == v12 )
            CLauncherPersonalizeUI::_HandleSwatchFocusChangeEvent(
              (_DWORD)this,
              *((_QWORD *)this + 28),
              (_DWORD)a3,
              1,
              **((_DWORD **)this + 28) & 0xFFFFFFF,
              **((_DWORD **)this + 28) & 0xFFFFFFF);
        }
      }
    }
  }
LABEL_22:
  if ( !*((_DWORD *)a3 + 4) && (*((_DWORD *)a3 + 5) & 0xFFFFFFFD) == 0 )
  {
    *(_QWORD *)((char *)this + 572) = a3[4];
    if ( *((DirectUI::Element **)this + 32) != *a3 )
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 248, *a3);
    v13 = (DirectUI::Element *)*((_QWORD *)this + 38);
    if ( v13 && !*((_DWORD *)this + 140) )
    {
      DirectUI::Element::MapElementPoint(v13, *a3, (const struct tagPOINT *)((char *)this + 572), &v27);
      LOBYTE(v14) = v27.x >= 0
                 && (Width = DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 38)), v27.x < Width)
                 && v27.y >= 0
                 && (Height = DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 38)), v27.y < Height);
      if ( *((_BYTE *)this + 48) != (_BYTE)v14 )
      {
        v17 = *((_DWORD *)this + 25);
        v25 = *((_BYTE *)this + 50);
        v23 = *((_BYTE *)this + 49);
        *((_BYTE *)this + 48) = v14;
        CLauncherPersonalizeUI::_UpdateSliderThumb(
          v14,
          (unsigned int)&dword_1807293D0,
          (_DWORD)this + 296,
          v17,
          v14,
          v23,
          v25);
      }
    }
    v18 = (DirectUI::Element *)*((_QWORD *)this + 40);
    if ( v18 && !*((_DWORD *)this + 141) )
    {
      DirectUI::Element::MapElementPoint(v18, *a3, (const struct tagPOINT *)((char *)this + 572), &v27);
      if ( v27.x < 0
        || (v20 = DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 40)), v27.x >= v20)
        || v27.y < 0
        || (v21 = DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 40)), v27.y >= v21) )
      {
        v8 = 0;
      }
      if ( *((_BYTE *)this + 51) != v8 )
      {
        v22 = *((_DWORD *)this + 26);
        v26 = *((_BYTE *)this + 53);
        v24 = *((_BYTE *)this + 52);
        *((_BYTE *)this + 51) = v8;
        CLauncherPersonalizeUI::_UpdateSliderThumb(
          v19,
          (unsigned int)&dword_180729970,
          (_DWORD)this + 312,
          v22,
          v8,
          v24,
          v26);
      }
    }
  }
}
