/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x1802A0F4C
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C5C58 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  HDC DC; // rbp
  int i; // edi
  __int64 v4; // rax
  int v5; // ecx
  DirectUI::Element *v6; // rbx
  struct _DPA *v7; // rcx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int Width; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  const struct tagRECT *Padding; // rax
  LONG right; // edi
  LONG left; // r14d
  int *v16; // rbp
  int v17; // ebx
  int v18; // ebp
  int j; // edi
  int v20; // r14d
  DirectUI::Element *v21; // r15
  LONG cx; // edx
  struct DirectUI::Value *v23; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-50h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v24, DC);
  for ( i = 0; ; ++i )
  {
    v4 = *((_QWORD *)this + 45);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    v6 = *(DirectUI::Element **)(*(_QWORD *)(v4 + 8) + 8LL * i);
    DirectUI::Element::RemoveLocalValue(
      v6,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v6, (unsigned int)&v23, 0x7FFF, (struct DirectUI::Surface *)0x7FFF);
  }
  ReleaseDC(0LL, DC);
  v7 = (struct _DPA *)*((_QWORD *)this + 45);
  if ( v7 )
  {
    if ( DPA_Sort(v7, CompareElements, 0LL) )
    {
      v8 = StrToID(L"locations");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      Width = DirectUI::Element::GetWidth(Descendent);
      v23 = 0LL;
      v11 = StrToID(L"content");
      v12 = DirectUI::Element::FindDescendent(this, v11);
      Padding = DirectUI::Element::GetPadding(v12, &v23);
      right = Padding->right;
      left = Padding->left;
      DirectUI::Value::Release(v23);
      v16 = (int *)*((_QWORD *)this + 45);
      if ( v16 )
      {
        v17 = Width - right - left;
        v18 = *v16;
        for ( j = 0; j < v18; ++j )
        {
          v20 = v17 / (v18 - j);
          v21 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * j);
          cx = DirectUI::Element::GetDesiredSize(v21)->cx;
          if ( cx <= v20 )
          {
            v17 -= cx;
          }
          else
          {
            DirectUI::Element::SetWidth(v21, v20);
            v17 -= v20;
          }
        }
      }
    }
  }
  DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v24);
}
