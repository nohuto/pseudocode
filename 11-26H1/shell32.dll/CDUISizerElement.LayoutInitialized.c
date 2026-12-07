/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  __int64 v1; // rsi
  unsigned int v3; // ebp
  __int64 Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  __int64 Descendent; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v11; // r14d
  unsigned __int16 TargetId; // ax
  __int64 v13; // rax
  int LayoutPos; // eax
  __int64 v15; // rcx
  ATOM ID; // ax
  bool v17; // zf
  unsigned __int16 PrioritySizerId; // ax
  __int64 v19; // rax
  CDUISizerElement *v20; // r15
  __int64 v21; // rax
  char SlidesUpAndDown; // bl

  v1 = (__int64)this - 224;
  *((_DWORD *)this + 10) = -1;
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((__int64)this - 224);
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId((CDUISizerElement *)v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility((CDUISizerElement *)v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId((CDUISizerElement *)v1);
    if ( ReservedTargetId )
    {
      Descendent = DirectUI::Element::FindDescendent(Root, ReservedTargetId);
    }
    else
    {
      Descendent = Root;
    }
    *((_QWORD *)this + 11) = Descendent;
    if ( !*((_QWORD *)this + 10) )
    {
      v11 = 0;
      TargetId = CDUISizerElement::GetTargetId((CDUISizerElement *)v1);
      v13 = DirectUI::Element::FindDescendent(Root, TargetId);
      *((_QWORD *)this + 10) = v13;
      if ( v13 )
      {
        LayoutPos = DirectUI::Element::GetLayoutPos(v1);
        v15 = *((_QWORD *)this + 10);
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
              {
                v11 = StringCchPrintfW((unsigned __int16 *)this + 1096, 0x104uLL, L"%s_MaxxedOut", (char *)this + 112);
              }
            }
          }
        }
      }
      CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)v1, (int *)this + 11);
      v17 = *((_QWORD *)this + 13) == 0LL;
      *((_DWORD *)this + 12) = 0;
      if ( v17 )
      {
        PrioritySizerId = CDUISizerElement::GetPrioritySizerId((CDUISizerElement *)v1);
        v19 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
        v20 = (CDUISizerElement *)v19;
        if ( v19 )
        {
          v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 280LL))(v19);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v21 + 80LL))(
                 v21,
                 CDUISizerElement::Class) )
          {
            *((_QWORD *)this + 13) = v20;
            SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)v1);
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
      {
        return v3;
      }
    }
    v3 = CDUISizerElement::LoadFromStream((CDUISizerElement *)v1);
    if ( (v3 & 0x80000000) == 0 && !*((_DWORD *)this + 16) )
    {
      v8 = -v1;
      DirectUI::Element::AddListener(*((_QWORD *)this + 11), ((unsigned __int64)this + 8) & -(__int64)(v8 != 0));
      v9 = *((_QWORD *)this + 12);
      if ( v9 )
      {
        DirectUI::Element::AddListener(v9, ((unsigned __int64)this + 8) & -(__int64)(v8 != 0));
      }
      *((_DWORD *)this + 16) = 1;
    }
  }
  return v3;
}
