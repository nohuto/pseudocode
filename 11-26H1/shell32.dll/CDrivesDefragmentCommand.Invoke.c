/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesDefragmentCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+28h] [rbp-30h]
  HWND phwnd; // [rsp+30h] [rbp-28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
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
      CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1((char *)v5);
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
      LODWORD(v7) = 3;
      return ShellExecCmdLine((__int64)phwnd, (__int64)(this + 8), 0LL, 1LL, 0LL, v7);
    }
  }
  return result;
}
