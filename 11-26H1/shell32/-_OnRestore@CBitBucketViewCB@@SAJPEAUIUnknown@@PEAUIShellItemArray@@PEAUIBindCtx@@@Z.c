/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A3620
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18040E320 (-_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180176AD0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ @ 0x18021695C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z @ 0x1802A37E8 (-CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1803054FC (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x18040A8E0 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknown *v3; // rbx
  struct IUnknown *lpVtbl; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+30h] [rbp-28h] BYREF
  HWND v11; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a1 + 6;
  if ( a2 )
    return SHInvokeCommandOnSelection(v3->lpVtbl, a2, 2LL, "undelete");
  lpVtbl = (struct IUnknown *)v3->lpVtbl;
  v11 = 0LL;
  IUnknown_GetParentWindow(lpVtbl, &v11);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
  {
    v10 = 4;
    v7 = MessageBoxConfirmation::CreateAndConfirm(8964, 16710, 16917, v11, (enum CONFIRMATIONRESPONSE *)&v10);
    if ( v7 >= 0 )
    {
      v8 = 7;
      if ( !v10 )
        return SHInvokeCommandOnSelection(v3->lpVtbl, a2, 2LL, "undelete");
      goto LABEL_6;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A9,
      (int)"shell\\shell32\\bbckfldr.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = MessageBoxHelper::ShellMessageBoxTextScaled___5(v6, v11, 16917LL);
LABEL_6:
  if ( v8 == 7 )
    return 0LL;
  return SHInvokeCommandOnSelection(v3->lpVtbl, a2, 2LL, "undelete");
}
