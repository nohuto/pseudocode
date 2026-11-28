/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800EF210
 * Callers:
 *     ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1803458D0 (-TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E2D44 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800EF4C0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x18022D370 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18034EBE4 (-set_flag@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::TranslateAcceleratorW(CDefView *this, struct tagMSG *a2)
{
  void *v4; // rcx
  __int64 v5; // rcx
  UINT message; // eax
  char v7; // si
  HWND Focus; // rax
  unsigned int v9; // edi
  void *v10; // rcx
  void *v12; // rcx
  const char *v13; // rdx
  const char *v14; // rax
  void *v15; // [rsp+20h] [rbp-10h] BYREF

  v15 = 0LL;
  if ( CDefView::QueryService(
         (CDefView *)((char *)this + 200),
         &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
         &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
         &v15) < 0 )
  {
LABEL_2:
    v4 = v15;
    goto LABEL_3;
  }
  v4 = v15;
  if ( v15 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v15 + 56LL))(v15)
      && ((a2->message - 256) & 0xFFFFFFFB) == 0
      && (a2->wParam == 121 || a2->wParam == 18) )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 80LL))(v15);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v14 = tip2::details::reason_string((tip2::details *)"Reason", v13);
        tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
          (char *)this + 1584,
          2LL,
          v14);
        tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 198);
      }
      goto LABEL_20;
    }
    goto LABEL_2;
  }
LABEL_3:
  if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
  {
    v5 = *((_QWORD *)this + 138);
    if ( !v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
    {
      message = a2->message;
      if ( message == 256 || message - 258 <= 7 )
      {
        v7 = 1;
        *((_DWORD *)this + 380) = 5;
      }
      else
      {
        v7 = 0;
      }
      if ( !*((_DWORD *)this + 378)
        && *((_QWORD *)this + 91)
        && (Focus = GetFocus(), !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 91), Focus))
        && TranslateAcceleratorW(*((HWND *)this + 90), *((HACCEL *)this + 92), a2) )
      {
        v9 = 0;
      }
      else
      {
        v9 = IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 162), a2);
      }
      if ( v7 )
        *((_DWORD *)this + 380) = 0;
      v10 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return v9;
    }
    v4 = v15;
  }
  if ( a2->message - 256 <= 2 )
  {
    TranslateMessage(a2);
    DispatchMessageW(a2);
LABEL_20:
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return 0LL;
  }
  if ( v4 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 1LL;
}
