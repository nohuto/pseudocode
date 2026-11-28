/*
 * XREFs of ?_GetGridContentHeight@CTileRearrangeBehavior@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180344BC8
 * Callers:
 *     ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4 (-_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

LONG *__fastcall CTileRearrangeBehavior::_GetGridContentHeight(__int64 a1, LONG *a2)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  struct DirectUI::Element *v5; // rax
  _DWORD *Children; // rax
  _DWORD *v7; // r14
  int v8; // edx
  __int64 v9; // rbx
  _DWORD *v10; // rdi
  DirectUI::Element *v11; // rdi
  LONG y; // eax
  LONG v13; // ecx
  bool v14; // cc
  DirectUI::Value *v16; // [rsp+20h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-30h] BYREF

  a2[1] = 0;
  *a2 = 0x7FFFFFFF;
  Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 40));
  v4 = DirectUI::Element::GetParent(Parent);
  v5 = DirectUI::Element::GetParent(v4);
  v16 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v5, &v16);
  v7 = Children;
  if ( Children )
  {
    v8 = *Children;
    v9 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        *(_OWORD *)&Points[0].x = 0LL;
        if ( (v8 & 0x10000000) != 0 )
          v10 = (_DWORD *)*((_QWORD *)v7 + 1);
        else
          v10 = v7 + 2;
        v11 = *(DirectUI::Element **)&v10[2 * v9];
        if ( v11 && DirectUI::Element::GetVisible(v11) && (int)DUI_GetElementScreenBounds(v11, Points) >= 0 )
        {
          y = *a2;
          v13 = a2[1];
          if ( Points[0].y < *a2 )
            y = Points[0].y;
          v14 = Points[1].y <= v13;
          *a2 = y;
          if ( !v14 )
            v13 = Points[1].y;
          a2[1] = v13;
        }
        v8 = *v7;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (*v7 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v16);
  return a2;
}
