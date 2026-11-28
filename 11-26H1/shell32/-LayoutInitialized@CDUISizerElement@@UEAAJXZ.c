/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800C5130
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800C540C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x1800C56A8 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x1800C57B4 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ @ 0x1800C5890 (-GetReservedMasterId@CDUISizerElement@@QEAAGXZ.c)
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ @ 0x1800C58F0 (-GetReservedTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ @ 0x1800C5C34 (-GetTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C7BC0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800C7DB8 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ @ 0x1801D4F64 (-GetPrioritySizerId@CDUISizerElement@@QEAAGXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rsi
  unsigned int v3; // ebp
  DirectUI::Element *Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // dx
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rsi
  DirectUI::Element *v9; // rcx
  int v11; // r14d
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *v13; // rax
  int LayoutPos; // eax
  DirectUI::Element *v15; // rcx
  ATOM ID; // ax
  bool v17; // zf
  unsigned __int16 PrioritySizerId; // ax
  struct DirectUI::Element *v19; // rax
  CDUISizerElement *v20; // r15
  __int64 v21; // rax
  bool SlidesUpAndDown; // bl

  v1 = (CDUISizerElement *)((char *)this - 224);
  *((_DWORD *)this + 10) = -1;
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId(v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId(v1);
    if ( ReservedTargetId )
      Descendent = DirectUI::Element::FindDescendent(Root, ReservedTargetId);
    else
      Descendent = Root;
    *((_QWORD *)this + 11) = Descendent;
    if ( !*((_QWORD *)this + 10) )
    {
      v11 = 0;
      TargetId = CDUISizerElement::GetTargetId(v1);
      v13 = DirectUI::Element::FindDescendent(Root, TargetId);
      *((_QWORD *)this + 10) = v13;
      if ( v13 )
      {
        LayoutPos = DirectUI::Element::GetLayoutPos(v1);
        v15 = (DirectUI::Element *)*((_QWORD *)this + 10);
        *((_DWORD *)this + 6) = LayoutPos;
        *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v15);
        ID = DirectUI::Element::GetID(v1);
        if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
        {
          v11 = StringCchPrintfW((unsigned __int16 *)this + 316, 0x104uLL, L"%s_Size", (char *)this + 112);
          if ( v11 >= 0 )
          {
            v11 = StringCchPrintfW((unsigned __int16 *)this + 576, 0x104uLL, L"%s_Visible", (char *)this + 112);
            if ( v11 >= 0 )
            {
              v11 = StringCchPrintfW((unsigned __int16 *)this + 836, 0x104uLL, L"%s_Loaded", (char *)this + 112);
              if ( v11 >= 0 )
                v11 = StringCchPrintfW((unsigned __int16 *)this + 1096, 0x104uLL, L"%s_MaxxedOut", (char *)this + 112);
            }
          }
        }
      }
      CDUISizerElement::_GetLogicalContainerSize(v1, (int *)this + 11);
      v17 = *((_QWORD *)this + 13) == 0LL;
      *((_DWORD *)this + 12) = 0;
      if ( v17 )
      {
        PrioritySizerId = CDUISizerElement::GetPrioritySizerId(v1);
        v19 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
        v20 = v19;
        if ( v19 )
        {
          v21 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v19 + 280LL))(v19);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v21 + 80LL))(
                 v21,
                 CDUISizerElement::Class) )
          {
            *((_QWORD *)this + 13) = v20;
            SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
            if ( CDUISizerElement::GetSlidesUpAndDown(v20) != SlidesUpAndDown )
            {
              *((_QWORD *)this + 13) = 0LL;
              return v3;
            }
          }
        }
      }
      v3 = v11;
      if ( v11 < 0 )
        return v3;
    }
    v3 = CDUISizerElement::LoadFromStream(v1);
    if ( (v3 & 0x80000000) == 0 && !*((_DWORD *)this + 16) )
    {
      v8 = -(__int64)v1;
      DirectUI::Element::AddListener(
        *((DirectUI::Element **)this + 11),
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v8 != 0)));
      v9 = (DirectUI::Element *)*((_QWORD *)this + 12);
      if ( v9 )
        DirectUI::Element::AddListener(
          v9,
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v8 != 0)));
      *((_DWORD *)this + 16) = 1;
    }
  }
  return v3;
}
