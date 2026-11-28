/*
 * XREFs of wil::details::ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___::_ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___ @ 0x18022DAAC
 * Callers:
 *     _CRegistryVerbArray::AddStateRepoVerbsHelper_::_1_::dtor$0 @ 0x1805CD932 (_CRegistryVerbArray--AddStateRepoVerbsHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800A1AD0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___::_ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CRegistryVerbArray::_ReleaseItem(*(void **)a1, 0LL);
  }
  return result;
}
