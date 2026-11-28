/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180360390
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ @ 0x18021E8BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1 @ 0x180360480 (CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesDefragmentCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND v5; // rax
  __int64 result; // rax
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v5 = (HWND)operator new(0x90uLL);
      phwnd = v5;
      *((_QWORD *)v5 + 15) = this - 2;
      *((_QWORD *)v5 + 16) = a2;
      *(_QWORD *)v5 = CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1;
      *((_DWORD *)v5 + 2) = 65538;
      *((_BYTE *)v5 + 112) = 0;
      CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1(v5);
    }
    return 0LL;
  }
  else
  {
    result = 0LL;
    if ( *((_WORD *)this + 32) )
    {
      phwnd = 0LL;
      GetWindowFromSite(*(this - 1), &phwnd);
      return ShellExecCmdLine(phwnd, this + 8, 0LL, 1LL, 0LL, 3);
    }
  }
  return result;
}
