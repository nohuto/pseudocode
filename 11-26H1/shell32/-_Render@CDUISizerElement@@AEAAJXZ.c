/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C75F4
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800C62F0 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x1800C7480 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800C5984 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C782C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800C7DB8 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CDUISizerElement::_Render(CDUISizerElement *this)
{
  BOOL v1; // eax
  IPropertyBag *v3; // rcx
  HRESULT v4; // edi
  IPropertyBag *v5; // rcx
  INT InitialSize; // eax
  int v7; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v9; // rcx
  const struct DirectUI::PropertyInfo *(*v10)(void); // rdx
  INT v12; // [rsp+40h] [rbp+20h] BYREF
  BOOL value; // [rsp+48h] [rbp+28h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+30h] BYREF

  v1 = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  v4 = -2147467259;
  value = 0;
  if ( v3 )
  {
    value = 1;
    v4 = PSPropertyBag_ReadBOOL(v3, (LPCWSTR)this + 688, &value);
    v1 = value;
  }
  if ( v4 >= 0 && v1 )
  {
    v5 = (IPropertyBag *)*((_QWORD *)this + 30);
    InitialSize = 0;
    v12 = 0;
    v4 = -2147467259;
    if ( v5 )
    {
      v4 = PSPropertyBag_ReadInt(v5, (LPCWSTR)this + 428, &v12);
      if ( v4 < 0 )
      {
        InitialSize = CDUISizerElement::GetInitialSize(this);
        v12 = InitialSize;
        v4 = 0;
LABEL_9:
        v12 = CDUISizerElement::_ComputeBoundedSize(this, InitialSize);
        hWnd = 0LL;
        DUI_GetElementRootHWND(this, &hWnd);
        SHLogicalToPhysicalDPI(hWnd, &v12, 0LL);
        v7 = *((_DWORD *)this + 66);
        if ( v7 == -1 || v7 != v12 )
        {
          *((_DWORD *)this + 66) = v12;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
          v9 = (DirectUI::Element *)*((_QWORD *)this + 38);
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v9, v12);
            v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v9, v12);
            v10 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(*((DirectUI::Element **)this + 38), v10);
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
        return (unsigned int)v4;
      }
      InitialSize = v12;
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
    goto LABEL_9;
  }
  return (unsigned int)v4;
}
