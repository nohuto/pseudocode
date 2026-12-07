/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     DPA_Sort
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  HDC DC; // rbp
  int i; // edi
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rbx
  struct _DPA *v7; // rcx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  int Width; // ebx
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  int *Padding; // rax
  int v14; // edi
  int v15; // r14d
  int *v16; // rbp
  int v17; // ebx
  int v18; // ebp
  int j; // edi
  int v20; // r14d
  __int64 v21; // r15
  int v22; // edx
  __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-50h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((__int64)v24, (__int64)DC);
  for ( i = 0; ; ++i )
  {
    v4 = *((_QWORD *)this + 45);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
    {
      break;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL * i);
    DirectUI::Element::RemoveLocalValue(v6, (__int64)DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v6, (__int64)&v23, 0x7FFFLL, 0x7FFFLL, (__int64)v24);
  }
  ReleaseDC(0LL, DC);
  v7 = (struct _DPA *)*((_QWORD *)this + 45);
  if ( v7 )
  {
    if ( DPA_Sort(v7, CompareElements, 0LL) )
    {
      v8 = StrToID((__int64)L"locations");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
      Width = DirectUI::Element::GetWidth(Descendent);
      v23 = 0LL;
      v11 = StrToID((__int64)L"content");
      v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
      Padding = (int *)DirectUI::Element::GetPadding(v12, (__int64)&v23);
      v14 = Padding[2];
      v15 = *Padding;
      DirectUI::Value::Release(v23);
      v16 = (int *)*((_QWORD *)this + 45);
      if ( v16 )
      {
        v17 = Width - v14 - v15;
        v18 = *v16;
        for ( j = 0; j < v18; ++j )
        {
          v20 = v17 / (v18 - j);
          v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * j);
          v22 = *(_DWORD *)DirectUI::Element::GetDesiredSize(v21);
          if ( v22 <= v20 )
          {
            v17 -= v22;
          }
          else
          {
            DirectUI::Element::SetWidth(v21, (unsigned int)v20);
            v17 -= v20;
          }
        }
      }
    }
  }
  DirectUI::DCSurface::~DCSurface((__int64)v24);
}
