/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z
 *     ?IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  UINT message; // ecx
  SHORT KeyState; // ax
  volatile signed __int32 **v6; // rax
  const char *v7; // rdx
  tip2::details *v8; // rax
  __int64 v9; // r9
  __int16 v10; // dx
  const char *v12; // rdx
  const char *v13; // rdx
  unsigned int v14; // edi
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  __int64 KeyFocusedElement; // rax
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int16 v21; // si
  __int64 v22; // [rsp+28h] [rbp-38h]
  bool v23; // [rsp+30h] [rbp-30h] BYREF
  bool v24; // [rsp+31h] [rbp-2Fh] BYREF
  __int128 v25; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-18h] BYREF
  int v27; // [rsp+50h] [rbp-10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl) )
  {
    message = a2->message;
    if ( ((message - 256) & 0xFFFFFFFB) != 0 || a2->wParam != 18 )
    {
      if ( *((_BYTE *)this + 364) && ((message - 257) & 0xFFFFFFFB) == 0 && a2->wParam == 18 )
      {
        *((_BYTE *)this + 364) = 0;
        return 0LL;
      }
    }
    else if ( (a2->lParam & 0x40000000) == 0 )
    {
      *((_BYTE *)this + 364) = 0;
    }
    KeyState = GetKeyState(16);
    if ( KeyboardPaneResizer::IsResizeKeyCombo(a2, KeyState < 0) )
    {
      v26 = 0LL;
      v6 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::ensure_data(&v26);
      tip2::details::shared_data<0,0,0>::start((__int64)(*v6 + 2), &v25);
      v23 = 0;
      v24 = 0;
      if ( KeyboardPaneResizer::HandleKeyPress(a2, (CDUIViewFrame *)((char *)this - 16), &v23, &v24) )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::operator->(
          &v26,
          (volatile signed __int32 **)&v25);
        v8 = tip2::details::reason_string(
               (tip2::details *)"FileExplorerKeyboardPaneResizeTest::reason::resize_succeeded",
               v7);
        v10 = 1;
      }
      else if ( v23 )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::operator->(
          &v26,
          (volatile signed __int32 **)&v25);
        v8 = tip2::details::reason_string(
               (tip2::details *)"FileExplorerKeyboardPaneResizeTest::reason::no_focused_pane",
               v12);
        v10 = 2;
      }
      else
      {
        if ( !v24 )
        {
LABEL_19:
          if ( v26 )
          {
            tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v26 + 2));
          }
          *((_BYTE *)this + 364) = 1;
          wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>,wil::err_returncode_policy>(&v26);
          return 0LL;
        }
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::operator->(
          &v26,
          (volatile signed __int32 **)&v25);
        v8 = tip2::details::reason_string(
               (tip2::details *)"FileExplorerKeyboardPaneResizeTest::reason::no_sizer_found",
               v13);
        v10 = 3;
      }
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v9 + 8, v10, (__int64)v8);
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>((volatile signed __int32 **)&v25);
      goto LABEL_19;
    }
  }
  v14 = 1;
  v15 = *((_QWORD *)this + 14);
  if ( !v15 || a2->message != 262 )
  {
    if ( a2->message != 256 )
    {
      return v14;
    }
    if ( !v15 )
    {
      return v14;
    }
    if ( LOWORD(a2->wParam) != 13 )
    {
      return v14;
    }
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v19 = (__int64 *)KeyFocusedElement;
    if ( !KeyFocusedElement )
    {
      return v14;
    }
    v20 = *(_QWORD *)(KeyFocusedElement + 80);
    if ( !v20 )
    {
      return v14;
    }
    v21 = *(_WORD *)(v20 + 144);
    if ( !v21 || v21 != (unsigned __int16)StrToID((__int64)L"FolderBandModuleInner") )
    {
      return v14;
    }
    v17 = *v19;
    goto LABEL_36;
  }
  if ( LOWORD(a2->wParam) <= 0x20u )
  {
    return v14;
  }
  v16 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
  *(_QWORD *)&v25 = 0LL;
  v27 = 0;
  LODWORD(v26) = 0;
  LODWORD(v22) = 1;
  DirectUI::HWNDElement::FindShortcut(v16, *((_QWORD *)this + 14), (__int64)&v25, (__int64)&v27, (__int64)&v26, v22);
  if ( !(_QWORD)v25 )
  {
    return v14;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 168LL))(v25);
  if ( !v27 )
  {
    v17 = *(_QWORD *)v25;
LABEL_36:
    (*(void (**)(void))(v17 + 296))();
  }
  return 0;
}
