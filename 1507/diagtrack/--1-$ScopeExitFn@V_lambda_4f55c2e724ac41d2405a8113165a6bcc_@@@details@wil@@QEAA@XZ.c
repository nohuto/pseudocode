/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_4f55c2e724ac41d2405a8113165a6bcc_@@@details@wil@@QEAA@XZ @ 0x180017F18
 * Callers:
 *     _Microsoft::Diagnostics::Utils::WriteBytesToFile_::_1_::dtor$1 @ 0x1800DEE44 (_Microsoft--Diagnostics--Utils--WriteBytesToFile_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_4f55c2e724ac41d2405a8113165a6bcc_::operator() @ 0x18000E5BC (_lambda_4f55c2e724ac41d2405a8113165a6bcc_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_4f55c2e724ac41d2405a8113165a6bcc_>::~ScopeExitFn<_lambda_4f55c2e724ac41d2405a8113165a6bcc_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_4f55c2e724ac41d2405a8113165a6bcc_::operator()(a1);
  }
}
