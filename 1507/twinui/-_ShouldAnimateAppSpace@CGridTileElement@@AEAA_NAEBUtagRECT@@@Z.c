/*
 * XREFs of ?_ShouldAnimateAppSpace@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x1803489B8
 * Callers:
 *     ?StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z @ 0x180347C10 (-StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldAppSpaceAnimate@CGridTileElement@@UEAA_NXZ @ 0x180347BA0 (-ShouldAppSpaceAnimate@CGridTileElement@@UEAA_NXZ.c)
 */

bool __fastcall CGridTileElement::_ShouldAnimateAppSpace(CGridTileElement *this, const struct tagRECT *a2)
{
  bool v2; // bl
  DirectUI::Element *v5; // rcx
  LONG cx; // ebx
  LONG v7; // eax
  LONG left; // ecx
  LONG right; // edx
  __int64 v10; // rdi
  int v12; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Value *v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 208) && CGridTileElement::ShouldAppSpaceAnimate((CGridTileElement *)((char *)this + 528)) )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 53);
    v13 = 0LL;
    cx = DirectUI::Element::GetExtent(v5, &v13)->cx;
    v7 = DirectUI::Element::GetX(*((DirectUI::Element **)this + 53));
    left = 0;
    right = 0;
    if ( a2->left < v7 + cx && a2->right > v7 )
    {
      left = v7;
      right = v7 + cx;
      if ( a2->left > v7 )
        left = a2->left;
      if ( a2->right < v7 + cx )
        right = a2->right;
    }
    if ( MulDiv(100, right - left, cx) <= 25 )
    {
      v10 = *((_QWORD *)this + 92);
      v2 = 0;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 176LL))(v10, &v12);
        v2 = v12 == 0;
      }
    }
    else
    {
      v2 = 1;
    }
    CValuePtr::Release(&v13);
  }
  return v2;
}
