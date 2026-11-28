/*
 * XREFs of ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800C7A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800C5BBC (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800C5BF8 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x1800C6288 (-GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C782C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800C7DB8 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C7E14 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18016B600 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 */

void __fastcall CDUISizerElement::OnInput(CDUISizerElement *this, struct DirectUI::InputEvent *a2)
{
  bool SlidesUpAndDown; // al
  DirectUI::Element *v5; // rcx
  int Height; // eax
  int v7; // ebp
  int v8; // ebx
  bool DownOrRightGrowsTarget; // al
  int v10; // ecx
  int v11; // ebx
  int v12; // edx
  INT v13; // eax
  int v14; // [rsp+48h] [rbp+10h] BYREF
  HWND v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 4) && *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 65) = 1;
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      *((_DWORD *)this + 65) = 0;
      *((_DWORD *)this + 68) = 0;
      CDUISizerElement::SaveToStream(this);
    }
    else if ( *((_DWORD *)a2 + 5) == 3 && *((_DWORD *)this + 65) )
    {
      SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 38);
      if ( SlidesUpAndDown )
        Height = DirectUI::Element::GetHeight(v5);
      else
        Height = DirectUI::Element::GetWidth(v5);
      v7 = Height;
      v8 = *((_DWORD *)a2 + CDUISizerElement::GetSlidesUpAndDown(this) + 12);
      if ( DirectUI::Element::IsRTL(this) && !CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = -v8;
      DownOrRightGrowsTarget = CDUISizerElement::GetDownOrRightGrowsTarget(this);
      v15 = 0LL;
      v10 = v8 + v7;
      if ( !DownOrRightGrowsTarget )
        v10 = v7 - v8;
      v14 = v10;
      DUI_GetElementRootHWND(this, &v15);
      SHPhysicalToLogicalDPI(v15, &v14, 0LL);
      v11 = v14;
      v12 = v14;
      if ( v14 < 0 )
        v12 = 0;
      v13 = CDUISizerElement::_ComputeBoundedSize(this, v12);
      CDUISizerElement::_WriteSizeToPropBag(this, v13);
      if ( v11 < v7 )
        CDUISizerElement::_WriteMaxxedOutToPropBag(this, 0);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
