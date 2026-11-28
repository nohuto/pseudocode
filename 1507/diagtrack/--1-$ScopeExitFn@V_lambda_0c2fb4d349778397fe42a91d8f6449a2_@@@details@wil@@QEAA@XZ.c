/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0c2fb4d349778397fe42a91d8f6449a2_@@@details@wil@@QEAA@XZ @ 0x1800D9344
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateTicketEntryPhone_::_1_::dtor$1 @ 0x1800EE69C (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateTicketEntryPhone_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator() @ 0x1800D8E1C (_lambda_0c2fb4d349778397fe42a91d8f6449a2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_0c2fb4d349778397fe42a91d8f6449a2_>::~ScopeExitFn<_lambda_0c2fb4d349778397fe42a91d8f6449a2_>(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator()((const GUID ***)a1, a2, a3, a4);
  }
  return result;
}
