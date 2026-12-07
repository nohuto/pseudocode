/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z
 *     __security_check_cookie
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknown **v3; // rbx
  struct IUnknown *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+30h] [rbp-28h] BYREF
  HWND v11; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (struct IUnknown **)&a1[6];
  if ( a2 )
  {
    return SHInvokeCommandOnSelection(*v3, a2, 2, (__int64)"undelete");
  }
  v5 = *v3;
  v11 = 0LL;
  IUnknown_GetParentWindow(v5, &v11);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
  {
    v10 = 4;
    v7 = MessageBoxConfirmation::CreateAndConfirm(0x2304u, 0x4146u, 16917, v11, (enum CONFIRMATIONRESPONSE *)&v10);
    if ( v7 >= 0 )
    {
      v8 = 7;
      if ( !v10 )
      {
        return SHInvokeCommandOnSelection(*v3, a2, 2, (__int64)"undelete");
      }
      goto LABEL_6;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      425LL,
      (__int64)"shell\\shell32\\bbckfldr.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = MessageBoxHelper::ShellMessageBoxTextScaled___5(v6, v11, (const WCHAR *)0x4215);
LABEL_6:
  if ( v8 == 7 )
  {
    return 0LL;
  }
  return SHInvokeCommandOnSelection(*v3, a2, 2, (__int64)"undelete");
}
