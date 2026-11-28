/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180098890
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095A10 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180097F70 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800981F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800985F0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x180098E7C (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x180098F48 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  DirectUI::Element *v1; // r15
  int v3; // r14d
  struct DirectUI::IElementListener *v4; // rbp
  DirectUI::Element *Root; // r12
  DirectUI::Value *Value; // rbx
  unsigned __int16 Atom; // di
  DirectUI::Value *v8; // rbx
  unsigned __int16 v9; // di
  DirectUI::Value *v10; // rdi
  unsigned __int16 v11; // bx
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v14; // rcx
  ATOM ID; // ax
  DirectUI::Value *v16; // rdi
  unsigned __int16 v17; // bx
  struct DirectUI::Element *v18; // rax
  struct DirectUI::Element *v19; // r12
  struct DirectUI::IElementListener *v20; // rdx
  DirectUI::Element *v21; // rcx
  __int64 v23; // rdi
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 216);
  v3 = -2147467259;
  v4 = 0LL;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 216));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    Value = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_180609610, 2, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, Atom);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    v8 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1806095E0, 2, 0LL);
    v9 = DirectUI::Value::GetAtom(v8);
    DirectUI::Value::Release(v8);
    *((_QWORD *)this + 11) = v9 ? DirectUI::Element::FindDescendent(Root, v9) : Root;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
      goto LABEL_15;
    v10 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1806095B0, 2, 0LL);
    v11 = DirectUI::Value::GetAtom(v10);
    DirectUI::Value::Release(v10);
    Descendent = DirectUI::Element::FindDescendent(Root, v11);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v14 = (DirectUI::Element *)*((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v14);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
      {
        v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 0x104uLL, L"%s_Size", (char *)this + 112);
        if ( v3 >= 0 )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 0x104uLL, L"%s_Visible", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 0x104uLL, L"%s_Loaded", (char *)this + 112);
            if ( v3 >= 0 )
              v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 0x104uLL, L"%s_MaxxedOut", (char *)this + 112);
          }
        }
      }
    }
    CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      v16 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_180609640, 2, 0LL);
      v17 = DirectUI::Value::GetAtom(v16);
      DirectUI::Value::Release(v16);
      v18 = DirectUI::Element::FindDescendent(Root, v17);
      v19 = v18;
      if ( v18 )
      {
        v23 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v18 + 280LL))(v18);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v23 + 80LL))(
               v23,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v19;
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
          if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
          {
            *((_QWORD *)this + 13) = 0LL;
            v3 = -2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_15:
      v3 = CDUISizerElement::LoadFromStream(v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        v20 = (CDUISizerElement *)((char *)this + 8);
        if ( !v1 )
          v20 = 0LL;
        DirectUI::Element::AddListener(*((DirectUI::Element **)this + 11), v20);
        v21 = (DirectUI::Element *)*((_QWORD *)this + 12);
        if ( v21 )
        {
          if ( v1 )
            v4 = (CDUISizerElement *)((char *)this + 8);
          DirectUI::Element::AddListener(v21, v4);
        }
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
