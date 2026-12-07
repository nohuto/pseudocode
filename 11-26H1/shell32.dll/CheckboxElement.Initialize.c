/*
 * XREFs of ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CheckboxElement::Initialize(CheckboxElement *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize((__int64)this, (__int64)a2, (__int64)a3);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = DirectUI::BorderLayout::Create(0LL, 0LL, (__int64)&v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = DirectUI::Element::LayoutProp();
      LOBYTE(v8) = 1;
      v4 = DirectUI::Element::_SetValue((__int64)this, v6, 1LL, v5, v8);
      if ( v4 >= 0 )
      {
        v4 = CheckboxElement::_CreateAndAddGlyph(this);
        if ( v4 >= 0 )
        {
          v4 = CheckboxElement::_CreateAndAddLabel(this);
        }
      }
    }
    CValuePtr::Release((CValuePtr *)&v9);
  }
  return (unsigned int)v4;
}
