/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0a35c998f56e9a0e37289f844921b1a2_@@@details@wil@@QEAA@XZ @ 0x18007D72C
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringToGuidString_::_1_::dtor$0 @ 0x1800E8560 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--HashStringToGuidString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_0a35c998f56e9a0e37289f844921b1a2_>::~ScopeExitFn<_lambda_0a35c998f56e9a0e37289f844921b1a2_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CryptReleaseContext(**(_QWORD **)a1, 0);
  }
  return result;
}
