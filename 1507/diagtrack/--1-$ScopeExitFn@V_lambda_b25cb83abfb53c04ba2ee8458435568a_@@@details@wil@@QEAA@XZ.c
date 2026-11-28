/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b25cb83abfb53c04ba2ee8458435568a_@@@details@wil@@QEAA@XZ @ 0x18007D754
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringToGuidString_::_1_::dtor$1 @ 0x1800E856C (_Microsoft--Diagnostics--CAsimovTriggerSerializer--HashStringToGuidString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_b25cb83abfb53c04ba2ee8458435568a_>::~ScopeExitFn<_lambda_b25cb83abfb53c04ba2ee8458435568a_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CryptDestroyHash(**(_QWORD **)a1);
  }
  return result;
}
