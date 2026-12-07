/*
 * XREFs of ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 *     ??1?$test_watcher@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDetailsContainer::InitDetailsPaneHWNDHost(CDetailsContainer *this)
{
  volatile signed __int32 *v2; // rcx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // r15
  unsigned int v6; // edi
  __int64 *v7; // rsi
  int ViewAdapter; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  struct IUnknown *v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  CDUISizerElement *v16; // rax
  CDUISizerElement *v17; // rdi
  int v18; // eax
  int v19; // eax
  LPVOID pv; // [rsp+20h] [rbp-29h] BYREF
  __int128 v22; // [rsp+28h] [rbp-21h] BYREF
  void **v23; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-1h] BYREF
  int v25; // [rsp+60h] [rbp+17h]
  __int64 v26; // [rsp+68h] [rbp+1Fh]
  char v27; // [rsp+70h] [rbp+27h]
  LPVOID v28; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  pv = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::start(
    (__int64 *)&pv,
    &v22);
  v23 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  v24[0] = 0LL;
  v24[1] = &v23;
  v24[2] = 0LL;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  v2 = (volatile signed __int32 *)pv;
  v28 = pv;
  if ( pv )
  {
    _InterlockedIncrement((volatile signed __int32 *)pv + 68);
    tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::Release(v2);
  }
  v3 = StrToID((__int64)L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v7 = (__int64 *)((char *)this + 336);
    ViewAdapter = DirectUI::CreateAndInit<DetailsPaneHwndHost>(Descendent, 0LL, (_QWORD *)this + 42);
    v6 = ViewAdapter;
    if ( ViewAdapter >= 0 )
    {
      v10 = DirectUI::Element::SetLayoutPos(*v7, 0xFFFFFFFFLL);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          84LL,
          (__int64)"shell\\shell32\\detailscontainer.cpp",
          (const char *)(unsigned int)v10);
      }
      v11 = DirectUI::Element::SetID(*v7, (__int64)L"detailspane");
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          85LL,
          (__int64)"shell\\shell32\\detailscontainer.cpp",
          (const char *)(unsigned int)v11);
      }
      ViewAdapter = DirectUI::Element::Add(v5, *v7);
      v6 = ViewAdapter;
      if ( ViewAdapter >= 0 )
      {
        v13 = (struct IUnknown *)*((_QWORD *)this + 27);
        if ( !v13 )
        {
          v6 = -2147418113;
          v12 = 2147549183LL;
          v9 = 91LL;
          goto LABEL_16;
        }
        ViewAdapter = DetailsPaneHwndHost::CreateViewAdapter((DetailsPaneHwndHost *)*v7, v13);
        v6 = ViewAdapter;
        if ( ViewAdapter >= 0 )
        {
          v14 = StrToID((__int64)L"DetailsContainerSizer");
          v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
          v16 = (CDUISizerElement *)element_cast<CDUISizerElement>(v15);
          v17 = v16;
          if ( v16 )
          {
            v18 = CDUISizerElement::SetInitialSize(v16, 0x12Eu);
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                97LL,
                (__int64)"shell\\shell32\\detailscontainer.cpp",
                (const char *)(unsigned int)v18);
            }
            v19 = CDUISizerElement::SetMinSize(v17, 0x12Eu);
            if ( v19 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                98LL,
                (__int64)"shell\\shell32\\detailscontainer.cpp",
                (const char *)(unsigned int)v19);
            }
          }
          CDetailsContainer::DestroyDUIDetailsPane(this);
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
    wil::details::in1diag3::Return_Hr(retaddr, v9, (__int64)"shell\\shell32\\detailscontainer.cpp", (const char *)v12);
LABEL_27:
    tip2::test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::~test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>((__int64)&v23);
    return v6;
  }
  v6 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"shell\\shell32\\detailscontainer.cpp",
    (const char *)0x8000FFFFLL);
  if ( v28 )
  {
    tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::Release((volatile signed __int32 *)v28);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  return v6;
}
