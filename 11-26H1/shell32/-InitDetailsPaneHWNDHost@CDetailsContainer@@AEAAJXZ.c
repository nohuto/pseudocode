/*
 * XREFs of ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801AC9D4
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1801ACFA0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x180062254 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E1EB0 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801ACC90 (-Release@-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18022D694 (-start@-$tip_test@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18023FEB4 (--1-$test_watcher@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x1803A00DC (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1803BC700 (-DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x1803BC938 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803CA74C (--$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z @ 0x1803CA8C8 (-CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDetailsContainer::InitDetailsPaneHWNDHost(struct IUnknown **this)
{
  void *v2; // rcx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // r15
  unsigned int v6; // edi
  DirectUI::Element **v7; // rsi
  int ViewAdapter; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  struct IUnknown *v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  CDUISizerElement *v16; // rax
  CDUISizerElement *v17; // rdi
  int v18; // eax
  int v19; // eax
  LPVOID pv; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v22[24]; // [rsp+28h] [rbp-21h] BYREF
  void **v23; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-1h] BYREF
  int v25; // [rsp+60h] [rbp+17h]
  __int64 v26; // [rsp+68h] [rbp+1Fh]
  char v27; // [rsp+70h] [rbp+27h]
  LPVOID v28; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  pv = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::start(
    &pv,
    v22);
  v23 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  v24[0] = 0LL;
  v24[1] = &v23;
  v24[2] = 0LL;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  v2 = pv;
  v28 = pv;
  if ( pv )
  {
    _InterlockedIncrement((volatile signed __int32 *)pv + 68);
    tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::Release(v2);
  }
  v3 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v7 = (DirectUI::Element **)(this + 42);
    ViewAdapter = DirectUI::CreateAndInit<DetailsPaneHwndHost>(Descendent, 0LL, this + 42);
    v6 = ViewAdapter;
    if ( ViewAdapter >= 0 )
    {
      v10 = DirectUI::Element::SetLayoutPos(*v7, -1);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54,
          (int)"shell\\shell32\\detailscontainer.cpp",
          (const char *)(unsigned int)v10);
      v11 = DirectUI::Element::SetID(*v7, L"detailspane");
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x55,
          (int)"shell\\shell32\\detailscontainer.cpp",
          (const char *)(unsigned int)v11);
      ViewAdapter = DirectUI::Element::Add(v5, *v7);
      v6 = ViewAdapter;
      if ( ViewAdapter >= 0 )
      {
        v13 = this[27];
        if ( !v13 )
        {
          v6 = -2147418113;
          v12 = 2147549183LL;
          v9 = 91LL;
          goto LABEL_16;
        }
        ViewAdapter = DetailsPaneHwndHost::CreateViewAdapter(*v7, v13);
        v6 = ViewAdapter;
        if ( ViewAdapter >= 0 )
        {
          v14 = StrToID(L"DetailsContainerSizer");
          v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
          v16 = (CDUISizerElement *)element_cast<CDUISizerElement>((__int64)v15);
          v17 = v16;
          if ( v16 )
          {
            v18 = CDUISizerElement::SetInitialSize(v16, 302);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x61,
                (int)"shell\\shell32\\detailscontainer.cpp",
                (const char *)(unsigned int)v18);
            v19 = CDUISizerElement::SetMinSize(v17, 302);
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x62,
                (int)"shell\\shell32\\detailscontainer.cpp",
                (const char *)(unsigned int)v19);
          }
          CDetailsContainer::DestroyDUIDetailsPane((CDetailsContainer *)this);
          tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)v28 + 8);
          v6 = 0;
          goto LABEL_27;
        }
        v9 = 92LL;
      }
      else
      {
        v9 = 89LL;
      }
    }
    else
    {
      v9 = 83LL;
    }
    v12 = (unsigned int)ViewAdapter;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)v12);
LABEL_27:
    tip2::test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::~test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>(&v23);
    return v6;
  }
  v6 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (int)"shell\\shell32\\detailscontainer.cpp",
    (const char *)0x8000FFFFLL);
  if ( v28 )
    tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::Release(v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  return v6;
}
