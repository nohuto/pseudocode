/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18032BC50
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18032C154 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  HDC DC; // r15
  __int64 v3; // rdi
  int v4; // esi
  __int64 i; // r14
  __int64 v6; // rcx
  int v7; // eax
  DirectUI::Element *v8; // rbx
  __int64 v9; // rdx
  struct _DPA *v10; // rcx
  BOOL v11; // eax
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  int Width; // esi
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  const struct tagRECT *Padding; // rax
  int v19; // esi
  _DWORD *v20; // rax
  int v21; // ebx
  __int64 v22; // r14
  int v23; // r15d
  DirectUI::Element *v24; // r12
  LONG cx; // edx
  struct DirectUI::Value *v26; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v27[16]; // [rsp+38h] [rbp-40h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v27, DC);
  v3 = 0LL;
  v4 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v6 = *((_QWORD *)this + 45);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( v4 >= v7 )
      break;
    v8 = *(DirectUI::Element **)(i + *(_QWORD *)(v6 + 8));
    DirectUI::Element::RemoveLocalValue(
      v8,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v8, (unsigned int)&v26, 0x7FFF, (struct DirectUI::Surface *)0x7FFF);
    ++v4;
  }
  ReleaseDC(0LL, DC);
  v10 = (struct _DPA *)*((_QWORD *)this + 45);
  if ( v10 )
    v11 = g_pfn_DPA_Sort(v10, (PFNDACOMPARE)CompareElements, 0LL);
  else
    v11 = 0;
  if ( v11 )
  {
    v12 = StrToID(L"locations", v9);
    Descendent = DirectUI::Element::FindDescendent(this, v12);
    Width = DirectUI::Element::GetWidth(Descendent);
    v16 = StrToID(L"content", v15);
    v17 = DirectUI::Element::FindDescendent(this, v16);
    Padding = DirectUI::Element::GetPadding(v17, &v26);
    v19 = Width - (Padding->left + Padding->right);
    DirectUI::Value::Release(v26);
    v20 = (_DWORD *)*((_QWORD *)this + 45);
    v21 = v20 ? *v20 : 0;
    v22 = v21;
    if ( v21 > 0 )
    {
      do
      {
        v23 = v19 / v21;
        v24 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8 * v3);
        cx = DirectUI::Element::GetDesiredSize(v24)->cx;
        if ( cx <= v19 / v21 )
        {
          v19 -= cx;
        }
        else
        {
          DirectUI::Element::SetWidth(v24, v23);
          v19 -= v23;
        }
        --v21;
        ++v3;
      }
      while ( v3 < v22 );
    }
  }
  DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v27);
}
