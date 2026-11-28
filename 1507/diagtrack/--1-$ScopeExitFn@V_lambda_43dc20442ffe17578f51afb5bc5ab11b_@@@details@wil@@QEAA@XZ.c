/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_43dc20442ffe17578f51afb5bc5ab11b_@@@details@wil@@QEAA@XZ @ 0x180017F38
 * Callers:
 *     _Microsoft::Diagnostics::Utils::StringFromGUID_::_1_::dtor$0 @ 0x1800DEFF7 (_Microsoft--Diagnostics--Utils--StringFromGUID_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_43dc20442ffe17578f51afb5bc5ab11b_>::~ScopeExitFn<_lambda_43dc20442ffe17578f51afb5bc5ab11b_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CoTaskMemFree(*(LPVOID *)a1);
  }
}
