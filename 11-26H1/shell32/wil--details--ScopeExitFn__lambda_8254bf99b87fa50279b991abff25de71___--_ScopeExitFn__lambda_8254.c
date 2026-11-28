/*
 * XREFs of wil::details::ScopeExitFn__lambda_8254bf99b87fa50279b991abff25de71___::_ScopeExitFn__lambda_8254bf99b87fa50279b991abff25de71___ @ 0x18059E1E8
 * Callers:
 *     _ComputeEnterpriseIdForSelection_::_1_::dtor$0 @ 0x1805D9BEA (_ComputeEnterpriseIdForSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_8254bf99b87fa50279b991abff25de71___::_ScopeExitFn__lambda_8254bf99b87fa50279b991abff25de71___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetEvent(**(HANDLE **)a1);
  }
  return result;
}
